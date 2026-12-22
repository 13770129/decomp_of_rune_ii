#include "dolphin/os/OS.h"
#include "dolphin/os/OSReboot.h"

static void* SaveStart = NULL;
static void* SaveEnd = NULL;
static volatile BOOL Prepared;

extern u32 OS_RESET_CODE AT_ADDRESS(0x800030F0);
extern u8 OS_REBOOT_BOOL AT_ADDRESS(0x800030E2); // unknown function, set to true by __OSReboot
extern u32 UNK_817FFFF8 AT_ADDRESS(0x817FFFF8);
extern u32 UNK_817FFFFC AT_ADDRESS(0x817FFFFC);

#define OS_BOOTROM_ADDR 0x81300000

typedef struct _ApploaderHeader {
    /* 0x00 */ char date[16];
    /* 0x10 */ u32 entry;
    /* 0x14 */ u32 size;
    /* 0x18 */ u32 rebootSize;
    /* 0x1C */ u32 reserved2;
} ApploaderHeader; // Size: 0x20

ALIGN_DECL(32, static ApploaderHeader Header);

ASM static void Run(__REGISTER u32 addr) {
    nofralloc

    sync
    isync
    mtlr addr
    blr
}

static void Callback(s32 result, struct DVDCommandBlock* block) { Prepared = TRUE; }

static inline BOOL IsStreamEnabled(void) {
    DVDDiskID* id = DVDGetCurrentDiskID();

    if (id->is_streaming) {
        return TRUE;
    }
    return FALSE;
}

#define REBOOT_CHECK(start)                                                                       \
    if (!DVDCheckDisk() || OSGetTime() - (start) > OSSecondsToTicks(1)) {                         \
        __OSDoHotReset(UNK_817FFFFC);                                                             \
    }

void __OSReboot(u32 resetCode, u32 bootDol) {
    OSContext exceptionContext;
    DVDCommandBlock dvdCmd3;
    DVDCommandBlock dvdCmd;
    DVDCommandBlock dvdCmd2;
    u32 numBytes;
    u32 offset;
    OSTime start;

    OSDisableInterrupts();

    UNK_817FFFFC = 0;
    UNK_817FFFF8 = 0;
    OS_REBOOT_BOOL = TRUE;
    BOOT_REGION_START = (u32)SaveStart;
    BOOT_REGION_END = (u32)SaveEnd;
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(&exceptionContext);
    DVDInit();
    DVDSetAutoInvalidation(TRUE);
    DVDResume();
    Prepared = FALSE;
    __DVDPrepareResetAsync(Callback);
    __OSMaskInterrupts(0xffffffe0);
    __OSUnmaskInterrupts(0x400);
    OSEnableInterrupts();

    start = OSGetTime();
    while (Prepared != TRUE) {
        REBOOT_CHECK(start)
    }

    if (!__OSIsGcam && IsStreamEnabled()) {
        AISetStreamVolLeft(0);
        AISetStreamVolRight(0);
        DVDCancelStreamAsync(&dvdCmd3, NULL);
        start = OSGetTime();
        while (DVDGetCommandBlockStatus(&dvdCmd3)) {
            REBOOT_CHECK(start)
        }
        AISetStreamPlayState(0);
    }

    DVDReadAbsAsyncPrio(&dvdCmd, (void*)&Header, 0x20, 0x2440, NULL, 0);
    start = OSGetTime();
    while (DVDGetCommandBlockStatus(&dvdCmd)) {
        REBOOT_CHECK(start)
    }

    offset = Header.size + 0x20;
    numBytes = OSRoundUp32B(Header.rebootSize);
    DVDReadAbsAsyncPrio(&dvdCmd2, (void*)(OS_BOOTROM_ADDR), numBytes, offset + 0x2440, NULL, 0);
    start = OSGetTime();
    while (DVDGetCommandBlockStatus(&dvdCmd2)) {
        REBOOT_CHECK(start)
    }

    ICInvalidateRange((void*)(OS_BOOTROM_ADDR), numBytes);
    OSDisableInterrupts();
    ICFlashInvalidate();
    Run(OS_BOOTROM_ADDR);
}

void OSSetSaveRegion(void* start, void* end) {
    SaveStart = start;
    SaveEnd = end;
}
