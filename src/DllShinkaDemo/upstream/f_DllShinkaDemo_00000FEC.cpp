// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_00000FEC.cpp
// file: src/main/unsorted/f_DllShinkaDemo_00000FEC__DllShinkaDemo_0x00000FEC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! DllShinkaDemo:0x00000FEC f_DllShinkaDemo_00000FEC
extern "C" void f_DllShinkaDemo_000002C0(u32 sound, u32 a, s32 b, u32 c);
extern "C" u32 f_DllShinkaDemo_000002C8(u32 sound, s32 b);
extern "C" u32 f_DllShinkaDemo_00000FEC(void* self, u32 event) {
    switch (event) {
    case 3:
        f_DllShinkaDemo_000002C0(0x60026, 0, -1, 0);
        break;
    case 5:
        if (f_DllShinkaDemo_000002C8(0x60026, -1) == 0) {
            return 1;
        }
        break;
    }
    return 0;
}
