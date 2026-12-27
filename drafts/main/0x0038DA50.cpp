//@flags: fpregO2
//! 0x0038DA50 sub_main_0038DA50
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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



extern "C" void sub_main_0038DA50(u8 *arg0, s32 arg3, s32 arg1, u32 arg2) {
    s16 h8 = M2C_FIELD(arg0, s16 *, 0x1E);
    u8 *arg0_s = arg0;
    u16 sp0;
    s16 var_r7;
    u8 *temp_r0;
    s32 temp_r0_3;
    s32 var_r1;
    u32 temp_r1;
    u32 temp_r3;
    u32 var_r0;
    s8 var_r0_2;
    u32 var_r0_3;
    s32 h11 = (s32) h8;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *var_r5;
    var_r7 = 0;
    if (h11 <= 0) {
        return;
    }
loop_3:
    temp_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + ((var_r7 << 5) + 0x18)), u8 **, 0);
    temp_r0 = temp_r4 + 0xC;
    var_r5 = M2C_FIELD(temp_r0, u8 **, 0x14);
    if (temp_r0 == var_r5) {
        goto block_23;
    }
loop_6:
    u32 h2 = M2C_FIELD(temp_r4, s32 *, 0x40);
    if (!(M2C_FIELD(temp_r4, s32 (**)(u8 *, s32, s32), 0x38)(var_r5, arg1, h2) == 0)) {
        var_r5 = M2C_FIELD(var_r5, u8 **, 0x14);
        if (var_r5 != temp_r0) {
            goto loop_6;
        }
        goto block_23;
    }
    if (var_r5 == 0) {
        goto block_23;
    }
    u16 h3 = 0xC;
    temp_r0_2 = M2C_FIELD(var_r5, u8 **, h3);
    if (!((u32) M2C_FIELD(temp_r0_2, u32 *, 0) <= arg2)) {
        u32 h12;
        u32 h1;
        u32 h13 = arg2;
        temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 4);
        s32 h5 = 1;
        h1 = h13 & 7;
        u32 h15 = h13;
        h12 = temp_r0_3 + (h15 >> 3);
        s32 h0 = h13 >> 3;
        M2C_FIELD((temp_r0_3 + (h0)), s8 *, 0) = M2C_FIELD((h12), u8 *, 0) & ~(h5 << (h1));
    }
    temp_ip = M2C_FIELD(var_r5, u8 **, h3);
    var_r1 = 0;
    var_r0 = 0;
    temp_r3 = M2C_FIELD(temp_ip, u32 *, 0);
    u8 * h9 = temp_ip;
    if (!(!IsIndexValid(0, temp_r3))) {
        do {
            if (!(temp_r3 <= var_r0)) {
                u32 h6 = var_r0 & 7;
                u32 h7 = h6;
                u32 h4 = ((u8) M2C_FIELD((M2C_FIELD(h9, s32 *, 4) + (var_r0 >> 3)), u8 *, 0) >> (h7)) & 1;
                if (!(h4)) {
                    goto block_16;
                }
                var_r1 += 1;
            }
block_16:
            var_r0 += 1;
        } while (temp_r3 > var_r0);
        if (var_r1 == 0) {
            goto block_25;
        }
        if (!(var_r1 == 1)) {
            var_r0_2 = -2U;
        } else {
            goto block_26;
        }
block_21:
        M2C_FIELD(var_r5, s16 *, 8) = (s16) var_r0_2;
block_22:
        return;
block_23:
        s16 v_1E = M2C_FIELD(arg0_s, s16 *, 0x1E);
        var_r7 += 1;
        if ((s32) v_1E > (s32) var_r7) {
            goto loop_3;
        }
        return;
    }
block_25:
    s16 const &c0 = -1;
    M2C_FIELD(var_r5, s16 *, 8) = c0;
    return;
block_26:
    s32 h14 = 0;
    sp0 = 0;
    temp_r3_2 = M2C_FIELD(var_r5, u8 **, (u16)h3);
    temp_r1 = M2C_FIELD(temp_r3_2, u32 *, 0);
    for (var_r0_3 = h14; temp_r1 > var_r0_3; var_r0_3 += 1) {
        if (!(temp_r1 <= var_r0_3)) {
            u8 h10 = M2C_FIELD((M2C_FIELD(temp_r3_2, s32 *, 4) + (var_r0_3 >> 3)), u8 *, 0);
            if (!(((u8) h10 >> (var_r0_3 & 7)) & 1)) {
                goto block_32;
            }
            if (!(temp_r3_2 == 0)) {
                sp0 = var_r0_3;
            }
            goto block_33;
        }
block_32:
    }
block_33:
    var_r0_2 = sp0;
    goto block_21;
}
