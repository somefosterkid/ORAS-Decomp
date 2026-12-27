//! DllField:0x00034DE0 sub_DllField_00034DE0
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



extern s32 data_DllField_000F30D4;

extern "C" s32 sub_DllField_00034DE0(u8 *arg0, u32 arg1, s32 arg2) {
    u8 * h1 = arg0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s8 temp_r3;
    s8 temp_r3_c;
    s32 var_ip;
    u32 var_ip_2;
    u32 var_r1_2;
    u32 var_r5;
    u8 temp_ip;
    u8 temp_ip_2;
    u8 temp_r5;
    u8 temp_r6;
    u8 *temp_r4;
    u8 *temp_r5_2;
    u8 *temp_r6_2;
    if (arg1 >= 0xFU) {
        goto block_39;
    }
    temp_r4 = (u8 *)((s32 *)((u8 *)(&data_DllField_000F30D4) + (arg1 * 0xC)));
    {
        s32 rc = M2C_FIELD(temp_r4, s8 *, 1);
        var_ip = rc;
    }
    temp_r3 = M2C_FIELD(temp_r4, s8 *, 0);
    bool h3 = var_ip == 0;
    temp_r3_c = temp_r3;
    if (h3) {
        goto loop_4;
    }
    if (var_ip == 1) {
        goto block_20;
    }
    goto block_39;
loop_4:
    if (M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 4) != arg1) {
        goto block_18;
    }
    if (temp_r3_c == 0) {
        goto block_39;
    }
    var_r1_2 = temp_r3_c & 1;
    var_r5 = 0;
    for (; var_r5 < var_r1_2; var_r5++) {
        if (M2C_FIELD((temp_r4 + var_r5), u8 *, 4) == arg2) {
            var_r0 = M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 0x24);
            var_r1 = var_r5 * 0x13;
            goto block_13;
        }
    }
block_10:
    if (!((u32) temp_r3_c <= var_r1_2)) {
loop_11:
        temp_r5_2 = temp_r4 + var_r1_2;
        if (M2C_FIELD(temp_r5_2, u8 *, 4) != arg2) {
            goto block_14;
        }
        var_r2 = var_r1_2 * 3;
        var_r0 = M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 0x24);
        goto block_33;
block_13:
        return var_r0 + (var_r1 * 4);
block_14:
        if (M2C_FIELD(temp_r5_2, u8 *, 5) != arg2) {
            goto block_16;
        }
        return M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 0x24) + ((var_r1_2 * 0x4C) + 0x4C);
block_16:
        var_r1_2 += 2;
        if ((u32) temp_r3_c > var_r1_2) {
            goto loop_11;
        }
        goto block_39;
block_18:
        var_ip += 1;
        if ((u32) var_ip < 2U) {
            goto loop_4;
        }
        goto block_39;
block_20:
        if (M2C_FIELD(temp_r4, u8 *, 2) != M2C_FIELD(arg0, s32 *, 0)) {
            goto block_39;
        }
        if (temp_r3_c == 0) {
            goto block_39;
        }
        s8 h2 = temp_r3_c;
        var_r1_2 = h2 & 1;
        {
            s32 val = 0xC;
            temp_r5 = M2C_FIELD((&data_DllField_000F30D4 + (arg1 * val)), u8 *, 3);
        }
        var_ip_2 = 0;
        for (; var_ip_2 < (u32) temp_r3_c; var_ip_2++) {
            temp_r6 = M2C_FIELD((temp_r4 + var_ip_2), u8 *, 4);
            if (temp_r6 == 8 || temp_r6 == arg2) {
                var_r1 = var_ip_2 * 0x13;
                var_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (temp_r5 * 4)), s32 *, 0);
                goto block_13;
            }
        }
block_28:
        for (; var_r1_2 < (u32) temp_r3_c; var_r1_2 += 2) {
            temp_r6_2 = temp_r4 + var_r1_2;
            temp_ip = M2C_FIELD(temp_r6_2, u8 *, 4);
            if (temp_ip == 8) {
                goto block_32;
            }
            if (temp_ip == arg2) {
                goto block_32;
            }
            goto block_34;
block_32:
            var_r2 = var_r1_2 * 3;
            var_r0 = M2C_FIELD((M2C_FIELD(h1, s32 *, 0x18) + (temp_r5 * 4)), s32 *, 0);
block_33:
            var_r1 = var_r2 + (var_r1_2 * 0x10);
            goto block_13;
block_34:
            temp_ip_2 = M2C_FIELD(temp_r6_2, u8 *, 5);
            if (temp_ip_2 == 8) {
                return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (temp_r5 * 4)), s32 *, 0) + ((var_r1_2 * 0x4C) + 0x4C);
            }
            if (temp_ip_2 == arg2) {
                goto block_37;
            }
            goto block_38;
block_37:
            s32 h0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (temp_r5 * 4)), s32 *, 0) + ((var_r1_2 * 0x4C) + 0x4C);
            return h0;
block_38:
            continue;
        }
    }
block_39:
    return 0;
}
