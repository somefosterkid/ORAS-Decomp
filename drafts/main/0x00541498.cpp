//@flags: fpreg
//! 0x00541498 sub_main_00541498
#include "types.h"
#include "Unk_Words.h"
#include "nw_ut_Flag_g6t897.h"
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



extern "C" u8 *sub_main_00541498(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg_s0) {
    s32 first1_2;
    s32 first2_2;
    s32 first1;
    s32 first2;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r3;
    u64 temp_ret;
    u64 temp_ret_2;
    s32 var_r0_5;
    s32 var_r1_2;
    s32 var_r6;
    s32 var_sb;
    u8 **temp_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r1_3;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r1;
    u8 **at_5;
    var_sb = 1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r0 = temp_r1 & ~0xC0000000;
    if (temp_r0 > (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x10) - M2C_FIELD(arg0, u8 **, 0xC)) >> 4)) {
        goto block_16;
    }
    if (temp_r0 == 0) {
        goto block_3;
    }
            var_r6 = temp_r0 * 2;
    goto block_4;
block_3:
            var_r6 = 1;
block_4:
    if ((s32) (temp_r1 & ~0xC0000000) >= var_r6) {
        goto block_16;
        }
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 8);
            var_sb = 0;
    if (temp_r0_2 == 0) {
        goto L12;
    }
    if ((temp_r1 & 0xC0000000) != 0x40000000) {
                goto L12;
            }
            const s32 &k = 0x20;
            u8 * (*fn)(u8 **, s32, s32) = M2C_FIELD(*temp_r0_2, u8 *(**)(u8 **, s32, s32), 8);
            var_r0_2 = fn(temp_r0_2, var_r6 * 0x10, k);
            temp_r5 = var_r0_2;
            if (temp_r5 == 0) {
                goto L12;
            }
            var_r1 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r3 = M2C_FIELD((arg0 + 0xC), u8 **, 4);
    if (var_r1 == temp_r3) {
        goto block_13;
    }
loop_9:
    if (var_r0_2 == 0) {
        goto block_11;
    }
                        first1_2 = (s32) M2C_FIELD(var_r1, s32 *, 0);
                        first2_2 = (s32) M2C_FIELD(var_r1, s32 *, 4);
                        M2C_FIELD(var_r0_2, s32 *, 0) = first1_2;
                        M2C_FIELD(var_r0_2, s32 *, 4) = first2_2;
                        M2C_FIELD(var_r0_2, s32 *, 8) = (s32) M2C_FIELD(var_r1, s32 *, 8);
                        M2C_FIELD(var_r0_2, s32 *, 0xC) = (s32) M2C_FIELD(var_r1, s32 *, 0xC);
block_11:
                    var_r1 += 0x10;
                    var_r0_2 += 0x10;
    if (var_r1 != temp_r3) {
        goto loop_9;
    }
                        var_sb = (s32) (M2C_FIELD(arg0, u8 **, 0x10) - M2C_FIELD(arg0, u8 **, 0xC)) >> 4;
block_13:
    if (M2C_FIELD(arg0, u8 **, 0xC) == 0) {
        goto block_15;
                    }
                M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 0xC)(M2C_FIELD(arg0, u8 ***, 8));
block_15:
                M2C_FIELD(arg0, u8 **, 0x10) = (u8 *) (temp_r5 + (var_sb * 0x10));
                {
                    at_5 = &M2C_FIELD(arg0, u8 **, 0xC);
                    *at_5 = temp_r5;
                }
                var_sb = 1;
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((M2C_FIELD(arg0, s32 *, 0x14) & 0xC0000000) | var_r6);
block_16:
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x10);
    if (temp_r0_3 == 0) {
        goto block_18;
                }
        { Unk_Words<2> words = M2C_FIELD(arg1, Unk_Words<2> *, 0x0); M2C_FIELD(temp_r0_3, Unk_Words<2> *, 0x0) = words; }
        M2C_FIELD(temp_r0_3, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
block_18:
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *) (M2C_FIELD(arg0, u8 **, 0x10) + 0x10);
L12:
    if (var_sb != 0) {
        var_r0 = 0;
        return var_r0;
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x10) - 0x10;
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        var_r0_4 = 0;
        if (arg2 == 0) {
            var_r0_4 = M2C_FIELD(arg0, u8 ***, 0x18);
        } else if (arg2 == 1) {
            var_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1C);
        } else if (arg2 == 2) {
            var_r0_4 = M2C_FIELD(arg0, u8 ***, 0x24);
        } else if (arg2 == 3) {
            var_r0_4 = M2C_FIELD(arg0, u8 ***, 0x20);
        }
    } else {
        if (arg2 != 1) {
            if (!(nw::ut::CheckFlag<u32>(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 8), s32 *, 0x2C), 4U))) {
                var_r0_3 = 0;
                if (arg2 == 0) {
                    var_r0_3 = M2C_FIELD(arg0, u8 ***, 0x18);
                } else if (arg2 == 2) {
                    var_r0_3 = M2C_FIELD(arg0, u8 ***, 0x24);
                } else if (arg2 == 3) {
                    var_r0_3 = M2C_FIELD(arg0, u8 ***, 0x20);
                }
                temp_ret = M2C_FIELD(*var_r0_3, s64 (**)(u8 **, u8 *, s32, f32), 8)(var_r0_3, temp_r5_2, arg3, arg_s0);
                temp_r0_4 = (u32) temp_ret;
                temp_r1_2 = (u32) (temp_ret >> 32);
                M2C_FIELD(temp_r5_2, s32 *, 0) = temp_r0_4;
                M2C_FIELD(temp_r5_2, s32 *, 4) = temp_r1_2;
                temp_r2 = M2C_FIELD(temp_r5_2, u8 **, 8);
                M2C_FIELD(temp_r2, s32 *, 0x78) = temp_r0_4;
                M2C_FIELD(temp_r2, s32 *, 0x7C) = temp_r1_2;
                temp_r0_5 = M2C_FIELD(temp_r5_2, u8 **, 8);
                M2C_FIELD(temp_r0_5, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_5, s32 *, 0x2C) | 4);
                var_r0 = temp_r5_2;
                return var_r0;
            }
            temp_r1_3 = M2C_FIELD(temp_r5_2, u8 **, 8);
            var_r0_5 = M2C_FIELD(temp_r1_3, s32 *, 0x78);
            var_r1_2 = M2C_FIELD(temp_r1_3, s32 *, 0x7C);
            M2C_FIELD(temp_r5_2, s32 *, 0) = var_r0_5;
            M2C_FIELD(temp_r5_2, s32 *, 4) = var_r1_2;
            var_r0 = temp_r5_2;
            return var_r0;
        }
        var_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1C);
    }
    temp_ret_2 = M2C_FIELD(*var_r0_4, s64 (**)(u8 **, u8 *, s32, f32), 8)(var_r0_4, temp_r5_2, arg3, arg_s0);
    var_r0_5 = (u32) temp_ret_2;
    var_r1_2 = (u32) (temp_ret_2 >> 32);
    M2C_FIELD(temp_r5_2, s32 *, 0) = var_r0_5;
    M2C_FIELD(temp_r5_2, s32 *, 4) = var_r1_2;
    var_r0 = temp_r5_2;
    return var_r0;
}
