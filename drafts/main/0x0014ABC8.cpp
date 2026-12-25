//@flags: fpreg
//! 0x0014ABC8 sub_main_0014ABC8
#include "types.h"
#include "Unk_Rec16_0016AF04.h"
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


extern "C" s32 sub_main_00145DBC(...);
extern "C" s32 sub_main_00145DCC(...);
extern "C" s32 sub_main_0016AF04(...);
extern "C" s32 sub_main_00175028(...);
extern "C" s32 sub_main_0017E418(...);





//! 0x0014ABC8 sub_main_0014ABC8
static inline s32 ihget_ub_main_0014ABC8_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static __forceinline bool Ask1(u32 var_r6_c) {
    if (var_r6_c == 0) {
        return true;
    }
    return false;
}

extern "C" u32 sub_main_0014ABC8(u8 *arg0, s32 arg1, u8 **arg2, s32 arg3, s32 arg4) {
    s32 arg4_l = arg4;
    u8 ** arg2_l = arg2;
    s32 arg3_l = arg3;
    s32 arg1_l = arg1;
    u8 * arg0_l = arg0;
    u8 *arg0_c = arg0_l;
    s32 arg1_c83;
    u32 temp_r1;
    Unk_Rec16_0016AF04 rec_8;
    u32 temp_r7;
    u32 var_r0;
    u32 var_r6;
    var_r0 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), u32 (**)(u8 *), 0x10)(arg0_c);
    arg1_c83 = arg1_l;
    if (var_r0 == 0) {
        rec_8.m_0 = -1;
        M2C_FIELD(&rec_8.m_4, s32 *, 0) = -1;
        M2C_FIELD(&rec_8.m_4, s32 *, 4) = 0;
        if ((sub_main_0016AF04(ihget_ub_main_0014ABC8_0_c(arg0_c), arg1_c83, (s32 *)&rec_8) != 0) && (rec_8.m_0 != 0) && (rec_8.m_0 != -1)) {
            s32 arg1_c83_c = arg1_c83;
            {
                u32 rc = M2C_FIELD(*arg2_l, u32 (**)(u8 **, s32), 8)(arg2_l, rec_8.m_0);
                var_r6 = rc;
            }
            if (!(var_r6 != 0)) {
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return 0U;
            } else {
                if ((arg4_l != 0) && ((temp_r7 = sub_main_00145DCC(), temp_r1 = sub_main_00145DBC(temp_r7) + temp_r7, (temp_r7 > var_r6)) || ((u32) (var_r6 + rec_8.m_0) > temp_r1))) {
                    var_r6 = 0;
                    goto block_13;
                }
                s32 m0_c = rec_8.m_0;
                u32 var_r6_c = var_r6;
                if (sub_main_00175028(arg0_c, arg1_c83_c, var_r6_c, m0_c, 0, arg3_l) == m0_c) {
                    sub_main_0017E418(var_r6_c, m0_c);
block_13:
                    if (!Ask1(var_r6_c)) {
                        var_r0 = var_r6_c;
                        M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, s32, u32), 8)(arg0_c, arg1_c83_c, var_r6_c);
                        /* Duplicate return node #15. Try simplifying control flow for better match */
                        return var_r0;
                    }
                    /* Duplicate return node #16. Try simplifying control flow for better match */
                    return 0U;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return 0U;
            }
        }
        return 0U;
    }
    return var_r0;
}
