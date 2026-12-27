#include <math.h>
//! 0x004D5054 sub_main_004D5054
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" f32 _Z12sub_003C9D40jff(u16, f32, f32);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003C9CF0(u8 **, s32);
extern "C" f32 sub_main_003D4184(u32, f32);
extern "C" s32 sub_main_004D551C(u8 **, s32);
extern "C" u8 *sub_main_004D5D90(u8 **, s32, s32);
extern "C" s32 sub_main_004D6E84(u8 **, s32);







extern s32 data_00581C70;
extern f32 data_005A4310;

extern "C" s32 sub_main_004D5054(u8 **arg0, u8 *arg1, u8 *arg2, u8 *arg3, f32 arg_s0, f32 arg_s1, f32 arg_s2) {
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s16;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s25;
    f32 temp_s22;
    f32 temp_s26;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s16;
    f32 var_s17;
    f32 var_s17_2;
    f32 var_s19;
    f32 var_s23;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u16 temp_r0_4;
    u32 var_r0_2;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_3;
    u8 *temp_r2;
    u8 *var_r4;
    temp_s19 = data_005A4310;
    s32 ahead = M2C_FIELD(arg2, s32 *, 4);
    {
        f32 rc = M2C_FIELD(arg2, f32 *, 0);
        var_s23 = rc;
    }
    temp_r2 = arg2 + 4;
    var_r7 = ahead;
    var_s17 = M2C_FIELD((temp_r2 + 4), f32 *, 4);
    temp_s16 = M2C_FIELD(temp_r2, f32 *, 4);
    if (!(!(fabsf(arg_s0) <= temp_s19))) {
        if (fabsf(arg_s1) <= temp_s19) {
        } else {
            goto block_5;
        }
    } else {
        goto block_5;
    }
    M2C_FIELD(arg3, f32 *, 0) = var_s23;
    M2C_FIELD(arg3, s32 *, 4) = var_r7;
    M2C_FIELD(arg3, f32 *, 8) = temp_s16;
    M2C_FIELD(arg3, f32 *, 0xC) = var_s17;
    return 1;
block_5:;
    u32 v_10_3 = M2C_FIELD(arg1, u32 *, 0x10);
    var_r8 = 1;
    M2C_FIELD(*arg0, s32 (**)(u8 **, f32 *, f32 *, u8, f32, f32, s32), 0x18)(arg0, &sp4, &sp8, (u8) v_10_3, arg_s1, arg_s0, 1);
    var_s16 = temp_s16 + sp8;
    temp_s20 = (f32) M2C_FIELD(arg1, u16 *, 0x3C) * arg_s2;
    s32 (*fn)(u8 **, f32 *, f32 *, u8, f32, f32) = M2C_FIELD(*arg0, s32 (**)(u8 **, f32 *, f32 *, u8, f32, f32), 0x18);
    fn(arg0, &spC, &sp10, 1U, 0.0f, M2C_BITWISE(f32, (u8) M2C_FIELD(arg1, u32 *, 0x10)));
    temp_s26 = arg_s1 - spC;
    temp_s25 = arg_s0 - sp10;
    f32 temp_s20_in = temp_s20;
    {
        f32 rc = !(!(fabsf(var_s16) <= temp_s19)) ? 0.0f : var_s16 / temp_s20_in;
        var_s19 = rc;
    }
    var_r4 = arg1;
    temp_s22 = arg_s2 * 0.5f;
    var_r6 = 0;
    if (!(M2C_BITWISE(s32, var_s19) < 0x3F800000)) {
        u32 temp_r0_2;
        { u8 * rc = sub_main_004D5D90(arg0, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 4)); temp_r0 = rc; }
        temp_r0_c = temp_r0;
        if (!(temp_r0_c != 0)) {
            var_r8 = 0;
        } else {
            if (M2C_FIELD(arg1, s32 *, 0) != M2C_FIELD(temp_r0_c, s32 *, 8)) {
                goto block_34;
            }
            var_r4 = (u8 *) sub_main_004D551C(arg0, M2C_FIELD(temp_r0_c, s32 *, 0xC));
            var_r6 = sub_main_004D6E84(arg0, M2C_FIELD(temp_r0_c, s32 *, 0xC));
            if (((s32) var_r4 | var_r6) != 0) {
                var_s16 -= temp_s20;
                if (var_r4 == 0) {
                    goto block_19;
                } else {
                    s32 h2 = M2C_FIELD(var_r4, s32 *, 0x10);
                    var_r7 = h2;
                    {
                        f32 rc = M2C_FIELD(var_r4, f32 *, 0);
                        var_s23 = rc;
                    }
                }
                goto block_38;
            }
            var_r4 = arg1;
            sub_main_003C9CF0(arg0, M2C_FIELD(temp_r0_c, s32 *, 0xC));
            var_r8 = 0;
        }
        var_s16 = (var_s16 / var_s19) - 1.0f;
        goto block_37;
block_19:;
        temp_r0_2 = M2C_FIELD(arg1, u32 *, 0x10);
        var_r7 = M2C_FIELD(var_r6, s32 *, 0x10);
        var_s23 = M2C_FIELD(var_r6, f32 *, 0);
        if (temp_r0_2 == var_r7) {
            goto block_44;
        }
        if (!((u32) (u8) temp_r0_2 >= 8U)) {
            var_r0 = M2C_FIELD((&data_00581C70 + (u8) temp_r0_2), u8 *, 0);
        } else {
            sub_00126174(0, 0, 0);
            var_r0 = 1;
        }
        if (!(var_r0 == M2C_FIELD(var_r6, s32 *, 0x10))) {
            sub_00126174(0, 0, 0);
        }
        var_s17 = -var_s17;
        var_s16 = ((f32) M2C_FIELD(var_r6, u16 *, 0x3C) * arg_s2) - var_s16;
    } else {
        if (var_s19 < 0.0f) {
            temp_r0_3 = sub_main_004D5D90(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 4));
            if (!(temp_r0_3 != 0)) {
                var_r8 = 0;
            } else {
                if (!(M2C_FIELD(arg1, s32 *, 0) != M2C_FIELD(temp_r0_3, s32 *, 0xC))) {
                    var_r4 = (u8 *) sub_main_004D551C(arg0, M2C_FIELD(temp_r0_3, s32 *, 8));
                    var_r6 = sub_main_004D6E84(arg0, M2C_FIELD(temp_r0_3, s32 *, 8));
                    if (((s32) var_r4 | var_r6) == 0) {
                        goto block_35;
                    }
                    if (var_r4 == 0) {
                        goto block_39;
                    }
                    temp_r0_4 = M2C_FIELD(var_r4, u16 *, 0x3C);
                    var_r7 = M2C_FIELD(var_r4, s32 *, 0x10);
                    f32 h4 = var_s16 + ((f32) temp_r0_4 * arg_s2);
                    var_s23 = M2C_FIELD(var_r4, f32 *, 0);
                    temp_s0 = sub_main_003D4184(temp_r0_4, h4);
                    var_s16 = temp_s0;
                    if (temp_s0 < 0.0f) {
                    } else {
                        goto block_38;
                    }
                    sub_00126174(0, 0, 0);
                    goto block_38;
                }
block_34:;
                sub_00126174(0, 0, 0);
                return 0;
block_35:;
                var_r4 = arg1;
                sub_main_003C9CF0(arg0, M2C_FIELD(temp_r0_3, s32 *, 8));
                var_r8 = 0;
            }
            var_s16 = 0.0f;
        }
