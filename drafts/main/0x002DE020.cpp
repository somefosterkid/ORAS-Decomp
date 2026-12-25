//@flags: fpreg
//! 0x002DE020 sub_main_002DE020
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u32 sub_main_00133D4C(void);
extern "C" u32 sub_main_00133E70(...);
extern "C" s32 sub_main_00146078(...);
extern "C" s32 sub_main_002DEBB4(void);
extern "C" s32 sub_main_002FF220(s32);






extern u8 data_00616EA0;

extern "C" s32 sub_main_002DE020(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 var_r0_2;

    var_r5 = arg2;
    if (data_00616EA0 != 0) {
        var_r0 = 0xD82053F9;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    temp_r0 = sub_main_00133D4C() >> 0x1F;
    if (temp_r0 != 0) {
        sub_main_00146078(temp_r0);
    }
    temp_r0_2 = sub_main_00133E70(arg0, arg1, sub_main_002FF220(arg1), 1);
    if (temp_r0_2 & 0x80000000 & 0x80000000) {
        if (temp_r0_2 == 0xD0401834) {
            var_r0 = 0xC8A053F9;
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_r0;
        }
        if ((temp_r0_2 >> 0x1F) != 0) {
            sub_main_00146078();
        }
        goto block_9;
    }
block_9:
    if (var_r5 != 0) {
        temp_r0_3 = armintr_svc35(*arg0) >> 0x1F;
        if (temp_r0_3 != 0) {
            sub_main_00146078(temp_r0_3);
        }
        var_r0 = 0;
        return var_r0;
    }
loop_15:
    temp_r0_4 = sub_main_002DEBB4();
    if (temp_r0_4 & 0x80000000 & 0x80000000) {
        if (temp_r0_4 == 0xC9405001) {
            temp_r0_5 = armintr_svc35(*arg0) >> 0x1F;
            if (temp_r0_5 != 0) {
                sub_main_00146078(temp_r0_5);
            }
            return 0xC9405001;
        }
        if ((((u32) (temp_r0_4 & 0x3FC00) >> 0xA) != 0xB) || (temp_r0_4 == 0xD82053F8)) {
            var_r0_2 = armintr_svc35(*arg0) >> 0x1F;
            if (var_r0_2 != 0) {
                goto block_23;
            }
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return 0xF9605002;
        }
        var_r5 += 1;
        if (var_r5 >= 2) {
            goto block_27;
        }
        goto loop_15;
    }
    if (var_r5 >= 2) {
block_27:
        var_r0_2 = armintr_svc35(*arg0) >> 0x1F;
        if (var_r0_2 != 0) {
block_23:
            sub_main_00146078(var_r0_2);
        }
        return 0xF9605002;
    }
    data_00616EA0 = 1;
    return 0;
}
