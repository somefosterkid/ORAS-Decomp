//@flags: fpreg
//! DllField:0x0000A0A4 sub_DllField_0000A0A4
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000370(s32, int);
extern "C" s32 sub_DllField_000005A8(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllField_000005D0(s32);
extern "C" s32 sub_DllField_000005E8(...);
extern "C" s32 sub_DllField_00000628(s32);
extern "C" s32 sub_DllField_00000658(s32, int, int);
extern "C" s32 sub_DllField_00000660(void);
extern "C" s32 sub_DllField_00000668(void);
extern "C" s32 sub_DllField_00000670(s32);
extern "C" s32 sub_DllField_00000678(s32);
extern "C" s32 sub_DllField_00000680(s32);
extern "C" s32 sub_DllField_00000688(s32);
extern "C" s32 sub_DllField_00000690(s32);
extern "C" s32 sub_DllField_000099D8(s32, s32, s32, s32, u8 *, s32 *, s32, s32, s32);
extern "C" s32 sub_DllField_00092C34(u8 *, s32);
extern "C" s32 sub_DllField_00092D44(u8 *, s32);
extern "C" s32 sub_DllField_00092F1C(u8 *);


















extern "C" s32 sub_DllField_0000A0A4(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *arg0_s3800;
    u8 *temp_r6_s920;
    u8 *temp_r0_4_s4;
    u8 *temp_r4_in;
    u8 *arg0_c = arg0;
    u8 *arg0_c_s = arg0_c;
    u8 *sp0;
    s32 sp24;
    s32 sp28;
    s32 twinVec[3];
    s32 *sp4;
    s32 spC;
    s32 var_r8;
    s16 var_r2;
    s16 var_r2_2;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r4_2;
    s32 var_fp;
    s32 var_hi;
    s32 var_r1;
    s32 var_r7;
    s32 var_sb;
    u32 temp_r0_2;
    u32 var_r0;
    u8 temp_r0_7;
    u8 *temp_r0_4;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 * h2 = arg0_c + 0x3800;
    u8 *temp_r6_2;
    u8 *var_r0_2;
    u8 *var_r0_3;
    sp0 = arg0_c;
    sp4 = arg1;
    spC = arg3;
    arg0_s3800 = h2;
    if (M2C_FIELD(arg0_s3800, u8 *, 0xEB) != 0) {
        return 0;
    }
    s32 arg1_159 = twinVec[2];
    sub_DllField_00092D44(arg0_c, arg1_159);
    temp_r0 = sub_DllField_000005E8(M2C_FIELD(arg0_c, s32 *, 0x18), arg1);
    twinVec[0] = temp_r0;
    if (temp_r0 == 0) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    var_r0 = 0;
    for (;;) {
        temp_r2 = arg0_c + (var_r0 * 0x50);
        temp_r4 = temp_r2 + 0xC00 + 0xC8;
        if (M2C_FIELD(temp_r2, s32 *, 0xD00) & 0x40000) {
            var_r0 += 1;
            if (var_r0 >= 0x64U) {
                return 0;
            }
        } else {
            break;
        }
    }
    temp_r6 = arg0_c + 0x3000;
    temp_r6_2 = temp_r6 + 0x920;
    temp_r6_s920 = temp_r6 + 0x920;
    temp_r0_2 = M2C_FIELD(temp_r6_s920, u32 *, 0x0);
    var_sb = 0;
    if (M2C_FIELD(arg0_s3800, u8 *, 0xEA) != 0) {
        var_r2 = 0x38;
        if (temp_r0_2 != 0) {
            var_r0_2 = temp_r6_2 + 4;
            if (var_r0_2 != M2C_FIELD(temp_r6_2, u8 **, 4)) {
                do {
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 4);
                    if (M2C_FIELD(var_r0_2, s32 *, -0x10) & 0x40000) {
                        var_r2 = M2C_FIELD(var_r0_2, u16 *, -0x2A) + 0x28;
                        break;
                    }
                } while (var_r0_2 != M2C_FIELD(temp_r6_2, u8 **, 4));
            }
        }
        var_fp = (0U >> 0x10) | (var_r2 << 0x10);
        if (!(M2C_FIELD(arg0_c_s, s32 *, 0x2C) != 0)) {
            var_r8 = 0x14;
            var_r7 = 0x2F;
        } else {
            var_sb = 1;
            var_r8 = -0x17;
            var_r7 = 0x2A;
        }
    } else {
        var_r2_2 = -0xB9;
        if (temp_r0_2 != 0) {
            var_r0_3 = temp_r6_2 + 4;
            {
                u8 * *g_4 = &M2C_FIELD(temp_r6_2, u8 **, 4);
                u8 * h1 = *g_4;
                if (var_r0_3 != (h1)) {
                    do {
                        var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 4);
                        if (M2C_FIELD(var_r0_3, s32 *, -0x10) & 0x40000) {
                            var_r2_2 = M2C_FIELD(var_r0_3, u16 *, -0x2C) - 0x32;
                            break;
                        }
                    } while (var_r0_3 != (*g_4));
                }
            }
        }
        var_r7 = (s32) M2C_FIELD(arg0_c_s, s16 *, 0x391A);
        {
            s32 rhs = (var_r7 << 0x10);
            var_fp = (u16) var_r2_2 | rhs;
        }
        if (!(M2C_FIELD(arg0_c_s, s32 *, 0x2C) != 0)) {
            var_r8 = 0x14;
        } else {
            var_sb = 1;
            var_r8 = -0xF;
        }
    }
    sp0 = (u8 *) (arg1);
    sp4 = (s32 *) (sp24);
    arg1_159 = sub_DllField_00000628(twinVec[0]);
    temp_r0_3 = arg1_159;
    arg2 = temp_r0_3;
    sub_DllField_00092F1C(temp_r4);
    {
        s32 *at_0 = &M2C_FIELD(temp_r4, s32 *, 0x14);
        *at_0 = (s32) M2C_FIELD(sp0, s32 *, 0xC);
    }
    temp_r0_4 = temp_r4 + 8;
    u8 * h0 = temp_r4;
    {
        s32 *at_0 = &M2C_FIELD(((u8 *) (h0 + 0x4)), s32 *, 0x4);
        *at_0 = (s32) M2C_FIELD(sp0, s32 *, 0);
    }
    s32 ahead = M2C_FIELD(twinVec[2], s32 *, 8);
    M2C_FIELD(temp_r0_4, s32 *, 4) = (s32) M2C_FIELD(twinVec[2], s32 *, 4);
    temp_r0_4_s4 = temp_r0_4 + 0x4;
    M2C_FIELD(temp_r0_4_s4, s32 *, 0x4) = (s32) ahead;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = var_fp;
    M2C_FIELD(temp_r4, s32 **, 0x18) = (s32 *) (sp24);
    M2C_FIELD(temp_r4, s32 *, 0x20) = var_fp;
    M2C_FIELD(temp_r4, s32 *, 0x38) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x38) | 0x40000);
    M2C_FIELD(temp_r4, s32 *, 0x40) = sub_DllField_00000658(temp_r0_3, 0x10, 0xFFFF);
    M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
    temp_r0_5 = sub_DllField_000005E8(sub_DllField_00000660(), sp0);
    if (!(temp_r0_5 != 0)) {
        var_r1 = M2C_FIELD(temp_r4, s32 *, 0x38);
    } else {
        M2C_FIELD(temp_r4, s32 *, 0x38) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x38) & ~0x400) | (sub_DllField_00000668() << 0xA));
        var_r1 = (M2C_FIELD(temp_r4, s32 *, 0x38) & ~0x2000) | (sub_DllField_000005D0(temp_r0_5) << 0xD);
        M2C_FIELD(temp_r4, s32 *, 0x38) = var_r1;
    }
    temp_r4_in = temp_r4;
    u8 * arg6_1 = temp_r6_2 + 0x48;
    M2C_FIELD(temp_r4_in, s32 *, 0x38) = (s32) ((((var_r1 & ~0x40000000) | (sp28 << 0x1E)) & ~0x20000000) | (arg4 << 0x1D));
    sub_DllField_000005A8(temp_r6_2, arg6_1, temp_r4 + 0x4);
    var_fp = var_r8;
    if ((u32) M2C_FIELD(arg0_c_s, u32 *, 0x392C) < 0x32U || M2C_FIELD(arg0_c_s, u8 *, 0x391C) != 2) {
        if (!(!(sp28 & ~sub_DllField_00000670(twinVec[0])))) {
            temp_r4_2 = sub_DllField_000005D0(twinVec[0]);
            twinVec[1] = sub_DllField_00000678(twinVec[0]);
            temp_fp = sub_DllField_00000680(twinVec[0]);
            temp_r0_6 = sub_DllField_00000688(twinVec[0]);
            s32 arg7_244 = (s32) (s8) M2C_FIELD(arg0_s3800, u8 *, 0xEA);
            sub_DllField_000099D8(M2C_FIELD(arg0_c_s, s32 *, 0x2C08), temp_r0_6, temp_fp, var_fp, (u8 *) (var_r7), &twinVec[1], temp_r4_2, arg7_244, var_sb);
            sub_DllField_00000690(twinVec[0]);
        }
    }
    temp_r0_7 = M2C_FIELD(arg0_s3800, u8 *, 0xEA);
    var_hi = (u32) temp_r0_7 > 0U;
    if (!(temp_r0_7 == 0)) {
        var_hi = (u32) M2C_FIELD(temp_r6_s920, u32 *, 0x0) > 4U;
    }
    if (!(!var_hi)) {
        sub_DllField_00000370(M2C_FIELD(arg0_c_s, s32 *, 0x20), 0);
    }
    sub_DllField_00092C34(arg0_c_s, arg5);
    return 1;
}
