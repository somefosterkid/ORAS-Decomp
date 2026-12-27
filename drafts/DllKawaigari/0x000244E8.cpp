//@flags: O2
//! DllKawaigari:0x000244E8 sub_DllKawaigari_000244E8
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



static __forceinline s32 Step1(s32 arg2_s, s32 var_ip, s32 &var_r0, s32 &var_r5, u8 *temp_r3) {
    s32 temp_lr_3;
    if (!((s32) (var_ip - var_r0) <= 2)) {
                var_r0 = var_ip - 2;
            }
            temp_lr_3 = M2C_FIELD(temp_r3, s32 *, 4);
            var_r5 = *(s32 *)(arg2_s + (var_r0 * 4));
    return temp_lr_3;
}
extern "C" s32 sub_DllKawaigari_000244E8(s32 arg0, s32 arg1, s32 arg2, s32 *arg7) {
    int kHeld0;
    s32 arg2_s = arg2;
    s32 temp_fp;
    s32 temp_lr;
    s32 temp_lr_2;
    s32 temp_lr_3;
    s32 temp_r8;
    s32 var_ip;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_sb;
    u8 *temp_r3;
    var_r0 = arg0;
    if (var_r0 > arg1) {
        return -1;
    } else {
        var_ip = var_r0 + 1;
        kHeld0 = 0;
        var_r7 = var_r0;
    }
    temp_fp = arg1 + 1;
    var_r6 = *(s32 *)(arg2 + (var_r0 * 4));
    var_r1 = var_r7;
    var_r4 = var_r6;
    var_r5 = var_r4;
    var_sb = kHeld0 - (var_r4 >> 2);
    s32 var_sl = var_sb;
    if (!(temp_fp <= var_ip)) {
        do {
            temp_r8 = *(s32 *)(arg2_s + (var_ip * 4));
            temp_lr = (temp_r8 - var_r4) - (var_r4 >> 2);
            if (!(temp_lr <= var_sb)) {
                var_sb = temp_lr;
                var_r7 = var_ip;
            }
            temp_lr_2 = (temp_r8 - var_r5) - (var_r5 >> 2);
            if (!(temp_lr_2 <= var_sl)) {
                var_r1 = var_ip;
                var_sl = temp_lr_2;
            }
            if (!(temp_r8 <= var_r6)) {
                var_r6 = temp_r8;
            }
            if (!(temp_r8 >= var_r4)) {
                var_r4 = temp_r8;
            }
            if (!(temp_r8 > var_r5)) {
                var_r0 = var_ip;
            }
            temp_r3 = (u8 *) (arg2_s + (var_ip * 4));
            temp_lr_3 = Step1(arg2_s, var_ip, var_r0, var_r5, temp_r3);
            if (!(temp_r8 <= temp_lr_3) && !((s32) (var_r6 - 5) <= (s32) ((s32) (M2C_FIELD(temp_r3, s32 *, 8) + temp_lr_3) >> 1))) {
                var_r6 = temp_lr_3;
                var_r4 = var_r6;
                var_r5 = var_r6;
            }
            var_ip += 1;
        } while (var_ip < temp_fp);
    }
    *arg7 = (s32) (var_r7 + var_r1) >> 1;
    return 0;
}
