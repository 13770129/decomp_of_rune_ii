#include "TRK_MINNOW_DOLPHIN/Os/dolphin/dolphin_trk_glue.h"
#include "TRK_MINNOW_DOLPHIN/Os/dolphin/DDH_Stubs.h"
#include "TRK_MINNOW_DOLPHIN/Os/dolphin/GDEV_Stubs.h"
#include "TRK_MINNOW_DOLPHIN/Os/dolphin/UDP_Stubs.h"
#include "dolphin/base/PPCArch.h"
#include "trk.h"

void TRKInterruptHandler();

DBCommTable gDBCommTable = {};

u8 lbl_802C983C[0x110C];
s32 lbl_802C8720[0x447];


void TRKEXICallBack(s16 param_0, OSContext* ctx) {
    OSEnableScheduler();
    TRKLoadContext(ctx, 0x500);
}

int InitMetroTRKCommTable(int hwId) {
    extern void DBInitComm();
    extern void DBInitInterrupts(void);
    extern u32 DBQueryData(void);
    extern BOOL DBRead(u32*, s32);
    extern BOOL DBWrite(void*, u32);
    extern void DBOpen(void);
    extern void DBClose(void);
    extern void EXI2_Init();
    extern void EXI2_EnableInterrupts(void);
    extern int EXI2_Poll(void);
    extern int EXI2_ReadN(void*, u32);
    extern int EXI2_WriteN(const void*, u32);
    extern void EXI2_Reserve(void);
    extern void EXI2_Unreserve(void);
    if (hwId == 1) {
        OSReport("MetroTRK : Set to GDEV hardware\n");
        Hu_IsStub();
        *((void (**)(void))&gDBCommTable + 0) = (void (*)(void))DBInitComm;
        *((void (**)(void))&gDBCommTable + 1) = (void (*)(void))DBInitInterrupts;
        *((void (**)(void))&gDBCommTable + 2) = (void (*)(void))DBQueryData;
        *((void (**)(void))&gDBCommTable + 3) = (void (*)(void))DBRead;
        *((void (**)(void))&gDBCommTable + 4) = (void (*)(void))DBWrite;
        *((void (**)(void))&gDBCommTable + 5) = (void (*)(void))DBOpen;
        *((void (**)(void))&gDBCommTable + 6) = (void (*)(void))DBClose;
    } else {
        OSReport("MetroTRK : Set to AMC DDH hardware\n");
        AMC_IsStub();
        *((void (**)(void))&gDBCommTable + 0) = (void (*)(void))EXI2_Init;
        *((void (**)(void))&gDBCommTable + 1) = (void (*)(void))EXI2_EnableInterrupts;
        *((void (**)(void))&gDBCommTable + 2) = (void (*)(void))EXI2_Poll;
        *((void (**)(void))&gDBCommTable + 3) = (void (*)(void))EXI2_ReadN;
        *((void (**)(void))&gDBCommTable + 4) = (void (*)(void))EXI2_WriteN;
        *((void (**)(void))&gDBCommTable + 5) = (void (*)(void))EXI2_Reserve;
        *((void (**)(void))&gDBCommTable + 6) = (void (*)(void))EXI2_Unreserve;
    }
}


DSError TRKInitializeIntDrivenUART(u32 param_0, u32 param_1, u32 param_2, void* param_3) {
    gDBCommTable.initialize_func(param_3, TRKEXICallBack);
    return DS_NoError;
}

void EnableEXI2Interrupts(void) {
    gDBCommTable.init_interrupts_func(&gDBCommTable);
}

static inline UARTError TRKWriteUARTN_inline(const void* bytes, u32 length) {
    /* DBWrite is slot 4 of the comm table (see InitMetroTRKCommTable) */
    int writeErr = ((int (*)(const void*, u32))((void**)&gDBCommTable)[4])(bytes, length);
    return ((-writeErr | writeErr) >> 31);
}

int WriteUARTFlush(void) {
    int retval = 0;

    for (; lbl_802C8720[0] < 0x800; lbl_802C8720[0]++) {
        lbl_802C983C[lbl_802C8720[0]] = 0;
    }
    if (lbl_802C8720[0] != 0) {
        retval = TRKWriteUARTN_inline(lbl_802C983C, lbl_802C8720[0]);
        lbl_802C8720[0] = 0;
    }
    return retval;
}

s32 WriteUART1(s8 arg0) {
    lbl_802C983C[lbl_802C8720[0]] = arg0;
    lbl_802C8720[0]++;
    return 0;
}

s32 TRKReadUARTPoll(u8* bytes) {
    s32* state = lbl_802C8720;
    s32 result = 4;
    s32 readErr;

    if (*(state + 1) >= *(state + 2)) {
        *(state + 1) = 0;
        *(state + 2) = (*(s32 (**)(void))((u8*)&gDBCommTable + 8))();
        if (*(state + 2) > 0) {
            if (*(state + 2) > 0x110A) {
                *(state + 2) = 0x110A;
            }
            readErr = (*(s32 (**)(void*, s32))((u8*)&gDBCommTable + 12))((u8*)state + 0x10, *(state + 2));
            readErr = (-readErr | readErr) >> 31;
            result = readErr;
            if (readErr != 0) {
                *(state + 2) = 0;
            }
        }
    }
    if (*(state + 1) < *(state + 2)) {
        u8* next = (u8*)state + (*(state + 1))++;
        result = 0;
        *bytes = *(next + 0x10);
    }
    return result;
}

void ReserveEXI2Port(void) {
    ((DBCommFunc)gDBCommTable.write_func)(&gDBCommTable);
}

void UnreserveEXI2Port(void) {
    gDBCommTable.open_func();
}

void TRK_board_display(char* str) {
    OSReport(str);
}

void TRKUARTInterruptHandler() {}

asm void TRKLoadContext(OSContext* ctx, u32) {
    // clang-format off
	nofralloc
	lwz r0, OSContext.gpr[0](r3)
	lwz r1, OSContext.gpr[1](r3)
	lwz r2, OSContext.gpr[2](r3)
	lhz r5, OSContext.state(r3)
	rlwinm. r6, r5, 0, 0x1e, 0x1e
	beq lbl_80371C1C
	rlwinm r5, r5, 0, 0x1f, 0x1d
	sth r5, OSContext.state(r3)
	lmw r5, OSContext.gpr[5](r3)
	b lbl_80371C20
lbl_80371C1C:
	lmw r13, OSContext.gpr[13](r3)
lbl_80371C20:
	mr r31, r3
	mr r3, r4
	lwz r4, OSContext.cr(r31)
	mtcrf 0xff, r4
	lwz r4, OSContext.lr(r31)
	mtlr r4
	lwz r4, OSContext.ctr(r31)
	mtctr r4
	lwz r4, OSContext.xer(r31)
	mtxer r4
	mfmsr r4
	rlwinm r4, r4, 0, 0x11, 0xf //Turn off external exceptions
	rlwinm r4, r4, 0, 0x1f, 0x1d //Turn off recoverable exception flag
	mtmsr r4
	mtsprg 1, r2
	lwz r4, OSContext.gpr[3](r31)
	mtsprg 2, r4
	lwz r4, OSContext.gpr[4](r31)
	mtsprg 3, r4
	lwz r2, OSContext.srr0(r31)
	lwz r4, OSContext.srr1(r31)
	lwz r31, OSContext.gpr[31](r31)
	b TRKInterruptHandler
    // clang-format on
}
