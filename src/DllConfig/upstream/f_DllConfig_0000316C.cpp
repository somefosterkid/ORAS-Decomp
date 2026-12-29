// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_0000316C.cpp
// file: src/main/unsorted/f_DllConfig_0000316C__DllConfig_0x0000316C.cpp
#include "types.h"
#include "Vec3.h"
#include "DllConfig/upstream/f_DllConfig_0000316C.h"

// All names in this file are guesses; the offsets are the game's.

//! DllConfig:0x0000316C f_DllConfig_0000316C
extern "C" {
void f_DllConfig_00000180(u32, u32, u32);
void f_DllConfig_000004D8(u32, u32, u32, u32);
u32 f_DllConfig_000004D0();
void* f_DllConfig_000004E0(void*);
void* f_DllConfig_000004E8(void*);
void* f_DllConfig_000004F0(void*);
void f_DllConfig_000004F8(void*);
}
extern "C" u32 f_DllConfig_0000316C(Unk_DllConfig_ConfigEnd* me) {
    switch (me->step) {
    case 0:
        f_DllConfig_000004D8(2, 0, 2, 0);
        me->step++;
        return 0;
    case 1:
        if (f_DllConfig_000004D0()) {
            me->step++;
        }
        return 0;
    case 2:
        if (me->changed == 1) {
            f_DllConfig_000004F8(f_DllConfig_000004F0(f_DllConfig_000004E8(f_DllConfig_000004E0(me->game))));
        }
        if (me->result != 0) {
            if (me->button->moving == 0 && !((me->button->flags & 1) && me->button->flags != 0) && me->button->kind == 2) {
                *me->result = 1;
            } else {
                *me->result = 0;
            }
        }
        return 1;
    default:
        f_DllConfig_00000180(0, 0, 0);
        return 1;
    }
}
