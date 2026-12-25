//! DllKawaigari:0x0001FCE0 sub_DllKawaigari_0001FCE0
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


extern "C" s32 sub_DllKawaigari_000001A8(u8 *, s32);
extern "C" s32 sub_DllKawaigari_00000468(void*, u32, u32);


static __forceinline s32 Step1(s32 arg0, s32 arg1, u8 *arg2, s32 &var_ip, s32 var_r0, u8 * &temp_r1_2, u8 *temp_r2) {
    s32 temp_r3;
    temp_r1_2 = arg2 + (var_r0 * 4);
    if (!((s32) M2C_FIELD((M2C_FIELD(temp_r2, s32 *, 4) + arg1), u8 *, 0) <= (s32) M2C_FIELD((arg0 + (var_r0 * 4)), s32 *, 0x12CC))) {
        var_ip = 1;
        M2C_FIELD((arg2 + 0xD0 + (var_r0 * 4)), s32 *, 0) = var_ip;
    } else {
        var_ip = 0;
    }
    M2C_FIELD((arg2 + 0xD0 + (var_r0 * 4)), s32 *, 0) = var_ip;
    temp_r3 = M2C_FIELD(temp_r2, s32 *, 0x5C);
    return temp_r3;
}
extern "C" void sub_DllKawaigari_0001FCE0(s32 arg0, s32 arg1, u8 *arg2) {
    u8 * arg2_self = arg2;
    u8 *sp0;
    s32 *sp4;
    s32 *var_lr;
    s32 *var_r0_2;
    s32 *var_r1;
    s32 *var_r2_2;
    s32 *var_r3;
    s32 temp_fp;
    s32 temp_ip;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r8;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_r0;
    s32 var_r2;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *var_r1_2;
    u8 *var_r2_3;
    temp_r1 = (u8 *) (arg0 + 0x1000);
    sp0 = arg2_self + 4;
    temp_r8 = M2C_FIELD(temp_r1, s32 *, 0x2C0);
    temp_r5 = M2C_FIELD((temp_r1 + 0x2C0), s32 *, 8);
    M2C_FIELD(arg2_self, s32 *, 0x198) = 0;
    temp_fp = temp_r5 * 4;
    sub_DllKawaigari_00000468(sp0, temp_fp, 0xF);
    sub_DllKawaigari_000001A8(arg2_self, temp_fp);
    var_r0 = 0;
    if (!(temp_r8 <= 0)) {
        sp4 = (s32 *)(arg2_self + (temp_r5 * 4));
    } else {
        goto block_17;
    }
loop_3:
    temp_r2 = (u8 *) (arg0 + (var_r0 * 0x60));
    temp_r3 = Step1(arg0, arg1, arg2, var_ip, var_r0, temp_r1_2, temp_r2);
    if (!(temp_r3 <= 0)) {
        u8 * val = temp_r1_2 + 8;
        var_lr = (s32 *)(val + (temp_r3 * 4));
        var_r3 = (s32 *) (M2C_FIELD((temp_r2 + (var_ip * 4)), s32 *, 0x2C) + (temp_r3 * 4));
        if (temp_r3 & 1) {
            var_r3 = (s32 *)((u8 *)(var_r3) - 4);
            var_lr = (s32 *)((u8 *)(var_lr) - 4);
            *var_lr = *var_r3;
        }
        var_r2 = (s32) M2C_FIELD(temp_r2, s32 *, 0x5C) >> 1;
        if (var_r2 != 0) {
loop_10:
            var_r2 -= 1;
            M2C_FIELD(var_lr, s32 *, -4) = (s32) M2C_FIELD(var_r3, s32 *, -4);
            var_r3 = (s32 *)((u8 *)(var_r3) - 8);
            var_lr = (s32 *)((u8 *)(var_lr) - 8);
            *var_lr = *var_r3;
            if (var_r2 != 0) {
                goto loop_10;
            }
        }
    }
    if (!(temp_r5 <= 0)) {
        var_r2_2 = (s32 *)(temp_r1_2 + (temp_r5 * 4) + 8);
        var_r1 = sp4;
        if (temp_r5 & 1) {
            var_r2_2 = (s32 *)((u8 *)(var_r2_2) - 4);
            temp_r3_2 = M2C_FIELD(var_r1, s32 *, -4) + *var_r2_2;
            var_r1 = (s32 *)((u8 *)(var_r1) - 4);
            *var_r1 = temp_r3_2;
        }
        var_r3_2 = temp_r5 >> 1;
        if (var_r3_2 == 0) {
            goto block_16;
        }
loop_15:
        var_r3_2 -= 1;
        M2C_FIELD(var_r1, s32 *, -4) = (s32) (M2C_FIELD(var_r1, s32 *, -4) + M2C_FIELD(var_r2_2, s32 *, -4));
        var_r2_2 = (s32 *)((u8 *)(var_r2_2) - 8);
        temp_ip = M2C_FIELD(var_r1, s32 *, -8) + *var_r2_2;
        var_r1 = (s32 *)((u8 *)(var_r1) - 8);
        *var_r1 = temp_ip;
        if (var_r3_2 != 0) {
            goto loop_15;
        }
    }
block_16:
    var_r0 += 1;
    if (temp_r8 > var_r0) {
        goto loop_3;
    }
block_17:
    if (!(temp_r5 <= 0)) {
        var_r0_2 = (s32 *)(sp0 + (temp_r5 * 4));
        var_r1_2 = (u8 *) (arg0 + (temp_r5 * 4) + 0x1000 + 0x2C4);
        var_r2_3 = arg2_self + (temp_r5 * 4);
        if (temp_r5 & 1) {
            if (M2C_FIELD(var_r0_2, s32 *, -4) != 0) {
                if ((s32) M2C_FIELD(var_r2_3, s32 *, -4) <= (s32) M2C_FIELD(var_r1_2, s32 *, -4)) {
                    goto block_22;
                }
                var_r3_3 = 1;
            } else {
block_22:
                var_r3_3 = 0;
            }
            var_r0_2 = (s32 *)((u8 *)(var_r0_2) - 4);
            *var_r0_2 = var_r3_3;
            var_r2_3 -= 4;
            var_r1_2 -= 4;
            M2C_FIELD(arg2_self, s32 *, 0x198) = (s32) (var_r3_3 + M2C_FIELD(arg2_self, s32 *, 0x198));
        }
        var_r3_4 = temp_r5 >> 1;
        if (var_r3_4 == 0) {
            return;
        }
loop_25:
        if (M2C_FIELD(var_r0_2, s32 *, -4) != 0) {
            if ((s32) M2C_FIELD(var_r2_3, s32 *, -4) <= (s32) M2C_FIELD(var_r1_2, s32 *, -4)) {
                goto block_28;
            }
            var_ip_2 = 1;
        } else {
block_28:
            var_ip_2 = 0;
        }
        M2C_FIELD(var_r0_2, s32 *, -4) = var_ip_2;
        M2C_FIELD(arg2_self, s32 *, 0x198) = (s32) (var_ip_2 + M2C_FIELD(arg2_self, s32 *, 0x198));
        if (M2C_FIELD(var_r0_2, s32 *, -8) != 0) {
            if ((s32) M2C_FIELD(var_r2_3, s32 *, -8) <= (s32) M2C_FIELD(var_r1_2, s32 *, -8)) {
                goto block_32;
            }
            var_ip_3 = 1;
        } else {
block_32:
            var_ip_3 = 0;
        }
        M2C_FIELD(var_r0_2, s32 *, -8) = var_ip_3;
        var_r0_2 = (s32 *)((u8 *)(var_r0_2) - 8);
        var_r3_4 -= 1;
        var_r2_3 -= 8;
        var_r1_2 -= 8;
        M2C_FIELD(arg2_self, s32 *, 0x198) = (s32) (M2C_FIELD(arg2_self, s32 *, 0x198) + *var_r0_2);
        if (var_r3_4 != 0) {
            goto loop_25;
        }
    }
block_34:
    return;
}
