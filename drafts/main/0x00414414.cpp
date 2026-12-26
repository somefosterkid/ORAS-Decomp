//! 0x00414414 sub_main_00414414
#include "types.h"

// the number behind four letters and four digits; -1 if the name is another one
extern "C" s32 sub_main_00414414(const s8 *s)
{
    for (s32 i = 0; i < 4; i++) {
        if (*s++ == 0) {
            return -1;
        }
    }
    s32 n = 0;
    for (s32 i = 0; i < 4; i++, s++) {
        if (*s < '0' || *s > '9') {
            return -1;
        }
        n = n * 10 + *s - '0';
    }
    return n;
}
