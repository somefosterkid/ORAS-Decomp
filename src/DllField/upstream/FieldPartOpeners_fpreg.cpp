//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOpeners.cpp
#include "types.h"

// Opening of two parts, a line of icons, the end of a text and two walks of a character.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldPartOpeners.h"

struct Unk_DllField_PaneB7;
struct Unk_DllField_Flags140;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00000278(u32 a0);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
Unk_DllField_PaneB7* f_DllField_000003D0(void* a0, u32 a1);
void* f_DllField_000004A8(void* a0);
void f_DllField_00000590(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_00000660();
bool f_DllField_00000740(void* a0);
u32 f_DllField_000007E8();
void f_DllField_00000810(u32 a0);
void* f_DllField_00000878(void* a0, const void* key);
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

//! DllField:0x00012148 f_DllField_00012148
extern "C" void f_DllField_00012148(Unk_At12148* a0) {
    void* first = f_DllField_00000278(0xEE);
    f_DllField_00000590(&a0->unk_8, f_DllField_00000278(0xED), first, 0xB1, 0x10000, 0xB2, 0x60000);
    void* made = f_DllField_000001F8(0x84, a0->unk_C);
    a0->unk_4 = made != 0 ? (Unk_DllField_JProc*)f_DllField_00012820(made, &a0->unk_8, a0->unk_20->unk_0, a0->unk_20->unk_4, a0->unk_20->unk_8, a0->unk_20->unk_58, a0->unk_20->unk_C) : 0;
    a0->unk_4->unk_7C = a0;
    if (a0->unk_4 != 0 && a0->unk_20 != 0) {
        void* bag = f_DllField_00000660();
        u32 count = a0->unk_20->unk_50 + 1;
        if (count > 4) {
            count = 4;
        }
        void* items[4];
        for (u32 i = 0; i < count; i++) {
            items[i] = f_DllField_00000878(bag, &a0->unk_20->unk_10[i]);
        }
        f_DllField_000124D0(a0->unk_4, a0->unk_20->unk_58, items, count, &a0->unk_20->unk_54);
    }
    a0->unk_4->vf20();
    f_DllField_00000810(1);
    a0->unk_24 = 1;
}
