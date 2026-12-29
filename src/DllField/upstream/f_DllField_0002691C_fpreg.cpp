//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0002691C.cpp
#include "DllField/upstream/f_DllField_0002691C.h"

extern "C" {
extern const Unk_DllField_ModelPlace data_DllField_000F39E0[];
extern Unk_EntranceStep data_DllField_001420F4[];
bool f_DllField_000E5E60(void* a0);
}
//! DllField:0x0002691C f_DllField_0002691C
static inline void Begin(Unk_DllField_EntranceOut* me, u32 step, Unk_DllField_EntranceWork* work) {
    if (step == 8) {
        step = 2;
    } else if (step == 9) {
        step = 5;
    } else if (step >= 12 && step <= 14) {
        step = 1;
    } else if (step >= 15 && step <= 64) {
        u8 row = step - 15;
        me->unk_23 = 1;
        me->unk_24 = data_DllField_000F39E0[row];
        if (me->unk_24.unk_1A == -1) {
            me->unk_23 = 0;
        }
        if (step < 54) {
            step = 3;
        } else {
            step = 5;
        }
    } else if (step > 64) {
        step = 1;
    }
    (me->*data_DllField_001420F4[step])(work);
}

extern "C" u32 f_DllField_0002691C(Unk_DllField_EntranceOut* me, Unk_DllField_EntranceWork* work) {
    if (!f_DllField_000E5E60(work->unk_48)) {
        return 0;
    }
    switch (me->unk_18) {
    case 0: {
        Begin(me, me->unk_20, work);
        ++me->unk_18;
        return 0x21;
    }
    case 1:
        return 1;
    }
    return 0;
}
