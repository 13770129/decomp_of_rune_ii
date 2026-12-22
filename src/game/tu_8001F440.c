#include "types.h"

typedef f32 Mtx_8001F440[3][4];

typedef struct {
    u16 a;
    u16 b;
    u8 pad4[0x20 - 4];
} AnmEnt_8001F440;

typedef struct {
    u8 pad0[4];
    u16 n;
    u8 pad6[2];
    AnmEnt_8001F440 ent[1];
} Anm_8001F440;

typedef struct {
    u8 pad0[0x58];
    u8 unk58;
    u8 pad59[3];
    u8 unk5C[4];
} Part_8001F440;

typedef struct {
    u8 pad0[8];
    u32 unk8;
    u8 padC[4];
    u8 unk10;
    u8 pad11[0x20 - 0x11];
    Part_8001F440 parts[1];
} Hdr_8001F440;

typedef struct {
    u8 pad0[0xC];
    Hdr_8001F440 *unkC;
    u8 pad10[0x18 - 0x10];
    Anm_8001F440 **unk18;
} Mdl_8001F440;

typedef struct {
    u8 pad0[0x3C];
    Mdl_8001F440 *unk3C;
    u8 pad40[4];
    Mtx_8001F440 *unk44;
    u16 unk48;
} Obj_8001F440;

extern Mtx_8001F440 lbl_8017F4B4[];
extern u8 *lbl_802F24C8;

extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadPosMtxImm(void *, u32);
extern void GXLoadNrmMtxImm(void *, u32);
extern void fn_8001EBE4(Part_8001F440 *, u8);

typedef struct {
    u8 type : 3;
    u8 mode : 2;
    u8 src : 3;
} Stg_8001F440;

typedef struct {
    u8 cnt : 3;
    u8 pad0 : 4;
    u8 light : 1;
    u8 bsrc : 2;
    u8 bdst : 3;
    u8 bop : 3;
    u8 pad2[2];
    Stg_8001F440 st[8];
    u16 tex[8];
    f32 unk1C;
    f32 unk20;
} Mat_8001F440;

typedef struct {
    u8 r, g, b, a;
} Color_8001F440;

typedef struct {
    u8 pad0[0xC];
    u8 *unkC;
} LightW_8001F440;

typedef struct {
    u8 pad0[4];
    s32 unk4;
} Tex_8001F440;

extern u8 lbl_80163120[];
extern u8 lbl_8026809C[];
extern LightW_8001F440 *lbl_802F2508;

