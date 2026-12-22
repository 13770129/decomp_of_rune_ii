#include "types.h"

extern void GXSetZMode(s32, s32, s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetNumTexGens(s32);
extern void GXSetNumChans(s32);
extern void GXSetNumTevStages(s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetTevOp(s32, s32);
extern void GXSetTevSwapMode(s32, s32, s32);
extern void GXSetTevSwapModeTable(s32, s32, s32, s32, s32);

extern void fn_800A3AE8(void);
extern s32 fn_800A3BEC(s32, s32, s32, s32, s32);
extern s32 lbl_80211BC0[6];
extern s32 lbl_8028C828[6];
extern s32 lbl_802F2958;
extern s32 lbl_802F295C;

extern void fn_800A41D8(void);
extern void fn_800A4A68(void);
extern void fn_800A4E88(void);
extern void fn_80099A6C(s32);
extern void OSFreeToHeap(void *, void *);
extern void VIWaitForRetrace(void);
extern void *__OSCurrHeap;
extern void *lbl_802F2954;


typedef struct {
    u8 pad[0x20];
} GXTexObj_800A1CA8;

extern void GXInitTexObj(GXTexObj_800A1CA8 *, void *, u16, u16, s32, s32, s32, s32);
extern void GXInitTexObjLOD(GXTexObj_800A1CA8 *, s32, s32, f32, f32, f32, s32, s32, s32);
extern void GXLoadTexObj(GXTexObj_800A1CA8 *, s32);
extern void GXBegin(s32, s32, s32);

#define GXFIFO_800A1CA8 (*(volatile s16 *)0xCC008000)

typedef struct {
    u8 r, g, b, a;
} GXColor_800A1E88;

typedef struct {
    s16 r, g, b, a;
} GXColorS10_800A1E88;

typedef struct {
    u32 unk0;
    u16 fbWidth;
    u16 efbHeight;
} RenderMode_800A1E88;

typedef f32 Mtx_800A1E88[3][4];
typedef f32 Mtx44_800A1E88[4][4];

extern void GXSetPixelFmt(s32, s32);
extern void C_MTXOrtho(Mtx44_800A1E88, f32, f32, f32, f32, f32, f32);
extern void GXSetProjection(Mtx44_800A1E88, s32);
extern void GXSetViewport(f32, f32, f32, f32, f32, f32);
extern void GXSetScissor(u32, u32, u32, u32);
extern void PSMTXIdentity(Mtx_800A1E88);
extern void GXLoadPosMtxImm(Mtx_800A1E88, s32);
extern void GXSetCurrentMtx(s32);
extern void GXSetColorUpdate(s32);
extern void GXSetAlphaUpdate(s32);
extern void GXSetDispCopyGamma(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXInvalidateTexAll(void);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern void GXSetTevColorIn(s32, s32, s32, s32, s32);
extern void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
extern void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevKColorSel(s32, s32);
extern void GXSetTevKAlphaSel(s32, s32);
extern void GXSetTevColorS10(s32, GXColorS10_800A1E88);
extern void GXSetTevKColor(s32, GXColor_800A1E88);

static inline void SetS10_800A1E88(void) {
    GXColorS10_800A1E88 c[1] = {{-90, 0, -114, 135}};

    GXSetTevColorS10(1, c[0]);
}

static inline void SetK0_800A1E88(void) {
    GXColor_800A1E88 k[1] = {{0x00, 0x00, 0xE2, 0x58}};

    GXSetTevKColor(0, k[0]);
}

static inline void SetK1_800A1E88(void) {
    GXColor_800A1E88 k[1] = {{0xB3, 0x00, 0x00, 0xB6}};

    GXSetTevKColor(1, k[0]);
}

static inline void SetK2_800A1E88(void) {
    GXColor_800A1E88 k[1] = {{0xFF, 0x00, 0xFF, 0x80}};

    GXSetTevKColor(2, k[0]);
}

/* NONMATCHING: 98.0%, parameter registers (x/y/dx/dy r26-r29, h/w r30/r31 in the original) and FIFO write scheduling */
static inline void vertex(s32 x, s32 y, s32 s, s32 t) {
    GXFIFO_800A1CA8 = x;
    GXFIFO_800A1CA8 = y;
    GXFIFO_800A1CA8 = 0;
    GXFIFO_800A1CA8 = s;
    GXFIFO_800A1CA8 = t;
}

void fn_800A1CA8(void *img0, void *img1, void *img2, s16 x, s16 y, s16 w, s16 h, s16 dx, s16 dy) {
    GXTexObj_800A1CA8 t0;
    GXTexObj_800A1CA8 t1;
    GXTexObj_800A1CA8 t2;
    s32 hh;
    s32 hw;

    GXInitTexObj(&t0, img0, w, h, 1, 0, 0, 0);
    GXInitTexObjLOD(&t0, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(&t0, 0);

    hw = w >> 1;
    hh = h >> 1;

    GXInitTexObj(&t1, img1, hw, hh, 1, 0, 0, 0);
    GXInitTexObjLOD(&t1, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(&t1, 1);

    GXInitTexObj(&t2, img2, hw, hh, 1, 0, 0, 0);
    GXInitTexObjLOD(&t2, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(&t2, 2);

    GXBegin(0x80, 7, 4);

    vertex(x, y, 0, 0);
    vertex(x + dx, y, 1, 0);
    vertex(x + dx, y + dy, 1, 1);
    vertex(x, y + dy, 0, 1);
}


void fn_800A1E88(RenderMode_800A1E88 *rm) {
    Mtx44_800A1E88 proj;
    Mtx_800A1E88 mv;
    s32 w = rm->fbWidth;
    s32 h = rm->efbHeight;

    GXSetPixelFmt(0, 0);
    C_MTXOrtho(proj, 0.0f, h, 0.0f, w, 0.0f, -1.0f);
    GXSetProjection(proj, 1);
    GXSetViewport(0.0f, 0.0f, w, h, 0.0f, 1.0f);
    GXSetScissor(0, 0, w, h);
    PSMTXIdentity(mv);
    GXLoadPosMtxImm(mv, 0);
    GXSetCurrentMtx(0);
    GXSetZMode(1, 7, 0);
    GXSetBlendMode(0, 1, 0, 0);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetDispCopyGamma(0);
    GXSetNumChans(0);
    GXSetNumTexGens(2);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(1, 1, 4, 0x3C, 0, 0x7D);
    GXInvalidateTexAll();
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(7, 9, 1, 3, 0);
    GXSetVtxAttrFmt(7, 0xD, 1, 2, 0);
    GXSetNumTevStages(4);
    GXSetTevOrder(0, 1, 1, 0xFF);
    GXSetTevColorIn(0, 0xF, 8, 0xE, 2);
    GXSetTevColorOp(0, 0, 0, 0, 0, 0);
    GXSetTevAlphaIn(0, 7, 4, 6, 1);
    GXSetTevAlphaOp(0, 1, 0, 0, 0, 0);
    GXSetTevKColorSel(0, 0xC);
    GXSetTevKAlphaSel(0, 0x1C);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(1, 1, 2, 0xFF);
    GXSetTevColorIn(1, 0xF, 8, 0xE, 0);
    GXSetTevColorOp(1, 0, 0, 1, 0, 0);
    GXSetTevAlphaIn(1, 7, 4, 6, 0);
    GXSetTevAlphaOp(1, 1, 0, 0, 0, 0);
    GXSetTevKColorSel(1, 0xD);
    GXSetTevKAlphaSel(1, 0x1D);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevOrder(2, 0, 0, 0xFF);
    GXSetTevColorIn(2, 0xF, 8, 0xC, 0);
    GXSetTevColorOp(2, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(2, 4, 7, 7, 0);
    GXSetTevAlphaOp(2, 0, 0, 0, 1, 0);
    GXSetTevSwapMode(2, 0, 0);
    GXSetTevOrder(3, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(3, 1, 0, 0xE, 0xF);
    GXSetTevColorOp(3, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(3, 7, 7, 7, 7);
    GXSetTevAlphaOp(3, 0, 0, 0, 1, 0);
    GXSetTevSwapMode(3, 0, 0);
    GXSetTevKColorSel(3, 0xE);
    SetS10_800A1E88();
    SetK0_800A1E88();
    SetK1_800A1E88();
    SetK2_800A1E88();
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
}

void fn_800A235C(void) {
    GXSetZMode(1, 7, 0);
    GXSetBlendMode(0, 1, 0, 0xF);
    GXSetNumTexGens(1);
    GXSetNumChans(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0, 0, 0xFF);
    GXSetTevOp(0, 3);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevSwapMode(2, 0, 0);
    GXSetTevSwapMode(3, 0, 0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapModeTable(1, 0, 0, 0, 3);
    GXSetTevSwapModeTable(2, 1, 1, 1, 3);
    GXSetTevSwapModeTable(3, 2, 2, 2, 3);
}

extern s32 fn_800A25F0(void *, s32);
extern void fn_80005BA4(void);
extern u16 fn_80006014(s32);
extern u32 fn_80057698(void);
extern s32 fn_80017A84(void);
extern void fn_8007FF00(void);
extern void fn_8007FE34(void);
extern s32 fn_800A3B4C(void);

static inline void Fini_800A1CA8(void) {
    fn_800A41D8();
    fn_800A4A68();
    OSFreeToHeap(__OSCurrHeap, lbl_802F2954);
    fn_800A4E88();
    fn_80099A6C(0x63);
    VIWaitForRetrace();
}

static inline void Draw_800A1CA8(void) {
    fn_800A3BEC(lbl_80211BC0[0], lbl_802F295C, lbl_802F2958,
                lbl_8028C828[0], lbl_8028C828[1]);
    fn_800A3AE8();
}

u32 fn_800A2474(void *arg0) {
    u32 r;

    if (fn_800A25F0(arg0, 0) == 0) {
        return 3;
    }
    for (;;) {
        fn_80005BA4();
        r = fn_80006014(0);
        if (fn_80057698() != 0) {
            continue;
        }
        if (fn_80017A84() != 0) {
            continue;
        }
        fn_8007FF00();
        Draw_800A1CA8();
        fn_8007FE34();
        if (fn_800A3B4C() == 5) {
            r = 3;
            break;
        }
        if (fn_800A3B4C() == 3) {
            r = 1;
            break;
        }
        if (r & 0x1000) {
            r = 2;
            break;
        }
    }
    Fini_800A1CA8();
    return r;
}

void fn_800A2568(void) {
    fn_800A41D8();
    fn_800A4A68();
    OSFreeToHeap(__OSCurrHeap, lbl_802F2954);
    fn_800A4E88();
    fn_80099A6C(0x63);
    VIWaitForRetrace();
}

void fn_800A25A8(void) {
    fn_800A3BEC(lbl_80211BC0[0], lbl_802F295C, lbl_802F2958,
                lbl_8028C828[0], lbl_8028C828[1]);
    fn_800A3AE8();
}
