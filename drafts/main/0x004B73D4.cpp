//@flags: fpreg
//! 0x004B73D4 sub_main_004B73D4
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

//! 0x004B73D4 sub_main_004B73D4
extern "C" void sub_main_004B73D4(s32 unused, u8 *arg1, u8 *arg2, f32 arg_s0) {
    if ((M2C_BITWISE(u32, arg_s0) + 0x40800000) != 0) {
        f32 temp_s1 = M2C_FIELD(arg2, f32 *, 0xC);
        f32 temp_s2 = M2C_FIELD(arg2, f32 *, 0x1C);
        f32 temp_s3 = M2C_FIELD(arg2, f32 *, 0x2C);
        u32 flags = M2C_FIELD(arg1, u32 *, 0x3C);
        u32 var_r0;
        if (nw::ut::CheckFlag<u32>(flags, 4U)) {
            f32 m1 = temp_s1 * arg_s0;
            f32 m2 = temp_s2 * arg_s0;
            f32 m3 = temp_s3 * arg_s0;
            var_r0 = (flags & ~4U) | 0x800;
            M2C_FIELD(arg1, f32 *, 0xC) = m1;
            M2C_FIELD(arg1, f32 *, 0x1C) = m2;
            M2C_FIELD(arg1, f32 *, 0x2C) = m3;
        } else {
            f32 m1 = temp_s1 * arg_s0;
            f32 m2 = temp_s2 * arg_s0;
            f32 m3 = temp_s3 * arg_s0;
            u8* a_78 = arg1;
            f32 a1 = M2C_FIELD(a_78, f32 *, 0xC);
            f32 a2 = M2C_FIELD(arg1, f32 *, 0x1C);
            f32 a3 = M2C_FIELD(arg1, f32 *, 0x2C);
            var_r0 = flags | 0x800;
            M2C_FIELD(arg1, f32 *, 0xC) = a1 + m1;
            M2C_FIELD(arg1, f32 *, 0x1C) = a2 + m2;
            M2C_FIELD(arg1, f32 *, 0x2C) = a3 + m3;
        }
        M2C_FIELD(arg1, u32 *, 0x3C) = var_r0;
    }
}
