//@flags: fpreg
//! 0x004C2B34 sub_main_004C2B34
#include "types.h"
extern "C" f32 sub_main_003373B8(u8 *, f32);

struct RelBlk { u32 flags; };

static inline f32 getv(u8 *p, u32 bit, u32 off, f32 d, u8 *z) {
    if (*(u32 *)p & bit) {
        return *(f32 *)(p + off);
    }
    s32 *rp = (s32 *)(p + off);
    u8 *q;
    if (((s32) (*rp)) != 0) {
        q = (u8 *)rp + ((s32) (*rp));
    } else {
        q = z;
    }
    return sub_main_003373B8(q, d);
}

//! 0x004C2B34 sub_main_004C2B34
extern "C" s32 sub_main_004C2B34(u8 **arg0, f32 *out, s32 mask, f32 d) {
    f32 d_c17 = d;
    f32 d_t56 = d_c17;
    f32 d_c47 = d_t56;
    u8 *z = 0;
    u32 fl = **(u32 **)arg0;
    if (!(fl & 8)) {
        u8* a_72 = z;
        out[0] = getv(*arg0, 1, 0xC, d_c47, a_72);
        mask |= 1;
    }
    if (!(fl & 0x10)) {
        out[1] = getv(*arg0, 2, 0x10, d_c47, z);
        mask |= 2;
    }
    if (!(fl & 0x20)) {
        out[2] = getv(*arg0, 4, 0x14, d_c47, z);
        mask |= 4;
    }
    return mask;
}