extern void GXSetNumChans(s32);
extern void GXInitLightAttn(void *, f32, f32, f32, f32, f32, f32);
extern void GXLoadLightObjImm(void *, u32);
extern s32 fn_800A1694(u16, s32);
extern Tex_8001F440 *fn_8004C1AC(u16);
extern void GXSetTevOp(s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetTevColorIn(s32, s32, s32, s32, s32);
extern void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
extern void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
extern void GXSetTevColor(s32, Color_8001F440);
extern void GXLoadTexObj(void *, s32);
extern void GXSetIndTexMtx(s32, void *, s32);
extern void GXSetIndTexOrder(s32, s32, s32);
extern void GXSetIndTexCoordScale(s32, s32, s32);
extern void GXSetTevIndWarp(s32, s32, s32, s32, s32);
extern void GXSetNumTexGens(u8);
extern void GXSetNumTevStages(u8);
extern void GXSetNumIndStages(u8);
extern void GXSetTevDirect(s32);
extern void GXSetBlendMode(s32, s32, s32, s32);

static inline void GXSetTexCoordGen(s32 dst, s32 type, s32 src, u32 mtx) {
    GXSetTexCoordGen2(dst, type, src, mtx, 0, 0x7D);
}

/* NONMATCHING (99.9%): only the case-1 TEV block left: op wants r25 and the (u8)stage CSE r19 (ours op r18, CSE r25/r20). SDK GXSetTexCoordGen inline fixed the li order; decl order found by decl_perm (random 600 then climb) */
void fn_8001F440(Mat_8001F440 *m, s32 arg1)
{
  s32 op;
  u8 ind;
  s32 sw;
  u8 cs[4];
  u8 nc;
  u8 map;
  u8 i;
  Color_8001F440 c;
  s32 sg2;
  s32 sg;
  u8 gen;
  u8 flag;
  u8 stage;
  f32 a;
  f32 t;
  gen = 0;
  stage = 0;
  map = 0;
  ind = 0;
  flag = 0;
  sw = 1;
  nc = 0;
  if (m->light)
  {
    GXSetNumChans(2);
    t = m->unk20;
    a = t / 2;
    GXInitLightAttn(lbl_802F2508->unkC + 4, 0.0f, 0.0f, m->unk1C, a, 0.0f, 1.0f - a);
    GXLoadLightObjImm((*lbl_802F2508).unkC + 4, *((u32 *) (lbl_802F2508->unkC + 0x44)));
  }
  else
  {
    GXSetNumChans(1);
  }
  for (i = 0; i < (m->cnt + 1); i++)
  {
    op = (u8)i + 4;
    switch (((Stg_8001F440 *)((u8 *)m + op))->type)
    {
      case 1:
        sg2 = map;
        if ((fn_800A1694(m->tex[i], sg2) == 0) && (fn_800A1694(0x12C, sg2) == 0))
      {
        sg2 = stage;
        GXSetTevOp(sg2, 4);
        GXSetTevOrder(sg2, 0xFF, 0xFF, 4);
        stage++;
        break;
      }
        if (flag == 0)
      {
        GXSetTexCoordGen(gen, 1, ((Stg_8001F440 *)((u8 *)m + op))->src + 4, 0x3C);
      }
      else
      {
        GXSetTexCoordGen(gen, 1, ((Stg_8001F440 *)((u8 *)m + op))->src + 4, 0x1E);
      }
        {
        u8 md = ((Stg_8001F440 *)((u8 *)m + op))->mode;
        if (md == 0)
      {
        op = stage;
        GXSetTevOrder(op, gen, sg2, 4);
        GXSetTevOp(op, 0);
      }
      else
        if (md != 3)
      {
        op = 2;
        if (md == 1)
        {
          op = 1;
        }
        GXSetTevOrder(stage, gen, sg2, 4);
        GXSetTevColorIn(stage, 0xF, 0xA, 8, 0xF);
        GXSetTevColorOp(stage, 0, 0, 0, 1, op);
        GXSetTevAlphaIn(stage, 7, 5, 4, 7);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, op);
      }
      else
      {
        sg = stage;
        GXSetTevOrder(sg, gen, sg2, 0xFF);
        GXSetTevColorIn(sg, 2, 4, 9, 0xF);
        GXSetTevColorOp(sg, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(sg, 1, 2, 4, 7);
        GXSetTevAlphaOp(sg, 0, 0, 0, 1, 0);
      }
        }
        gen++;
        stage++;
        map++;
        break;

      case 2:
        sg = map;
        if ((fn_800A1694(m->tex[i], sg) == 0) && (fn_800A1694(0x12C, sg) == 0))
      {
        GXSetTevOp(stage, 4);
        GXSetTevOrder(stage, 0xFF, 0xFF, 4);
        stage++;
        break;
      }
        GXSetTexCoordGen(gen, 1, ((Stg_8001F440 *)((u8 *)m + op))->src + 4, 0x3C);
        GXSetTevOrder(stage, gen, sg, 0xFF);
        GXSetTevColorIn(stage, 0xF, 0xF, 0xF, 0);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        if (((Stg_8001F440 *)((u8 *)m + op))->mode == 0)
      {
        GXSetTevAlphaIn(stage, 7, 0, 4, 7);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
      }
      else
        if (((Stg_8001F440 *)((u8 *)m + op))->mode != 3)
      {
        GXSetTevAlphaIn(stage, 7, 7, 7, 4);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, ((Stg_8001F440 *)((u8 *)m + op))->mode);
      }
      else
      {
        GXSetTevAlphaIn(stage, 1, 2, 4, 7);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 1);
        stage++;
        GXSetTevOrder(stage, 0xFF, 0xFF, 0xFF);
        GXSetTevColorIn(stage, 0xF, 0xF, 0xF, 0);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 0, 1, 7);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
      }
        gen++;
        stage++;
        map++;
        break;

      case 3:
        if ((fn_800A1694(m->tex[i], map) == 0) && (fn_800A1694(0x12C, map) == 0))
      {
        GXSetTevOp(stage, 4);
        GXSetTevOrder(stage, 0xFF, 0xFF, 4);
        stage++;
        break;
      }
        if (((Stg_8001F440 *)((u8 *)m + op))->mode != 3)
      {
        GXSetTexCoordGen(gen, 1, ((Stg_8001F440 *)((u8 *)m + op))->src + 4, 0x3C);
        cs[nc] = gen;
        nc++;
      }
      else
      {
        GXSetTexCoordGen(gen, 1, ((Stg_8001F440 *)((u8 *)m + op))->src + 4, 0x3C);
      }
        if (((Stg_8001F440 *)((u8 *)m + op))->mode == 0)
      {
        c.a = 0x80;
        GXSetTevColor(3, c);
        GXSetTevOrder(stage, gen, map, 0xFF);
        GXSetTevColorIn(stage, 0xF, 8, 7, 0);
        GXSetTevColorOp(stage, 0, 0, 0, 0, 0);
        GXSetTevAlphaIn(stage, 7, 7, 7, 0);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
        stage++;
        GXSetTevOrder(stage, m->cnt + nc, map, 0xFF);
        GXSetTevColorIn(stage, 0xF, 8, 7, 0);
        GXSetTevColorOp(stage, 1, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 7, 7, 0);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
      }
      else
        if (((Stg_8001F440 *)((u8 *)m + op))->mode != 3)
      {
        c.a = 0x80;
        GXSetTevColor(3, c);
        GXSetTevOrder(stage, gen, map, 0xFF);
        GXSetTevColorIn(stage, 0xF, 8, 7, 0xF);
        GXSetTevColorOp(stage, 0, 0, 0, 0, 1);
        GXSetTevAlphaIn(stage, 7, 7, 7, 6);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 1);
        stage++;
        GXSetTevOrder(stage, m->cnt + nc, map, 0xFF);
        GXSetTevColorIn(stage, 0xF, 8, 7, 2);
        GXSetTevColorOp(stage, 1, 0, 0, 1, 1);
        GXSetTevAlphaIn(stage, 7, 7, 7, 6);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 1);
        cs[nc++] = gen;
        if (((Stg_8001F440 *)((u8 *)m + op))->mode == 1)
        {
          sw = 1;
        }
        else
        {
          sw = 0;
        }
      }
      else
      {
        GXSetTevOrder(stage, gen, map, 0xFF);
        if (sw != 0)
        {
          GXSetTevColorIn(stage, 2, 0xF, 9, 0);
        }
        else
        {
          GXSetTevColorIn(stage, 0xF, 2, 9, 0);
        }
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 7, 7, 0);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
      }
        gen++;
        stage++;
        map++;
        break;

      case 4:
        if (m->tex[i] != 0x61B2)
      {
        if ((fn_800A1694(m->tex[i], map) == 0) && (fn_800A1694(0x12C, map) == 0))
        {
          GXSetTevOp(stage, 4);
          GXSetTevOrder(stage, 0xFF, 0xFF, 4);
          stage++;
          break;
        }
        if (((Stg_8001F440 *)((u8 *)m + op))->mode != 3)
        {
          GXSetTexCoordGen(gen, 1, 1, 0x1E);
        }
        else
        {
          GXSetTexCoordGen(gen, 1, ((Stg_8001F440 *)((u8 *)m + op))->src + 4, 0x3C);
        }
      }
      else
      {
        if (lbl_8026809C[0x28] == 0)
        {
          break;
        }
        GXLoadTexObj(lbl_8026809C + 4, map);
        GXSetTexCoordGen(gen, 0, 0, 0x39);
      }
        GXSetTevOrder(stage, gen, map, 0xFF);
        if (((Stg_8001F440 *)((u8 *)m + op))->mode == 0)
      {
        GXSetTevColorIn(stage, 0xF, 8, 9, 0);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 7, 7, 0);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
      }
      else
        if (((Stg_8001F440 *)((u8 *)m + op))->mode != 3)
      {
        GXSetTevColorIn(stage, 0xF, 0xF, 0xF, 8);
        GXSetTevColorOp(stage, 0, 0, 0, 1, ((Stg_8001F440 *)((u8 *)m + op))->mode);
        GXSetTevAlphaIn(stage, 7, 7, 7, 4);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, ((Stg_8001F440 *)((u8 *)m + op))->mode);
      }
      else
      {
        GXSetTevColorIn(stage, 2, 4, 9, 0xF);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 1);
        GXSetTevAlphaIn(stage, 1, 2, 4, 7);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 1);
        stage++;
        GXSetTevOrder(stage, 0xFF, 0xFF, 0xFF);
        GXSetTevColorIn(stage, 0xF, 2, 3, 0);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 7, 7, 0);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
      }
        gen++;
        stage++;
        map++;
        break;

      case 5:
        if (((Stg_8001F440 *)((u8 *)m + op))->mode & 1)
      {
        if (fn_800A1694(m->tex[i], map) == 0)
        {
          break;
        }
        GXSetIndTexMtx(1, lbl_80163120, 1);
        GXSetIndTexOrder(0, gen, map);
        switch (fn_8004C1AC(m->tex[i + 1])->unk4)
        {
          case 0x20:
            GXSetIndTexCoordScale(0, 0, 0);
            break;

          case 0x40:
            GXSetIndTexCoordScale(0, 1, 1);
            break;

          case 0x80:
            GXSetIndTexCoordScale(0, 2, 2);
            break;

          case 0x100:
            GXSetIndTexCoordScale(0, 3, 3);
            break;

          case 0x200:
            GXSetIndTexCoordScale(0, 4, 4);
            break;

        }

        GXSetTevIndWarp(stage, 0, 1, 0, 1);
        map++;
        ind++;
      }
        if (((Stg_8001F440 *)((u8 *)m + op))->mode & 2)
      {
        flag = 1;
      }
        break;

      default:
        GXSetTevOp(stage, 4);
        GXSetTevOrder(stage, 0xFF, 0xFF, 4);
        stage++;
        break;

    }

  }

  if (m->light)
  {
    GXSetTevOrder(stage, 0xFF, 0xFF, 5);
    GXSetTevColorIn(stage, 0xA, 0xF, 0xF, 0);
    GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(stage, 7, 7, 7, 0);
    GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    stage++;
  }
  for (i = 0; i < nc; i++)
  {
    GXSetTexCoordGen(m->cnt + 1 + i, 2, cs[i] + 0xC, 0x3C);
    gen++;
  }

  GXSetNumTexGens(gen);
  GXSetNumTevStages(stage);
  GXSetNumIndStages(ind);
  for (i = ind; i < stage; i++)
  {
    GXSetTevDirect(i);
  }

  if (arg1 == 0)
  {
    GXSetBlendMode(m->bsrc, m->bdst, m->bop, 0);
  }
}



