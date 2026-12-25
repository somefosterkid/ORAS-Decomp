//@flags: O2
//! 0x004B2CAC sub_main_004B2CAC
#include "types.h"
extern "C" u32 sub_main_004B2CAC(u32 *word_ptr) {
    u32 word = *word_ptr;
    u32 h = (u8)(word >> 8);
    u32 r = (word << 24) | (h << 16);
    u32 b = (u8)(word >> 16);
    r = r | (b << 8);
    return r | (word >> 24);
}
