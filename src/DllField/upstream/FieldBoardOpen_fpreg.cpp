//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoardOpen.cpp
#include "types.h"

// Opens the parts of a board.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldBoardOpen.h"

class Unk_DllField_Freed;
class Unk_DllField_Vt8b;
struct Unk_DllField_Row22;

extern "C" {
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000510(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
}

extern const Unk_DllField_Row22 data_DllField_000F1E24[0x4C];
extern const s32 data_DllField_000F6E04[8];
extern const u32 data_DllField_000FBAB4[4];

static void OpenAll(Unk_DllField_Board5C* a0, s32 a1, s32 a2) {
    s32 first = a1;  // needed for the match
    s32 second = a2;  // needed for the match
    f_DllField_00000508(a0->unk_5C, first, second, 0);
    f_DllField_00000510(a0->unk_5C, a1, a2, 1, 1);
}

//! DllField:0x0000F50C f_DllField_0000F50C
extern "C" void f_DllField_0000F50C(Unk_DllField_Board5C* a0, u32 a1) {
    if (a1 == 0) {
        return;
    }
    a0->unk_78 = 1;
    if (a1 == 1) {
        OpenAll(a0, 0, 1);
        a0->unk_79 = 0;
    } else if (a1 == 2) {
        OpenAll(a0, 0, 2);
        a0->unk_79 = 1;
    } else {
        OpenAll(a0, 0, 3);
        a0->unk_79 = 2;
    }
    OpenAll(a0, 0, 9);
}
