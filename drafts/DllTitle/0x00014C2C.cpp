//@flags: fpreg
//! DllTitle:0x00014C2C sub_DllTitle_00014C2C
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



extern "C" s32 sub_DllTitle_00014C2C(u8 *arg0) {
    s32 fld_1;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    u8 *spC;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_sb;
    s32 var_r0_2;
    s32 var_r5;
    u8 **temp_r0_9;
    s32 var_r5_2;
    s32 var_r7;
    s32 temp_r0_4;
    u32 temp_sb_2;
    u8 **temp_r0_2;
    u8 **temp_r0_7;
    u8 **temp_sl;
    u8 *temp_fp;
    u8 *temp_r0_12;
    u8 *temp_r0_5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r8;
    u8 *var_r0;
    s32 *p1;
    s32 *p2;
    fld_1 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((fld_1 != 3) && (fld_1 != 8)) {
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return 0;
    }
    var_r5 = 0;
loop_5:
    temp_r6 = arg0 + (var_r5 * 4);
    p1 = &M2C_FIELD(temp_r6, s32 *, 0x474);
    temp_r0 = *p1;
    if (temp_r0 >= 0) {
        temp_r0_2 = M2C_FIELD((arg0 + (temp_r0 * 4)), u8 ***, 0x2F4);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32 *), 0x10)(temp_r0_2, &sp0);
        s32 h1 = *p1 * 0x28;
        u8 * h3 = arg0 + (h1);
        var_r0 = h3 + 0x314;
        if (var_r0 != 0) {
            temp_r0_3 = M2C_FIELD(var_r0, s32 *, 8);
            if ((temp_r0_3 != 0) && (temp_r0_3 != 1)) {
                var_r0 = (u8 *)1;
            } else {
                var_r0 = (u8 *)2;
            }
        }
        if ((s32) var_r0 <= sp0) {
            goto block_12;
        }
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return 0;
    }
block_12:
    var_r5 += 1;
    if (var_r5 >= 2) {
        var_r7 = 0;
loop_14:
        temp_fp = arg0 + (var_r7 * 4);
        spC = temp_fp;
        p2 = &M2C_FIELD(temp_fp, s32 *, 0x58);
        temp_r0_4 = *p2;
        if (temp_r0_4 >= 0) {
            if ((temp_r0_5 = arg0 + (temp_r0_4 * 0x28) + 0x314) != 0) {
                temp_r0_6 = M2C_FIELD(temp_r0_5, s32 *, 8);
                var_r5_2 = 0;
                if ((temp_r0_6 != 0) && (temp_r0_6 != 1)) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 2;
                }
                sp0 = var_r0_2;
loop_21:
                temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x1C4);
                temp_sb = var_r5_2 + (var_r7 * 2);
                temp_r0_8 = M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 8)(temp_r0_7, temp_sb);
                s32 h0 = temp_r0_8;
                if (h0 != 0) {
                    temp_r0_9 = M2C_FIELD((arg0 + (M2C_FIELD(spC, s32 *, 0x474) * 4)), u8 ***, 0x2F4);
                    temp_r6_2 = arg0 + 0x158;
                    M2C_FIELD(temp_r6_2, s8 *, 4) = M2C_FIELD(*temp_r0_9, s8 (**)(u8 **), 0x24)(temp_r0_9);
                    sp4 = h0;
                    s32 temp_r0_10 = *p2;
                    u8 * h2 = arg0 + 0x158;
                    temp_sl = M2C_FIELD((arg0 + (temp_r0_10 * 4)), u8 ***, 0x2F4);
                    temp_r8 = arg0 + (temp_r0_10 * 0x28) + 0x314;
                    temp_sb_2 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x1C4), u32 (**)(u8 **, s32), 0xC)(M2C_FIELD(arg0, u8 ***, 0x1C4), temp_sb);
                    if (((M2C_FIELD(h2, s32 *, 0x58) - M2C_FIELD(h2, s32 *, 0x5C)) != 4) && ((u32) M2C_FIELD(temp_r8, u32 *, 0x14) <= temp_sb_2) && ((0 - M2C_FIELD(*temp_sl, s32 (**)(u8 **, s32 *), 0x10)(temp_sl, &sp8)) & sp8)) {
                        temp_r0_12 = h2 + ((M2C_FIELD(h2, s32 *, 0x58) & 3) * 0x14);
                        M2C_FIELD(temp_r0_12, u8 **, 0xC) = temp_r8;
                        {
                            u8 ***at_1 = &M2C_FIELD(temp_r0_12, u8 ***, 8);
                            *at_1 = temp_sl;
                        }
                        M2C_FIELD(temp_r0_12, s32 *, 0x10) = sp4;
                        M2C_FIELD((temp_r0_12 + 0x10), u32 *, 4) = temp_sb_2;
                        M2C_FIELD(temp_r0_12, s8 *, 0x18) = 0;
                        {
                            s32 *at_4 = &M2C_FIELD(h2, s32 *, 0x58);
                            *at_4 = (s32) (M2C_FIELD(h2, s32 *, 0x58) + 1);
                        }
                        goto block_26;
                    }
                    return 0;
                }
block_26:
                var_r5_2 += 1;
                if (var_r5_2 >= sp0) {
                    goto block_27;
                }
                goto loop_21;
            }
        }
block_27:
        var_r7 += 1;
        if (var_r7 >= 2) {
            return 1;
        }
        goto loop_14;
    }
    goto loop_5;
}
