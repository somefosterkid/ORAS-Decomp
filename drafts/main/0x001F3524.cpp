//! 0x001F3524 sub_main_001F3524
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


extern "C" s32 sub_main_001702C8(u8 *, u8, u8 *);
extern "C" s32 sub_main_001F3F88(u8 *, u8 *, u8 *, u32, s32);


extern "C" s32 sub_main_001F3524(u8 *arg0, u8 *arg1, u32 arg2) {
    s16 temp_r0_6;
    s32 temp_r0_11;
    s32 temp_r0_11_c;
    s32 temp_r0_3;
    s8 temp_r3;
    s32 var_r0;
    u32 temp_r0_8;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 var_r6;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r2;
    u8 *temp_r7;
    u8 *var_r5;
    u8 temp_ip;
    u8 temp_ip_2;
    u8 temp_r0;
    u8 temp_r0_10;
    u8 temp_r0_2;
    u8 temp_r0_9;
    u8 temp_r0_9_c;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_r0_2;
    u8 *temp_r8;
    var_r6 = arg2;
    var_r5 = arg1;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1D);
    switch (temp_r0) {
    case 8:
        temp_r0_2 = *var_r5 & 0xF;
        M2C_FIELD(arg0, u8 *, 0x1C) = temp_r0_2;
        if ((*var_r5 & 0xF0) != 0x20) {
            break;
        }
        if (!(temp_r0_2 == 4)) {
            if (temp_r0_2 != 8) {
                break;
            }
        default: ;
        }
        {
            s32 rc = sub_main_001F3F88(arg0 + 0x1D, arg0 + 4, var_r5, arg2, M2C_FIELD(arg0, s32 *, 8));
            temp_r0_3 = rc;
        }
        var_r6 -= temp_r0_3;
        var_r5 = &var_r5[temp_r0_3];
        if (var_r6 != 0) {
        case 0:
            if (!((s32) M2C_FIELD(arg0, s16 *, 0x18) >= 0)) {
                var_r6 -= 1;
                M2C_FIELD(arg0, s16 *, 0x18) = (s16) ((*var_r5 * 2) + 1);
                temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xC);
                temp_r1 = *var_r5;
                var_r5 += 1;
                M2C_FIELD(arg0, u8 **, 0xC) = (u8 *) (temp_r0_4 + 1);
                *temp_r0_4 = temp_r1;
            }
            temp_r7 = arg0 + 0x21;
            if ((s32) M2C_FIELD(arg0, s16 *, 0x18) <= 0) {
                goto block_18;
            }
loop_9:
            if (var_r6 == 0) {
                goto block_15;
            }
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r1_2 = *var_r5;
            var_r5 += 1;
            var_r6 -= 1;
            temp_r2 = temp_r0_5 + 1;
            M2C_FIELD(arg0, u8 **, 0xC) = temp_r2;
            *temp_r0_5 = temp_r1_2;
            temp_r0_6 = (u16) M2C_FIELD(arg0, s16 *, 0x18) - 1;
            M2C_FIELD(arg0, s16 *, 0x18) = temp_r0_6;
            if (temp_r0_6 == 0) {
                goto block_16;
            }
            goto block_17;
        }
        if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
            goto block_15;
        }
        break;
    }
    var_r0 = -1;
    return var_r0;
block_15:
    return M2C_FIELD(arg0, s32 *, 4);
block_16:
    M2C_FIELD(arg0, u8 **, 0xC) = temp_r7;
    if (sub_main_001702C8(arg0 + 0x20, M2C_FIELD(arg0, u8 *, 0x1C), temp_r2) == 0) {
        return -5;
    }
block_17:
    if ((s32) M2C_FIELD(arg0, s16 *, 0x18) > 0) {
        goto loop_9;
    }
block_18:
    if ((s32) M2C_FIELD(arg0, s32 *, 4) <= 0) {
        goto block_20;
    }
