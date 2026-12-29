// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_0000D7C0.cpp
// file: src/main/unsorted/f_DllPokeList_0000D7C0__DllPokeList_0x0000D7C0.cpp
#include "types.h"
#include "DllPokeList/upstream/f_DllPokeList_0000D7C0.h"

extern "C" {
void f_DllPokeList_00000264(u32, u32, u32);
}

//! DllPokeList:0x0000D7C0 f_DllPokeList_0000D7C0
extern "C" {
extern const Unk_DllPokeList_Places data_DllPokeList_00011000;
void f_DllPokeList_0000073C(u32, u32, u32, u32);
bool f_DllPokeList_00000744();
void f_DllPokeList_00006AF0(Unk_DllPokeList_SwapScreen*);
void f_DllPokeList_0000D6CC(Unk_DllPokeList_SwapScreen*, void*);
}
static void Go(Unk_DllPokeList_SwapScreen* me, Unk_DllPokeList_Place place, u8 step) {
    me->unk_11C = place;
    me->unk_124 = step;
}
extern "C" bool f_DllPokeList_0000D7C0(Unk_DllPokeList_SwapScreen* me, void* work) {
    switch (me->unk_124) {
    case 0:
        f_DllPokeList_0000073C(2, 0, 8, 0);
        ++me->unk_124;
        return false;
    case 1:
        if (f_DllPokeList_00000744()) {
            ++me->unk_124;
        }
        break;
    case 2:
        f_DllPokeList_00006AF0(me);
        f_DllPokeList_0000D6CC(me, work);
        ++me->unk_124;
        return false;
    case 3:
        me->unk_90->unk_40[2] = me->unk_DC;
        if (me->unk_E0) {
            u16 step = 0;
            Go(me, data_DllPokeList_00011000.unk_1A8, step);
        } else {
            u16 step = 0;
            Go(me, data_DllPokeList_00011000.unk_170, step);
        }
        break;
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
    return false;
}
