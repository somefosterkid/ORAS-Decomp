//@flags: fpreg
//! 0x004BBF0C sub_main_004BBF0C
#include "types.h"
#include "main/Unk_main_struct_004BBF0C.h"
#include "Pawn/amx_libm.h"

extern "C" f32 sub_main_004BBF0C(Unk_main_struct_004BBF0C *object, f32 arg_s0) {
    Unk_main_struct_004BBF0C *object2 = object;  // needed for the match
    f32 r;
    f32 lo = object->m_0;

    if (lo > arg_s0) {
        f32 hi;
        r = arg_s0;
        switch (object->m_8) {
        case 0:
            r = lo;
            break;
        case 1: {
            hi = object->m_4;
            
            r -= (f32) (s32) sub_main_004F42B0((r - lo) / (hi - lo)) * (hi - lo);
            break;
        }
        case 2: {
            hi = object->m_4;
            f32 span = hi - lo;
            s32 n = (s32) sub_main_004F42B0((r - lo) / span);
            r -= (f32) n * span;
            if (n & 1) {
                r = (lo + hi) - r;
            }
            break;
        }
        }
        return r;
    }

    f32 hi = object2->m_4;
    if (hi <= arg_s0) {
        r = arg_s0;
        switch (object2->m_9) {
        case 0:
            r = hi;
            break;
        case 1: {
            
            r -= (f32) (s32) sub_main_004F42B0((r - lo) / (hi - lo)) * (hi - lo);
            break;
        }
        case 2: {
            
            s32 n = (s32) sub_main_004F42B0((r - lo) / (hi - lo));
            r -= (f32) n * (hi - lo);
            if (n & 1) {
                r = (lo + hi) - r;
            }
            break;
        }
        }
        return r;
    }
    return arg_s0;
}
