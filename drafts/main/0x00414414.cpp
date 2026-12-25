//! 0x00414414 sub_main_00414414
#include "types.h"

extern "C" s32 sub_main_00414414(const char* p) {
    if (*p++ == 0 || *p++ == 0 || *p++ == 0 || *p++ == 0) {
        return -1;
    }
    s8 c0 = p[0];
    if ((u32)(c0 - '0') >= 10) {
        return -1;
    }
    s8 c1 = *++p;
    if ((u32)(c1 - '0') >= 10) {
        return -1;
    }
    s32 v = (c0 - '0') * 10 + c1 - '0';
    s8 c2 = *++p;
    if ((u32)(c2 - '0') >= 10) {
        return -1;
    }
    v = v * 10 + c2 - '0';
    if ((u32)(((s8) p[1]) - '0') >= 10) {
        return -1;
    }
    return v * 10 + ((s8) p[1]) - '0';
}
