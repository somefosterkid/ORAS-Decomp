// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageCovers.cpp
#include "types.h"

// States of three field pages: waiting for a choice, a sound, or the page that covers them.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldPageCovers.h"

struct Unk_DllField_VKey;

extern "C" {
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
void* f_DllField_000005F8(void* a0);
void f_DllField_00000808(void* a0);
void f_DllField_00000810(u32 a0);
void* f_DllField_00000878(void* a0, const Unk_DllField_VKey* a1);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
u32 f_DllField_00001E28(void* a0);
void f_DllField_00001E60(void* a0);
void f_DllField_00003D38(void* a0);
void f_DllField_00003DA8(void* a0, u32 a1, u32 a2);
bool f_DllField_00005248(void* a0, u32 a1);
void f_DllField_000052F8(void* a0);
bool f_DllField_00005348(void* a0, u32 a1);
void f_DllField_00005358(void* a0);
void f_DllField_00005648(void* a0, void* a1);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_00073EE0(void* a0, u32 a1);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
u16 f_DllField_000A82B4(void* a0);
u16 f_DllField_000A88DC(void* a0);
u16 f_DllField_000A9130(void* a0);
bool f_DllField_000C0114(void* a0);
}

template <class T>
static void CheckPage(T* a0) {
    if (a0->unk_20 != 0 && a0->unk_20->vf0C(a0->unk_1C) != 0) {
        f_DllField_000708C4(a0, &a0->unk_20);
    }
}

static Unk_DllField_VKeyS KeyOf(Unk_AtC1954* a0) {
    return a0->unk_78[a0->unk_C8];
}

//! DllField:0x000C1954 f_DllField_000C1954
extern "C" u32 f_DllField_000C1954(Unk_AtC1954* a0) {
    CheckPage(a0);
    if (f_DllField_00005348(a0->unk_D0, 1)) {
        if (a0->unk_CC != 0) {
            f_DllField_000052F8(a0->unk_CC);
        }
        a0->unk_11F = 0;
        return 0x10;
    }
    if (a0->unk_11E == 0) {
        return 4;
    }
    if (a0->unk_11C != 0) {
        f_DllField_00005358(a0->unk_D0);
        f_DllField_00000328(0x1000A0, 0, -1, 0);
        a0->unk_120 = 0;
        return 5;
    }
    if (a0->unk_3C->vf0C() == 3) {
        const Unk_DllField_VKeyS key = KeyOf(a0);
        f_DllField_00005648(a0->unk_D0, f_DllField_00000878(a0->unk_68, (const Unk_DllField_VKey*)&key));
    }
    a0->unk_11E = 0;
    if (a0->unk_3C->vf0C() == a0->unk_3C->vf08()) {
        f_DllField_00005358(a0->unk_D0);
        f_DllField_00000328(0x1000A0, 0, -1, 0);
        a0->unk_120 = 0;
        return 5;
    }
    if (a0->unk_CC != 0) {
        f_DllField_000052F8(a0->unk_CC);
    }
    a0->unk_11F = 0;
    return 7;
}
