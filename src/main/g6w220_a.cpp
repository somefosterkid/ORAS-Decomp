//@flags: fpreg
#include "types.h"

//! 0x003CD7DC sub_003CD7DC
u16 sub_003CD7DC(u32 pos, u32 size, u32 dirA, u32 dirB, u32 unused5, u32 unused6, s16 limit)
{
    if (size == 0) {
        return 0;
    }
    s32 neg = 0;
    s32 n = limit;
    if (n < 0) {
        neg = 1;
        n = (s16)(-n);
    }
    bool flip = false;
    if (dirA == 0) {
        flip = (dirB == 3);
    } else if (dirA == 1) {
        flip = (dirB == 2);
    } else if (dirA == 3) {
        flip = (dirB == 0);
    } else if (dirA == 2) {
        flip = (dirB == 1);
    }
    if (flip || dirA == dirB) {
        pos = (u16)(size - pos - 1);
    }
    s32 diff = n - size;
    u32 half = size >> 1;
    s32 nh = n / 2;
    if (diff != 0) {
        bool done = false;
        if (diff & 1) {
            if (n & 1) {
                if (half > pos) {
                    pos = pos - half + nh + 1;
                    done = true;
                }
            } else if (pos <= half) {
                pos = pos - half + nh - 1;
                done = true;
            }
        }
        if (!done) {
            pos = pos - half + nh;
        }
    }
    s32 r = (s32)pos;
    if (r < 0) {
        r = 0;
    } else if (n <= r) {
        r = n - 1;
    }
    if (neg) {
        r = n - r - 1;
    }
    return (u16)r;
}
