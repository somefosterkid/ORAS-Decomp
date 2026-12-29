//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldTableStart.cpp
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"

// Which row of a table a part starts from.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldTableStart.h"

extern "C" {
u32 f_DllField_0009AB30(void* a0, u8* a1);
}

extern const u8 data_DllField_00141F38[8];

static u8* GetPlace(Unk_At7DC4C* a0, u8* row) {
    switch (a0->unk_80) {
    case 0:
        a0->unk_82 = 0;
        return row + 0xE;
    case 1:
        a0->unk_82 = 1;
        return row + 0x3E;
    case 2:
        a0->unk_82 = 2;
        return row + 0x6E;
    case 3:
        a0->unk_82 = 3;
        return row + 0x7A;
    case 4:
        a0->unk_82 = 4;
        return row + 0x8E;
    case 5:
        a0->unk_82 = 5;
        return row + 0xA2;
    case 6:
        a0->unk_82 = 5;
        return row + 0xAE;
    case 7:
        a0->unk_82 = 5;
        return row + 0xBA;
    case 8:
        a0->unk_82 = 6;
        return row + 0xC6;
    }
    return 0;
}

//! DllField:0x0007DC4C f_DllField_0007DC4C
extern "C" bool f_DllField_0007DC4C(Unk_At7DC4C* a0, u8* a1, bool a2) {
    a1 = GetPlace(a0, a1);
    if (a1 == 0) {
        return false;
    }
    if (a0->unk_80 == 8) {
        a0->unk_70 = 3;
        a0->unk_74 = 5;
        a0->unk_6C = 5;
    } else {
        a0->unk_70 = data_DllField_00141F38[a0->unk_80];
        a0->unk_74 = 1;
        a0->unk_6C = 1;
    }
    if (!f_DllField_0009AB30(a0, a1)) {
        return false;
    }
    a0->unk_8A = a2;
    return true;
}
