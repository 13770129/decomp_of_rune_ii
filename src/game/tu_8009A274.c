#include "types.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    u32 unk4;
    s8 unk8;
    char unk9[3];
    u8 padC[0xC];
} Entry_8009A274; /* size 0x18 */

typedef struct {
    void* unk0;
    void* unk4;
} Pair_8009A274;

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[3];
} Item_8027E800;

typedef struct {
    u16 count;
    u16 pad2;
    Entry_8009A274 entries[1];
} Cnt_8009A274;

extern void fn_80047928(s32, void*, u16, s32);
extern s32 fn_801280D4(void*);
extern u8 gSoundFileEntries[];
extern Item_8027E800 lbl_8027E800[];
extern Cnt_8009A274* gSoundIndex;

static inline void Call_8009A274(s32 id, s32 idx, u16 unk0) {
    fn_80047928(id, ((Pair_8009A274 *)gSoundFileEntries)[idx].unk0, unk0, 0);
}

static inline void CallOff_8009A274(s32 id, s32 idx, u16 unk0) {
    fn_80047928(id, *(void **)(gSoundFileEntries + idx * 8 + 4), unk0, 0);
}


void fn_8009A274(void)
{
    Cnt_8009A274* ptr;
    char sp8[0x10];
    s32 i;
    Entry_8009A274* ent;
    u16 v;
    u16 ret;

    ptr = gSoundIndex;
    ent = ptr->entries;
    for (i = 0; i < ptr->count; i++, ent++) {
        switch (ent->unk8) {
        case 'e': v = 1; break;
        case 'm': v = 2; break;
        case 'o': v = 3; break;
        case 'c': v = 4; break;
        case 'a': v = 5; break;
        case 's': v = 6; break;
        case 'b': v = 7; break;
        case 'n': v = 8; break;
        default: v = 0; break;
        }
        memset(sp8, 0, 0x10);
        memcpy(sp8, ent->unk9, 3);
        ret = fn_801280D4(sp8);
        if (v == 5 && ret == 1) {
            Call_8009A274(0x16, i, ent->unk0);
            {
                u16 nv = ent->unk0;
                unsigned int id = 0x13;
                CallOff_8009A274(id, i, ((u16)((nv & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu);
            }
            lbl_8027E800[ent[i].unk0].unk14 = 1;
        }
    }
}

extern void LoadFile(const char *, void *);
extern s32 DVDChangeDir(char *);
extern s32 DVDConvertPathToEntrynum(char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern u16 lbl_802F28FC[4];
extern void* gSoundSid;

void SoundLoadIndex(void)
{
    char pps[5] = ".pps";
    char sam[5] = ".sam";
    char son[5] = ".son";
    char sp20[0x10];
    char path[0x20];
    char base[0x20];
    s32 i;
    s32 j; /* also holds the name pointer and the i * 8 offset (one register in the original) */
    s32 k;
    u16 v;
    u16 ret;
    Entry_8009A274* ents;
    u8* sub;
    Cnt_8009A274* ptr;
    u16 id;

    k = 0;
    LoadFile("sound/main.hjd", &gSoundIndex);
    LoadFile("sound/main.sid", &gSoundSid);
    DVDChangeDir("sound");
    ptr = gSoundIndex;
    ents = ptr->entries;
    for (i = 0; i < ptr->count; i++) {
        switch (ents[i].unk8) {
        case 'e': v = 1; break;
        case 'm': v = 2; break;
        case 'o': v = 3; break;
        case 'c': v = 4; break;
        case 'a': v = 5; break;
        case 's': v = 6; break;
        case 'b': v = 7; break;
        case 'n': v = 8; break;
        default: v = 0; break;
        }
        memset(sp20, 0, 0x10);
        j = (s32)&ents[i].unk8;
        memcpy(sp20, (char*)j + 1, 3);
        ret = fn_801280D4(sp20);
        memset(path, 0, 0x20);
        strcpy(path, (char*)j);
        strcpy(base, path);
        strcat(path, ".pps");
        *(void**)(gSoundFileEntries + (j = i * 8)) = (void*)DVDConvertPathToEntrynum(path);
        memset(path, 0, 0x20);
        strcpy(path, base);
        strcat(path, ".sam");
        ((Pair_8009A274*)(gSoundFileEntries + j))->unk4 = (void*)DVDConvertPathToEntrynum(path);
        if (v == 6) {
            sub = (u8*)gSoundIndex + ents[i].unk4;
            for (j = 0; j < ents[i].unk2; j++) {
                memset(path, 0, 0x20);
                strcpy(path, (char*)(sub + j * 0x14 + 4));
                strcat(path, ".son");
                ((s32*)(gSoundFileEntries + 0x960))[k++] = DVDConvertPathToEntrynum(path);
            }
        }
        id = ents[i].unk0;
        switch (v) {
        case 1:
        case 3:
            break;
        case 5:
            if (ret == 0) {
                lbl_802F28FC[0] = id;
            } else {
                lbl_802F28FC[1] = id;
            }
            break;
        case 2:
            lbl_802F28FC[2] = id;
            break;
        case 4:
            if (ret == 1) {
                lbl_802F28FC[3] = id;
            }
            break;
        }
    }
    DVDChangeDir("..");
}
