//! 0x004B62E0 sub_main_004B62E0
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

static inline s32 SumEntrySizes(u8 *const &obj) {
    s32 total = 0;
    u8 *base = obj + M2C_FIELD(obj, s32 *, 0x18);
    u32 count = M2C_FIELD(obj, u32 *, 0x1C);
    for (u32 i = 0; count > i; i++) {
        switch (*(u16 *)(base + i * 0x14)) {
        case 0:
            break;
        case 1:
            total += 8;
            break;
        case 2:
            total += 0x18;
            break;
        }
    }
    return total;
}

static inline s32 Part_sub_main_004B62E0(s32 arg1, u8 *arg0, s32 arg2, s32 hdr) {
    s32 total = SumEntrySizes(M2C_FIELD(arg0 + (arg1 * 4), u8 **, 8)) + hdr;
    if (arg2 >= 0) {
        total += SumEntrySizes(M2C_FIELD(arg0 + (arg2 * 4), u8 **, 8));
    }
    s32 flag = (arg2 >> 0x1F) + 1;
    s32 v;
    if (flag != 0) {
        v = 0;
    } else {
        v = 2;
    }
    s32 size = (8 - v) << 2;
    size += 0x60;
    if (flag != 0) {
        size += 0x18;
    }
    return size + total;
}
//! 0x004B62E0 sub_main_004B62E0
extern "C" s32 sub_main_004B62E0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 hdr = 8;
    return Part_sub_main_004B62E0(arg1, arg0, arg2, hdr);
}
