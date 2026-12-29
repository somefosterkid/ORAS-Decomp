#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOPENERS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOPENERS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOpeners.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "DllField/upstream/FieldPartOpeners.h"

// Opening of two parts, a line of icons, the end of a text and two walks of a character.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_PaneB7;
struct Unk_DllField_Flags140;

extern "C" {
void* f_DllField_000001F8(u32 a0, u32 a1);
void* f_DllField_00000278(u32 a0);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
Unk_DllField_PaneB7* f_DllField_000003D0(void* a0, u32 a1);
void* f_DllField_000004A8(void* a0);
void f_DllField_00000590(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_00000660();
bool f_DllField_00000740(void* a0);
u32 f_DllField_000007E8();
void f_DllField_00000810(u32 a0);
void* f_DllField_00000878(void* a0, u32 a1);
void* f_DllField_00000B20(void* a0, u32 a1);
void* f_DllField_00000BD0(void* a0);
u8 f_DllField_00000C30(void* a0);
f32 f_DllField_00000F60(f32 a0);
void f_DllField_00001028(void* a0, u32 a1, u32 a2);
bool f_DllField_00001370(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void* f_DllField_00002268(void* a0, u32 a1);
u32 f_DllField_00003AF8(void* a0);
u32 f_DllField_00003B78(void* a0);
u32 f_DllField_00003B80(void* a0);
bool f_DllField_00003B88();
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
void f_DllField_000124D0(void* a0, u32 a1, void** a2, u32 a3, void* a4);
void* f_DllField_00012820(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_0006C088(void* a0);
void f_DllField_0006DB98(void* a0, u32 a1, s32 a2);
u32 f_DllField_0006E170(void* a0, u32 a1, s32 a2, s32 a3, s32 a4, u32 a5);
void f_DllField_0006E450(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0006E4DC(void* a0, u32 a1, u32 a2);
void f_DllField_00074FC8(void* a0, u32 a1, u32 a2);
bool f_DllField_00075FE0(void* a0, u32 a1);
void f_DllField_00088CCC(void* a0, u32 a1, void* a2);
void f_DllField_00088CF8(void* a0);
Unk_DllField_Flags140* f_DllField_0008AED4(void* a0, u32 a1);
u32 f_DllField_00090648(void* a0, u32 a1, void* a2);
}

struct Unk_DllField_J36C0 {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_AtA50BCe {
    u8 pad_0[8];
    Unk_DllField_J36C0* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    union {
        s32 unk_28w;
        s16 unk_28;
    };
    u32 unk_2C;
    u8 unk_30;
    u8 pad_31[0x1F];
    s16 unk_50;
};

struct Unk_DllField_JOwner14 {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_DllField_JView {
    u8 pad_0[0x4];
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    s8 unk_28;
};

struct Unk_AtC7DD8 {
    u8 pad_0[0x8];
    Unk_DllField_JOwner14* unk_8;
    u8 pad_C[0xC4];
    void* unk_D0;
    u8 pad_D4[0x38];
    u32 unk_10C;
    u8 pad_110[0x14];
    u8 unk_124;
    u8 pad_125[0x3];
    u32 unk_128;
    u32 unk_12C;
    u8 pad_130[0x1C];
    u32 unk_14C;
    u8 pad_150[0x140];
    u32 unk_290;
};

struct Unk_DllField_J6Own {
    u8 pad_0[0x1C];
    Unk_SaveBlock** unk_1C;
};

struct Unk_DllField_J6Top {
    u8 pad_0[0x60];
    Unk_DllField_J6Own* unk_60;
};

struct Unk_At6BF44 {
    u8 pad_0[0x1C];
    Unk_DllField_J6Top* unk_1C;
    u8 pad_20[0x50];
    void* unk_70;
    u8 pad_74[0x34];
    u32 unk_A8;
    u32 unk_AC;
    u8 pad_B0[0x24];
    void* unk_D4;
    u8 pad_D8[0x24];
    u8 unk_FC;
};

static void ShowPaneK(void* panes, u32 id, u32 on) {
    Unk_DllField_PaneB7* pane = f_DllField_000003D0(panes, id);
    pane->unk_B7 = (pane->unk_B7 & 0xFE) | on;
}

struct Unk_DllField_JStages {
    s32 unk_0;
    s32 unk_4;

    Unk_DllField_JStages(s32 a, s32 b) : unk_0(a), unk_4(b) {}
};

static void ShowText(void* a0, void* words, u32 text, u32 first, u32 second, u32 kind) {
    f_DllField_00001028(words, 0, text);
    f_DllField_0006E450(a0, first, second, kind);
}

#endif
