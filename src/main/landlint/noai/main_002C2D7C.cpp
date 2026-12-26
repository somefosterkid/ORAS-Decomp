//@flags: noai
//! 0x002C2D7C sub_main_002C2D7C
#include "types.h"

static inline s32 body(s32 *ptr) {
    *ptr = 0;
}
extern "C" s32 sub_main_002C2D7C(s32 *ptr) {
    return body(ptr);
}
