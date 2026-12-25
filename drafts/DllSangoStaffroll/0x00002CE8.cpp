//@flags: fpreg
//! DllSangoStaffroll:0x00002CE8 sub_DllSangoStaffroll_00002CE8
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000001A0(...);
extern "C" int sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" float * sub_DllUSSecretBase_00008FEC(...);
extern "C" void sub_DllSangoStaffroll_00002CE8(s32 arg0) {
    f32 temp_s0;
    f32 kHalf;
    f32 kNegOne;
    f32 kZero = 0.000000000e+00f;
    f32 kOne = 1.000000000e+00f;
    kNegOne = -1.000000000e+00f;
    kHalf = 5.000000000e-01f;
    f32 kHalf_l = kHalf;
    s32 var_r5 = 0;
    do {
        u8 * temp_r7 = (u8 *) (arg0 + (var_r5 * 4));
        u8 * rec = M2C_FIELD(temp_r7, u8 **, 0x88);
        if (M2C_FIELD(rec, u8 *, 0xC) != 0) {
            u8 * var_r4 = M2C_FIELD(rec, u8 **, 4);
            Vec3Init sum(kZero, kZero, kZero);
            if (var_r4 != 0) {
                do {
                    u8 *part = var_r4 + 0x28;
                    sum.x += M2C_FIELD(part, f32 *, 0x0);
                    {
                        u8 *part_2 = part + 0x4;
                        sum.y += M2C_FIELD(part_2, f32 *, 0x0);
                        sum.z += M2C_FIELD(part_2, f32 *, 0x4);
                    }
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0xC);
                } while (var_r4 != 0);
            }
            f32 temp_s1 = M2C_FIELD(M2C_FIELD(rec, u8 **, 4), f32 *, 0x4C);
            if (((M2C_BITWISE(u32, (sum.y + (temp_s1 * kHalf_l))) <= 0xC2F00000) && (M2C_BITWISE(s32, (sum.y - (temp_s1 * kHalf_l))) <= 0x42F00000)) || ((temp_s0 = sum.y + kNegOne, sum.x += kOne, sum.y = temp_s0, (M2C_BITWISE(u32, (temp_s0 + (temp_s1 * kHalf_l))) <= 0xC2F00000)) && (M2C_BITWISE(s32, (temp_s0 - (temp_s1 * kHalf_l))) <= 0x42F00000))) {
                u8 * temp_r1 = M2C_FIELD(temp_r7, u8 **, 0x88);
                u8 * temp_r0 = M2C_FIELD(temp_r1, u8 **, 4);
                u8* a_97 = temp_r0;
                {
                    u8 *at_0 = &M2C_FIELD(a_97, u8 *, 0xB7);
                    *at_0 = (u8) (M2C_FIELD(temp_r0, u8 *, 0xB7) & 0xFE);
                }
                u8 * temp_r0_2 = M2C_FIELD(temp_r1, u8 **, 8);
                M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
                M2C_FIELD(temp_r1, u8 *, 0xC) = 0U;
            }
        }
        var_r5 += 1;
    } while (var_r5 < 0x14);
}
