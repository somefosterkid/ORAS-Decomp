//@flags: fpregO2
//! 0x0038B928 sub_main_0038B928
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



static __forceinline void Step1(u32 &sp0, u32 var_r0_3) {
    if (!(&sp0 == 0)) {
                        sp0 = var_r0_3;
                    }
}
extern "C" s16 sub_main_0038B928(u8 *arg0, s32 arg1, u32 arg2) {
    arg0 = arg0;
    u32 arg1_t = (u32)arg1;
    u32 sp0;
    s16 var_fp;
    s16 var_r7;
    u8 *temp_r0;
    s32 temp_r1_2;
    s32 var_r1;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *var_r5;
    s16 v_1E;
    u32 val;
    var_fp = 0;
    var_r7 = 0;
    if (!((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0)) {
        goto loop_3;
    }
    goto block_20;
loop_3:
    temp_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + ((var_r7 << 5) + 0x18)), u8 **, 0);
    temp_r0 = temp_r4 + 0xC;
    var_r5 = M2C_FIELD(temp_r4, u8 **, 0x20);
    if (!(var_r5 == temp_r0)) {
        goto loop_6;
    }
    goto block_21;
loop_6:
    arg1 = arg1;
    if (!(M2C_FIELD(temp_r4, s32 (**)(u8 *, s32, s32), 0x38)(var_r5, arg1, M2C_FIELD(temp_r4, s32 *, 0x40)) == 0)) {
        var_r5 = M2C_FIELD(var_r5, u8 **, 0x14);
        if (var_r5 != temp_r0) {
            goto loop_6;
        }
        goto block_21;
    } else {
        if (var_r5 == 0) {
            goto block_21;
        }
        temp_r1 = M2C_FIELD(var_r5, u8 **, 0xC);
        s32 h6 = (u32) M2C_FIELD(temp_r1, u32 *, 0);
        if (!(h6 <= arg2)) {
            u32 h15 = arg1_t & 7;
            s32 h7 = 1;
            temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 4);
            u32 h0 = M2C_FIELD((temp_r1_2 + (arg1_t >> 3)), u8 *, 0) | (h7 << (h15));
            u32 h10 = arg1_t >> 3;
            M2C_FIELD((temp_r1_2 + (h10)), s8 *, 0) = h0;
        }
        s32 h16 = 0;
        temp_ip = M2C_FIELD(var_r5, u8 **, 0xC);
        var_r1 = h16;
        var_r0 = 0;
        temp_r3 = M2C_FIELD(temp_ip, u32 *, 0);
        if (!IsIndexValid(0, temp_r3)) {
            goto block_23;
        }
        do {
            u32 h2 = var_r0;
            if (!(temp_r3 <= var_r0)) {
                u32 h12 = h2;
                if (!(((u8) M2C_FIELD((M2C_FIELD(temp_ip, s32 *, 4) + (h12 >> 3)), u8 *, 0) >> (h12 & 7)) & 1)) {
                    goto block_16;
                }
                var_r1 += 1;
            }
block_16:
            var_r0 += 1;
        } while (temp_r3 > var_r0);
        if (var_r1 == 0) {
            goto block_23;
        }
        if (var_r1 != 1) {
            var_fp = 1;
            M2C_FIELD(var_r5, s16 *, 8) = (-2);
block_20:
            return var_fp;
block_21:
            v_1E = M2C_FIELD(arg0, s16 *, 0x1E);
            var_r7 += 1;
            if ((s32) v_1E > (s32) var_r7) {
                goto loop_3;
            }
            goto block_20;
block_23:
            var_r0_2 = -1U;
        } else {
            sp0 = 0;
            s32 h11 = 0;
            var_r0_3 = (s8)h11;
            temp_ip_2 = M2C_FIELD(var_r5, u8 **, 0xC);
            temp_r3_2 = M2C_FIELD(temp_ip_2, u32 *, 0);
            val = 0U;
            u32 h4 = (s16)var_r0_3;
            if (!(temp_r3_2 <= val)) {
                do {
                    u8 * h13 = temp_ip_2;
                    if (!(temp_r3_2 <= var_r0_3)) {
                        s32 h1 = h4 & 7;
                        u32 h8 = var_r0_3 >> 3;
                        u8 * h14 = h13;
                        u32 h5 = M2C_FIELD((M2C_FIELD(h14, s32 *, 4) + (h8)), u8 *, 0);
                        s32 h9 = (u8) h5;
                        if (!((h9 >> (h1)) & 1)) {
                            goto block_30;
                        }
                        Step1(sp0, (u16)var_r0_3);
                        goto block_31;
                    }
block_30:
                    var_r0_3 += 1;
                } while (temp_r3_2 > var_r0_3);
            }
block_31:
            var_r0_2 = sp0;
            var_fp = 1;
        }
        M2C_FIELD(var_r5, s16 *, 8) = (s16) var_r0_2;
        goto block_20;
    }
}
