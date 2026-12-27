//@flags: fpregO2
//! 0x0047C6E0 sub_main_0047C6E0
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



extern "C" void sub_main_0047C6E0(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 spC;
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r4;
    s32 var_r7;
    s32 var_sl;
    s16 h2;
    var_sl = 0;
    sp4 = arg0;
    do {
        s32 var_sb = 0;
        s32 sp8 = var_sl * 5;
        do {
            var_r7 = var_sb;
            s32 var_r0 = 0x40;
            var_r4 = 8;
            s32 var_r6 = 0;
            s32 h0 = var_sl;
            u32 h5 = (u32) var_sb;
            sp0 = h0;
            do {
                temp_r5 = (s16)(var_r4 * var_r4);
                h2 = (s16)var_r0;
                s8 h6 = (s8)h2;
                s8 h1 = (u8)h6 / var_r4;
                spC = var_r7 % var_r4;
                temp_r2 = sp0 / var_r4;
                sp0 = sp0 % var_r4;
                var_r0 = var_r4;
                u32 h3 = var_r7 / var_r4;
                s8 temp_r1 = (u8)(temp_r5 * (h1));
                u32 h8 = temp_r5 * (h3);
                u32 h4 = temp_r1 * temp_r2;
                s8 temp_r1_2 = (s8)((h8) + (h4));
                var_r7 = spC;
                var_r6 += temp_r1_2;
                s32 h7 = 0x1F;
                var_r4 = (s32) (var_r4 + ((u32) var_r0 >> h7)) >> 1;
            } while (var_r4 >= 1);
            if ((h5 < 0x28U) && ((u32) h0 < 0x28U)) {
                {
                    u16 *at_0 = &M2C_FIELD((arg1 + (var_r6 * 2)), u16 *, 0);
                    *at_0 = M2C_FIELD((sp4 + ((var_sb + (sp8 * 8)) * 2)), u16 *, 0);
                }
                var_sb += 1;
            } else {
                M2C_FIELD((arg1 + (var_r6 * 2)), s16 *, 0) = 0;
                var_sb += 1;
            }
        } while ((u32) var_sb < 0x40U);
        var_sl += 1;
    } while ((u32) var_sl < 0x40U);
}
