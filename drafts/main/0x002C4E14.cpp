//! 0x002C4E14 sub_main_002C4E14
#include "types.h"
#include "Unk_Rec12_002C5C8C.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


struct SpArg4_8 { s32 f0; s32 f4; };
extern "C" s32 *sub_main_002C5C8C(...);

extern s32 data_006172A8;

extern "C" s32 *sub_main_002C4E14(s32 arg0, s32 arg1, u32 arg2, s32 arg3, SpArg4_8 arg4) {
    arg3 = arg3;
    Unk_Rec12_002C5C8C rec_8;
    s32 *var_r0;
    if (M2C_FIELD(&data_006172A8, u8 *, 1) != 0) {
        var_r0 = (s32 *)0xE10113E9;
        if (arg2 <= 0x5C6U & 0xff) {
            SpArg4_8 h2 = arg4;
            if (h2.f0 == 0) {
                return (s32 *)0xE10113FD;
            }
            if (arg4.f0 != 0) {
                u32 h3 = arg2;
                u32 h1 = h3;
                if (h1 == 0) {
                    var_r0 = 0;
                    /* Duplicate return node #9. Try simplifying control flow for better match */
                    return var_r0;
                }
                if (!(arg1 & 3) && (arg1 != 0)) {
                    rec_8.m_8 = (M2C_FIELD(&data_006172A8, s32 *, 0xC));
                    u32 h4 = h1;
                    Unk_Rec12_002C5C8C h6 = rec_8;
                    h6.m_0 = h4;
                    h6.m_4 = (s32) arg4.f4;
                    Unk_Rec12_002C5C8C h8 = h6;
                    s32 * val_2 = (s32 *)&h8.m_8;
                    u32 h0 = (u32) (h4 + 3);
                    {
                        arg1 = arg1;
                        SpArg4_8 h5 = arg4;
                        s32 * rc = sub_main_002C5C8C((s32 *)&h6.m_8, *((s32 *)&h6.m_8), arg3, h5.f0, arg1, h0 >> 2);
                        var_r0 = rc;
                    }
                    if (var_r0 == (s32 *)0xC920181A) {
                        {
                            var_r0 = (s32 *)0xE0A113F8;
                            return var_r0;
                        }
                    }
                    /* Duplicate return node #9. Try simplifying control flow for better match */
                    return var_r0;
                }
                return (s32 *)0xE10113F1;
            }
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = (s32 *)0xE0A113F8;
    return var_r0;
}
