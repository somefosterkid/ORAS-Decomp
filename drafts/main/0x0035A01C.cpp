//@flags: fpreg
#include <math.h>
//! 0x0035A01C sub_main_0035A01C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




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

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


#include "Vec3.h"
extern "C" s32 sub_main_00358AF0(...);
extern "C" s32 sub_main_0035B914(u8 *, s32 *, s32, f32 *);
extern "C" s32 sub_main_0044FC88(s32, int, int, s32);
extern "C" s32 sub_main_004C64BC(...);
extern "C" u8 *sub_main_004C9138(...);





static __forceinline void CopyVec3(Vec3 &d, const Vec3 &s) {
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    d.x = x;
    d.y = y;
    d.z = z;
}
static __forceinline u8 * Piece1(s32 * temp_r6, u32 var_r5, s32 v1_1, s32 v2_1) { return sub_main_004C9138( v1_1 , *(s32 *)( v2_1 + (temp_r6[var_r5] * 0x1C))); }
extern "C" void sub_main_0035A01C(u8 *arg0, s32 arg1, f32 arg_s0) {
    Vec3 sp4;
    f32 sp10;
    Vec3 sp14;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s2_3;
    f32 var_s0;
    f32 var_s1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 *temp_r6;
    s32 var_r8;
    s32 var_r8_2;
    u32 var_r5;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *var_r0;
    var_r8 = 0;
    temp_r6 = M2C_FIELD(arg0, s32 **, 0xD0);
    sub_main_0035B914(arg0, temp_r6, M2C_FIELD(arg0, s32 *, 0x94), &sp10);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_s2 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_s1 = temp_s2 * 0.5f;
    temp_s0 = M2C_FIELD(arg0, f32 *, 0x20) - (temp_s2 * (f32) temp_r0);
    temp_s16 = temp_s0 + temp_s1;
    temp_s17 = (temp_s0 - (temp_s2 * (f32) (temp_r0 + M2C_FIELD(arg0, u32 *, 0xC)))) - temp_s1;
    sub_main_004C64BC(&sp14, arg0, *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)));
    M2C_FIELD(&sp14, Vec3 *, 0x0).y += arg_s0;
    sub_main_00358AF0(arg0, *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)), &sp14);
    var_r5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) <= 0U) {
        return;
    }
loop_2:
    temp_r0_2 = temp_r6[var_r5];
    if (temp_r0_2 != M2C_FIELD(arg0, s32 *, 0x94)) {
        u8 *temp_r0_3;
        sub_main_004C64BC(&sp4, arg0, *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r0_2 * 0x1C)));
        temp_s0_2 = M2C_FIELD(&sp14, Vec3 *, 0x0).y + sp10;
        sp4.y = temp_s0_2;
        if (!(arg1 >= 0)) {
            if (!(temp_s0_2 > temp_s17)) {
            } else {
                goto block_29;
            }
            temp_s0_3 = temp_s0_2 + (M2C_FIELD(arg0, f32 *, 0x28) * (f32) M2C_FIELD(arg0, u32 *, 0xC));
            sp4.y = temp_s0_3;
            var_s0 = M2C_FIELD(&sp14, Vec3 *, 0x0).y - temp_s0_3;
            temp_s2_2 = (f32) (s32) var_s0;
            temp_s1_2 = fabsf(var_s0 - temp_s2_2);
            if (!(M2C_BITWISE(s32, temp_s1_2) < 0x3F7FF972)) {
                if (!(!(temp_s2_2 >= 0.0f))) {
                    var_s0 = temp_s2_2 + 1.0f;
                } else {
                    var_s0 = temp_s2_2 - 1.0f;
                }
            } else {
                if (!(M2C_BITWISE(s32, temp_s1_2) >= 0x38D1B717)) {
                    var_s0 = temp_s2_2;
                }
            }
            var_r8_2 = (s32) ((var_s0 / M2C_FIELD(arg0, f32 *, 0x28)) + M2C_FIELD(arg0, f32 *, 0x98));
            s32 *at1 = &M2C_FIELD(arg0, s32 *, 4);
            if (!(var_r8_2 >= 0)) {
                temp_r0_3 = sub_main_004C9138(*at1, *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r6[var_r5] * 0x1C)));
                if (temp_r0_3 == 0) {
                    goto block_28;
                }
                M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
                goto block_28;
            }
            var_r0 = sub_main_004C9138(*at1, *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r6[var_r5] * 0x1C)));
            if (var_r0 != 0) {
                goto block_37;
            }
block_16:
            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x44), s32 (**)(u8 **, s32, s32, s32, s32), 8)(M2C_FIELD(arg0, u8 ***, 0x44), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 8), temp_r6[var_r5], var_r8_2);
        } else {
            if (!(temp_s16 >= temp_s0_2)) {
            } else {
                goto block_29;
            }
            temp_s0_4 = temp_s0_2 - (M2C_FIELD(arg0, f32 *, 0x28) * (f32) M2C_FIELD(arg0, u32 *, 0xC));
            sp4.y = temp_s0_4;
            var_s1 = M2C_FIELD(&sp14, Vec3 *, 0x0).y - temp_s0_4;
            temp_s2_3 = (f32) (s32) var_s1;
            temp_s0_5 = fabsf(var_s1 - temp_s2_3);
            if (!(M2C_BITWISE(s32, temp_s0_5) < 0x3F7FF972)) {
                if (!(!(temp_s2_3 >= 0.0f))) {
                    var_s1 = temp_s2_3 + 1.0f;
                } else {
                    var_s1 = temp_s2_3 - 1.0f;
                }
            } else {
                if (!(M2C_BITWISE(s32, temp_s0_5) >= 0x38D1B717)) {
                    var_s1 = temp_s2_3;
                }
            }
            var_r8_2 = (s32) ((var_s1 / M2C_FIELD(arg0, f32 *, 0x28)) + M2C_FIELD(arg0, f32 *, 0x98));
            if ((u32) M2C_FIELD(arg0, u32 *, 0x10) > (u32) var_r8_2) {
                goto block_36;
            }
            temp_r0_5 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 4), *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r6[var_r5] * 0x1C)));
            s8 *at2 = &M2C_FIELD(temp_r0_5, s8 *, 0xB7);
            if (!(temp_r0_5 == 0)) {
                *at2 = (u8) (*at2 & 0xFE);
            }
        }
block_28:
        var_r8 = 1;
block_29:
        temp_r0_6 = Piece1(temp_r6, var_r5, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
        if (!(temp_r0_6 == 0)) {
            CopyVec3(M2C_FIELD(temp_r0_6, Vec3 *, 0x28), sp4);
            M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_6, u8 *, 0xB7) & 0xCF);
        }
    }
    var_r5 += 1;
    sp10 -= M2C_FIELD(arg0, f32 *, 0x28);
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) > var_r5) {
        goto loop_2;
    }
    if (!(var_r8 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x38) == -1) {
            return;
        }
        sub_main_0044FC88(M2C_FIELD(arg0, s32 *, 0x38), 0, -1, 0);
    }
    return;
block_36:
    var_r0 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 4), *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + (temp_r6[var_r5] * 0x1C)));
    if (var_r0 == 0) {
        goto block_16;
    }
block_37:
    M2C_FIELD(var_r0, u8 *, 0xB7) = (u8) ((M2C_FIELD(var_r0, u8 *, 0xB7) & 0xFE) | 1);
    goto block_16;
}
