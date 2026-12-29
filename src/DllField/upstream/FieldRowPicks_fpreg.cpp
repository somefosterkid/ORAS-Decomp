//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldRowPicks.cpp
#include "types.h"

// Which marks a page shows, and which text belongs to the kind of place.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldRowPicks.h"

struct Unk_DllField_LGame;
struct Unk_DllField_LTime;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
u32 f_DllField_00003BE0(void* a0);
u32 f_DllField_000041C8(void* a0);
Unk_DllField_LTime* f_DllField_00004230(void* a0);
u32 f_DllField_00004268(void* a0);
void f_DllField_0006D594(void* a0, u32 a1, u32 a2, u32 a3);
}

static void ShowL(void* a0, u32 a1) {
    if (f_DllField_000016F0(a0, a1)) {
        f_DllField_00003990(a0, a1);
    }
    f_DllField_000011B8(a0, a1, 1);
    f_DllField_00001318(a0, a1, 0.0f);
    f_DllField_000011C0(a0, a1, 1);
}

//! DllField:0x000D0544 f_DllField_000D0544
extern "C" void f_DllField_000D0544(Unk_AtD0544* a0) {
    if (a0->unk_80 == 3 || !(a0->unk_81 & 4) || a0->unk_80 >= 4) {
        return;
    }
    u32 one = 0;
    u32 two = 0;
    u32 on = 0;
    if (a0->unk_80 != 2 && a0->unk_DC != 0) {
        on = f_DllField_00003BE0(a0->unk_DC);
    }
    if ((a0->unk_81 & 4) && on == 0) {
        if (a0->unk_80 == 1) {
            one = 1;
        } else if (a0->unk_80 == 2) {
            two = 1;
        }
    }
    f_DllField_0006D594(a0, 2, 0x8B, one);
    f_DllField_0006D594(a0, 2, 0x86, one);
    f_DllField_0006D594(a0, 2, 0x8A, two);
    f_DllField_0006D594(a0, 2, 0x82, two);
    switch (a0->unk_80) {
    case 1:
        ShowL(a0->unk_70, 8);
        break;
    case 2:
        ShowL(a0->unk_70, 9);
        break;
    }
}