loop_21:
    var_r0_2 = M2C_FIELD(arg0, u8 *, 0x1A);
    if (!((u32) var_r0_2 >= 0x20U)) {
        do {
            if (var_r6 == 0) {
                goto block_15;
            }
            temp_ip = *var_r5;
            var_r5 += 1;
            {
                s32 *g_10 = &M2C_FIELD(arg0, s32 *, 0x10);
                temp_r3 = (*g_10) | (temp_ip << var_r0_2);
                var_r0_2 = var_r0_2 + 8;
                (*g_10) = temp_r3;
                var_r6 -= 1;
                M2C_FIELD(arg0, u8 *, 0x1A) = var_r0_2;
            }
        } while ((u32) var_r0_2 < 0x20U);
    }
loop_24:
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r3_2 = M2C_FIELD((arg0 + 0xC), u32 *, 4);
    temp_ip_2 = *temp_r0_7;
    u8 temp_ip_2_s = temp_ip_2;
    temp_r0_8 = temp_r3_2 >> 0x1F;
    temp_r8 = (u8 *)(((int)temp_r0_7 & ~1) + ((temp_ip_2_s & 0x3F) * 2) + temp_r0_8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r3_2 * 2);
    M2C_FIELD(arg0, u8 **, 0xC) = (u8 *) (temp_r8 + 2);
    M2C_FIELD(arg0, u8 *, 0x1A) = (u8) (M2C_FIELD(arg0, u8 *, 0x1A) - 1);
    if (!((temp_ip_2 << temp_r0_8) & 0x80)) {
        goto block_30;
    }
    temp_r0_9 = M2C_FIELD(arg0, u8 *, 0x1C);
    temp_r0_9_c = temp_r0_9;
    temp_r3_3 = (u32) M2C_FIELD(arg0, u32 *, 0x14) >> temp_r0_9_c;
    M2C_FIELD(arg0, u32 *, 0x14) = temp_r3_3;
    temp_r3_4 = temp_r3_3 | (M2C_FIELD(temp_r8, u8 *, 2) << (0x20 - temp_r0_9_c));
    M2C_FIELD(arg0, u32 *, 0x14) = temp_r3_4;
    M2C_FIELD(arg0, u8 **, 0xC) = temp_r7;
    temp_r0_10 = temp_r0_9_c + M2C_FIELD(arg0, u8 *, 0x1B);
    M2C_FIELD(arg0, u8 *, 0x1B) = temp_r0_10;
    if (!((s32) M2C_FIELD(arg0, s32 *, 4) > (s32) (temp_r0_10 >> 3))) {
        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (temp_r3_4 >> (0x20 - temp_r0_10));
        M2C_FIELD(arg0, u8 *, 0x1B) = 0x20U;
        goto block_29;
block_27:
        return -5;
    }
    switch (temp_r0_10) {
    case 0x20:
block_29:
        *M2C_FIELD(arg0, u32 **, 0) = M2C_FIELD(arg0, u32 *, 0x14);
        M2C_FIELD(arg0, u32 **, 0) = (u32 *) ((u32 *)((u8 *)(M2C_FIELD(arg0, u32 **, 0)) + 4));
        temp_r0_11 = M2C_FIELD(arg0, s32 *, 4) - 4;
        temp_r0_11_c = temp_r0_11;
        M2C_FIELD(arg0, s32 *, 4) = temp_r0_11_c;
        M2C_FIELD(arg0, u8 *, 0x1B) = 0U;
        if (!(temp_r0_11_c <= 0)) {
        default:
block_30:
            if (M2C_FIELD(arg0, u8 *, 0x1A) != 0) {
                goto loop_24;
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 4) > 0) {
                goto loop_21;
            }
        }
block_20:
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            break;
        }
        if (var_r6 <= 0x20U) {
            break;
        }
        var_r0 = -3;
        return var_r0;
    }
    return 0;
}
