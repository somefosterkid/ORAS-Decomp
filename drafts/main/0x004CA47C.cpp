//@flags: fpreg
//! 0x004CA47C sub_main_004CA47C
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "InlineCopy.h"
extern "C" const u32 data_005A4700[];

static inline u32 ToFixed13(f32 value) {
    u32 bits = *reinterpret_cast<const u32 *>(&value);
    if (value == 0.0f || ((bits << 1) >> 24) == 0xFF) {
        return 0;
    }
    value += 16.0f;
    value *= 256.0f;
    if (0.0f > value) {
        value = 0.0f;
    } else if (value >= 8192.0f) {
        value = 8191.0f;
    }
    if (value >= 4096.0f) {
        value -= 4096.0f;
    } else {
        value += 4096.0f;
    }
    return (u32)value;
}

static inline s32 ClampLod(s32 n) {
    return n > 0 ? n : 0;
}

static __forceinline u32 * Step1(u8 *arg0, u32 **arg1, u8 *arg2, u32 *lodRegs, u32 *paramRegs, u32 *flagWord, bool &changed) {
    u32 *cmd = *arg1;
    CopyBlockTo<u32, 3>(paramRegs, data_005A4700 + 0x2B0 / 4);
    CopyBlockTo<u32, 3>(lodRegs, data_005A4700 + 0x14 / 4);
    const u8 * unitFlags_in = ((const u8 *) (reinterpret_cast<const u8 *>(flagWord)));
    u8 * arg2_in = arg2;
    for (s32 i = 0; i < 3; i++) {
        u32 v = M2C_FIELD(((u8 *) (arg0 + i * 8)), u32 *, 0xF8);
        if ((v & 7) != 0) {
            u32 shadow;
            if ((((v << 15) >> 29) == 3 || ((v << 15) >> 29) == 4 || ((v << 15) >> 29) == 5)) {
                shadow = 1;
            } else {
                shadow = 0;
            }
            u32 word = ((v >> 10) & 2) | (shadow << 2);
            word |= (!((unitFlags_in[i] & ~arg2_in[2])) ? 2 : 0) << 4;
            word |= (v << 1) & 0x300;
            word |= (v << 3) & 0x3000;
            u8 * unit_in = ((u8 *) (arg0 + i * 8));
            word |= (v << 3) & 0x3000;
            word |= ((((v << 15) >> 29) == 2 || ((v << 15) >> 29) == 5) ? 1 : 0) << 24;
            word |= (v << 24) & 0x70000000;
            *cmd++ = word;
            changed = true;
            *cmd++ = paramRegs[i] | 0xF0000;
            v = M2C_FIELD(((u8 *) (arg0 + i * 8)), u32 *, 0xF8);
            if (((v << 15) >> 29) != 3 && (v & 0x1C000) != 0) {
                u32 lod = ToFixed13(M2C_FIELD(unit_in, f32 *, 0xFC));
                lod |= ClampLod((s32)((v << 3) >> 28) - 1) << 16;
                lod |= ((v & 0x1E00000) ? ((v << 7) >> 28) : 0) << 24;
                *cmd++ = lod;
                *cmd++ = lodRegs[i] | 0xF0000;
            }
        }
    }
    return cmd;
}
extern "C" void sub_main_004CA47C(u8 *arg0, u32 **arg1, u8 *arg2) {
    __align(8) u32 lodRegs[3];
    u32 paramRegs[3];
    u32 flagWord[1];
    bool changed = false;
    u32 *cmd = Step1(arg0, arg1, arg2, lodRegs, paramRegs, flagWord, changed);
    if (changed) {
        *arg1 = cmd;
    }
}
