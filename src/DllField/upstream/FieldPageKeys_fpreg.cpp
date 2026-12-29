//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageKeys.cpp
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"

// What a page does with the keys that were pressed, and which side it shows then.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldPageKeys.h"

extern "C" {
bool f_DllField_0006C9AC(void* a0);
void f_DllField_0006B744(void* a0, s32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
}

extern const u32 data_DllField_000FAB48[];

static void WipeS(Unk_AtCC1D8* a0) {
    a0->unk_B0 = 0;
    a0->unk_B4 = 0;
    a0->unk_B8 = 0;
}

static void ShowS(Unk_AtCC1D8* a0, u32 on) {
    for (u32 i = 0; i < 4; i++) {
        f_DllField_0006D1EC(a0, a0->unk_74, data_DllField_000FAB48[i], on);
    }
    a0->unk_9C = on;
}

static u32 SetT(Unk_DllField_SShow* show) {
    u32 was = show->unk_2A4;
    if (was != 5) {
        u32 on = was == 2 ? 1 : 0;
        f_DllField_0007412C(show, 0, 0x60, on);
        f_DllField_0007412C(show, 0, 0x61, on);
    }
    show->unk_2A4 = 5;
    return was;
}

static void NextS(Unk_AtCC1D8* a0, u32 state) {
    a0->unk_A0 = state;
}

static bool TakeV(Unk_DllField_SShow* show, u8 on) {
    if (show->unk_2AC != 0x12) {
        f_DllField_0007412C(show, 0, 0x60, 0);
    }
    if (show->unk_2AC != 0x13) {
        f_DllField_0007412C(show, 0, 0x61, 0);
    }
    s32 one = show->unk_2B0;
    if (one != -1) {
        s32 none = 0;
        show->unk_128 = one;
        show->unk_12C = none;
    }
    if (show->unk_2B4 != -1) {
        show->unk_12C = show->unk_2B4;
    }
    show->unk_2C0 = on;
    return show->unk_2B8 != 0;
}

//! DllField:0x000CC1D8 f_DllField_000CC1D8
extern "C" u32 f_DllField_000CC1D8(Unk_AtCC1D8* a0) {
    f_DllField_0006B744(a0->unk_50, a0->unk_9D);
    u32 was = SetT(a0->unk_50);
    if (was == 1) {
        NextS(a0, 0x1F);
    } else if (was == 2) {
        NextS(a0, 0);
    }
    if (f_DllField_0006C9AC(a0)) {
        WipeS(a0);
        return a0->unk_CC;
    }
    bool on = true;
    if ((a0->unk_B4 & 0x4000) != 0) {
        WipeS(a0);
        return 0x38;
    }
    if (a0->unk_B4 & 0x1000) {
        if (TakeV(a0->unk_50, on)) {
            ShowS(a0, 1);
        }
        NextS(a0, 0x1F);
        WipeS(a0);
        return 0x2A;
    }
    if (a0->unk_B4 & 0x2000) {
        ShowS(a0, 0);
        NextS(a0, 0);
        WipeS(a0);
    }
    return 0x29;
}
