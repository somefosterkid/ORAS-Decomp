//! 0x004A7EFC sub_main_004A7EFC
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


extern "C" s32 sub_main_00177E80(...);
extern "C" s32 sub_main_002FF220(s32);


//! 0x004A7EFC sub_main_004A7EFC
extern "C" u8 sub_main_004A7EFC(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_fp;
    u8 temp_r0_2;
    s32 var_r1;
    s8 temp_r0;
    u32 temp_r1;
    u32 var_r7;
    u8 var_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r8;
    u8 *temp_sb;
    u8 *temp_sb_c;

    if (M2C_FIELD(arg1, u8 *, 0) == 1) {
        var_r1 = M2C_FIELD(arg0, s32 *, 4);
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0);
    }
    temp_r5 = M2C_FIELD((arg0 + (var_r1 * 4)), u8 **, 0x10);
    temp_r8 = M2C_FIELD(temp_r5, s32 *, 0x38) + temp_r5;
    temp_sb = M2C_FIELD(temp_r5, s32 *, 0x30) + temp_r5;
    temp_sb_c = temp_sb;
    temp_fp = sub_main_002FF220(arg2);
    var_r7 = 0;
    if ((u32) M2C_FIELD(temp_r5, u32 *, 0x34) > 0U) {
loop_6:
        temp_r6 = temp_sb_c + (var_r7 * 8);
        if ((sub_main_00177E80(arg2, M2C_FIELD(temp_r6, s32 *, 0) + temp_r8, temp_fp) != 0) || ((temp_r0 = *(M2C_FIELD(temp_r6, s32 *, 0) + (temp_r8 + temp_fp)), (temp_r0 != 0)) && (temp_r0 != 0x2E))) {
            var_r7 += 1;
            if (!((u32) M2C_FIELD(temp_r5, u32 *, 0x34) <= var_r7)) {
              goto loop_6;
            }
            else {
                /* Duplicate return node #23. Try simplifying control flow for better match */
                return 0U;
            }
        }
        M2C_FIELD(arg1, u8 **, 4) = (u8 *) (M2C_FIELD(temp_r6, s32 *, 0) + temp_r8);
        temp_r0_2 = M2C_FIELD(temp_r6, s32 *, 4);
        M2C_FIELD(arg1, u8 *, 2) = (u8) temp_r0_2;
        temp_r1 = (u32) (M2C_FIELD(temp_r6, s32 *, 4) << 8) >> 0x18;
        M2C_FIELD(arg1, s8 *, 3) = (s8) temp_r1;
        if ((u32) (u8) temp_r0_2 < 0x88U) {
            if ((u32) (u8) temp_r0_2 >= 0x78U) {
                M2C_FIELD(arg1, u8 *, 2) = (u8) ((u8) temp_r0_2 - 0x78);
                M2C_FIELD(arg1, s8 *, 3) = (s8) (temp_r1 - 0x78);
                if (!(M2C_FIELD(arg1, u8 *, 1) != 4)) {
                  goto block_20;
                }
                else {
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return 0U;
                }
            }
            if ((u32) (u8) temp_r0_2 >= 0x70U) {
                M2C_FIELD(arg1, u8 *, 2) = (u8) ((u8) temp_r0_2 - 0x70);
                M2C_FIELD(arg1, s8 *, 3) = (s8) (temp_r1 - 0x70);
                if (!(M2C_FIELD(arg1, u8 *, 1) != 3)) {
                  goto block_20;
                }
                else {
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return 0U;
                }
            }
            if ((u32) (u8) temp_r0_2 >= 0x10U) {
                M2C_FIELD(arg1, u8 *, 2) = (u8) ((u8) temp_r0_2 - 0x10);
                M2C_FIELD(arg1, s8 *, 3) = (s8) (temp_r1 - 0x10);
                if (!(M2C_FIELD(arg1, u8 *, 1) == 2)) {
                  /* Duplicate return node #23. Try simplifying control flow for better match */
                  return 0U;
                }
                else {
block_20:
                    var_r0 = 1;
                    /* Duplicate return node #21. Try simplifying control flow for better match */
                    return var_r0;
                }
            }
            var_r0 = M2C_FIELD(arg1, u8 *, 1);
            if (!(var_r0 != 1)) {
              return var_r0;
            }
            else {
                /* Duplicate return node #23. Try simplifying control flow for better match */
                return 0U;
            }
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0U;
    }
    return 0U;
}