void fn_80020338(Obj_8001F440 *o) {
    Anm_8001F440 *a;
    AnmEnt_8001F440 *e;
    u32 i;
    Hdr_8001F440 *h;
    Part_8001F440 *pt;
    u32 j;
    u32 k;

    h = o->unk3C->unkC;
    pt = h->parts;
    if (o->unk48 != 0 && (a = o->unk3C->unk18[o->unk48 - 1]) != NULL) {
        e = a->ent;
        for (i = 0; i < a->n; i++, e++) {
            if (e->a != 0xFFFF) {
                PSMTXConcat(lbl_802F24C8 + 0xB0, o->unk44[e->b], lbl_8017F4B4[e->a]);
            }
        }
    } else {
        for (i = 0; i < h->unk8; i++) {
            PSMTXConcat(lbl_802F24C8 + 0xB0, o->unk44[i], lbl_8017F4B4[i]);
        }
    }
    for (i = 0; i < h->unk8; i++, pt++) {
        if (pt->unk58 == 0) {
            k = (u32)&lbl_8017F4B4[i];
            GXLoadPosMtxImm((void *)k, 0);
            GXLoadNrmMtxImm((void *)k, 0);
            if (h->unk10 != 0) {
                for (j = 0; j < 4; j++) {
                    if (pt->unk5C[j] == 0xFF) {
                        break;
                    }
                    GXLoadPosMtxImm(lbl_8017F4B4[pt->unk5C[j]], k = j * 3 + 3);
                    GXLoadNrmMtxImm(lbl_8017F4B4[pt->unk5C[j]], k);
                }
            }
            fn_8001EBE4(pt, h->unk10);
        }
    }
}