block_37:;
        if (var_r4 != 0) {
block_38:;
            s32 v_10 = M2C_FIELD(var_r4, s32 *, 0x10);
            M2C_FIELD(*arg0, s32 (**)(u8 **, f32 *, f32 *, u8, f32, f32, s32), 0x18)(arg0, &sp4, &sp8, (u8) v_10, temp_s26, temp_s25, 1);
            var_s17_2 = var_s17 + sp4;
            var_s0 = _Z12sub_003C9D40jff(M2C_FIELD(var_r4, u16 *, 0x3E), temp_s22, var_s17_2);
            goto block_45;
block_39:;
            var_r7 = M2C_FIELD(var_r6, s32 *, 0x10);
            var_r0_2 = M2C_FIELD(arg1, u32 *, 0x10);
            var_s23 = M2C_FIELD(var_r6, f32 *, 0);
            if (!(var_r0_2 == var_r7)) {
                var_s0_2 = -var_s16;
                var_s17 = -var_s17;
            } else {
                var_r0_2 = (u32) M2C_FIELD(var_r6, u16 *, 0x3C);
                var_s0_2 = var_s16 + ((f32) var_r0_2 * arg_s2);
            }
            temp_s0_2 = sub_main_003D4184(var_r0_2, var_s0_2);
            var_s16 = temp_s0_2;
            if (!(!(temp_s0_2 < 0.0f))) {
                sub_00126174(0, 0, 0);
            }
        }
    }
block_44:;
    s32 v_10_2 = M2C_FIELD(var_r6, s32 *, 0x10);
    M2C_FIELD(*arg0, s32 (**)(u8 **, f32 *, f32 *, u8, f32, f32, s32), 0x18)(arg0, &sp4, &sp8, (u8) v_10_2, temp_s26, temp_s25, 1);
    var_s17_2 = var_s17 + sp4;
    var_s0 = _Z12sub_003C9D40jff(M2C_FIELD(var_r6, u16 *, 0x3E), temp_s22, var_s17_2);
block_45:;
    temp_s0_3 = fabsf(var_s0);
    if (!(M2C_BITWISE(s32, temp_s0_3) < 0x3F800000)) {
        f32 temp_s1;
        temp_s1 = var_s17_2 / temp_s0_3;
        var_r8 = 0;
        if (!(!(temp_s1 > 0.0f))) {
            var_s17_2 = temp_s1 - 1.0f;
            goto block_49;
        }
        var_s17_2 = temp_s1 + 1.0f;
    }
block_49:;
    M2C_FIELD(arg3, f32 *, 0) = var_s23;
    u8 * h1 = arg3;
    u8 * temp_fp = h1 + 4;
    M2C_FIELD(h1, s32 *, 4) = var_r7;
    M2C_FIELD(temp_fp, f32 *, 4) = var_s16;
    u8 * h0 = temp_fp + 4;
    M2C_FIELD((h0), f32 *, 4) = var_s17_2;
    return var_r8;
}
