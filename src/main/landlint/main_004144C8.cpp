//! 0x004144C8 sub_main_004144C8
#include "types.h"

// the number of a picture file: four letters, then four digits; -1 if the name is another one
extern "C" s32 sub_main_004144C8(const u16 *s)
{
    for (s32 i = 0; i < 4; i++) {
        if (*s++ == 0) {
            return -1;
        }
    }
    s32 n = 0;
    for (s32 i = 0; i < 4; i++, s++) {
        if ((u32)(*s - 0x30) >= 10) {
            return -1;
        }
        n = n * 10 + (*s - 0x30);
    }
    return n;
}
