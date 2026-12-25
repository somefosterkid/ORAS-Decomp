//@flags: fpreg
#include <math.h>
//! DllField:0x000E6100 sub_DllField_000E6100
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define CLZ(x) ((u32) __clz((u32) (x)))
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" s32 sub_DllField_000E6100(u8 *arg0, u8 *arg1, f32 arg_s0, f32 arg_s1) {
    u32 key1 = M2C_FIELD(arg1, u32 *, 8);
    u16 key0 = M2C_FIELD(arg0, u16 *, 8);
    s32 word = M2C_FIELD(arg1, s32 *, 0xC);
    {
        f32 f10 = M2C_FIELD(arg1, f32 *, 0x10);
        f32 f14 = M2C_FIELD(arg1, f32 *, 0x14);
        f32 f18 = M2C_FIELD(arg1, f32 *, 0x18);
        if ((u16)key1 != key0) {
            return 0;
        }
        if (key0 != 0) {
            return M2C_FIELD(arg0, s32 *, 0xC) == word && fabsf(M2C_FIELD(arg0, f32 *, 0x14) - f14) <= arg_s1 && fabsf(M2C_FIELD(arg0, f32 *, 0x18) - f18) <= arg_s1;
        }
        if (fabsf(M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0xC)) - M2C_BITWISE(f32, word)) <= arg_s1) {
            if (fabsf(M2C_FIELD(arg0, f32 *, 0x10) - f10) <= arg_s0) {
                return fabsf(M2C_FIELD(arg0, f32 *, 0x14) - f14) <= arg_s1;
            }
            return 0;
        }
    }
    return 0;
}
