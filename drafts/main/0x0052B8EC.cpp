//@flags: O2
//! 0x0052B8EC sub_main_0052B8EC
#include "types.h"
typedef unsigned long long u64;
#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))
extern "C" s32 sub_main_0052B8EC(u8 *arg0, u8 *arg1) {
    u8 *buf = F(arg0, u8 *, 8);
    s32 pos = F(arg0, s32, 0xC);
    bool kHeld1 = true;
    if ((u32)(F(buf, s32, 0x10) - pos) >= 8U) {
        s32 off = F(buf, s32, 0xC);
        u8 *p = F(buf, u8 *, 0x18) + off + pos;
        u64 v = ((u64)p[1] << 8) | (u64)p[0] | ((u64)p[2] << 16) | ((u64)p[3] << 24) | ((u64)p[4] << 32) | ((u64)p[5] << 40) | ((u64)p[6] << 48) | ((u64)p[7] << 56);
        F(arg1, u64, 0) = v;
        F(arg0, s32, 0xC) = F(arg0, s32, 0xC) + 8;
        return 1;
    }
    F(arg0, u8, 4) = kHeld1;
    F(arg1, u64, 0) = 0;
    return 0;
}
