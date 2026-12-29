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

//! DllField:0x00098234 f_DllField_00098234
extern "C" u32 f_DllField_00098234(Unk_At98234* a0, u32 a1) {
    Unk_DllField_LTime* time = f_DllField_00004230(a0->unk_0);
    if (a1 == 0) {
        switch (f_DllField_00004268(time->unk_20)) {
        case 0x1F:
        case 0x20:
        case 0x27:
            return 0xA00DE;
        case 0x24:
            return 0xA00DF;
        case 0x25:
            if (f_DllField_000041C8(a0->unk_2C->unk_1C->unk_28) == 0xB0) {
                return 0xA00DF;
            }
            return 0;
        case 0x2B:
            return 0xA00EB;
        case 0x2D:
            return 0xA00F5;
        case 0x3D:
        case 0x41:
            return 0xA00E2;
        case 0x42:
            return 0xA00E4;
        }
    } else if (a1 == 1) {
        switch (f_DllField_00004268(time->unk_20)) {
        case 0x1F:
        case 0x20:
        case 0x27:
            return 0xA0181;
        case 0x24:
            return 0xA00E1;
        case 0x25:
            if (f_DllField_000041C8(a0->unk_2C->unk_1C->unk_28) == 0xB0) {
                return 0xA00E1;
            }
            return 0xA0132;
        case 0x2B:
            return 0xA00F4;
        case 0x2D:
            return 0xA00F6;
        case 0x3D:
        case 0x41:
            return 0xA00E3;
        case 0x42:
            return 0xA00E8;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}
