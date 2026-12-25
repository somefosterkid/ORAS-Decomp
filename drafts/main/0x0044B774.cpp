//! 0x0044B774 sub_main_0044B774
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00115324(...);
extern "C" s32 sub_main_00115624(...);
extern "C" s32 sub_main_0012760C(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_0044DC54(...);
extern "C" s32 sub_main_004CF174(...);
extern "C" s32 sub_main_004CF264(...);









extern "C" s32 sub_main_0044B774(u8 *arg0, u8 *arg1, s32 *arg2) {
    struct { s32 sp0[34]; s32 sp88; s32 sp8C[2]; } spf_0;
    s8 temp_r0;
    s32 temp_r5_2;
    u32 temp_r6;
    u32 temp_r6_c2;
    u32 temp_r6_c;
    u32 temp_r6_c_c;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r8;
    if (M2C_FIELD(arg1, u8 *, 0) != 6) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = *arg2;
    if (!(temp_r0 != 0)) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x10), s32 *, 0x10) != 0) {
            sub_main_00115324(temp_r0_2, 0);
            if (!(!(M2C_FIELD(arg1, s32 *, 0xC) != 0))) {
                sub_main_0044DC54(M2C_FIELD(arg0, u8 **, 4), *(u32 *)((u8 *)arg1 + 0xC));
            } else {
                temp_r5_3 = M2C_FIELD(arg0, u8 **, 4);
                if (M2C_FIELD(temp_r5_3, u8 *, 0) != 0) {
                    temp_r8 = temp_r5_3 + 0x1C;
                    s32 r_ = sub_main_00160294(temp_r8);
                    spf_0.sp88 = 0;
                    spf_0.sp8C[0] = 0;
                    sub_main_0012760C(spf_0.sp0);
                    sub_main_00115624(M2C_FIELD(temp_r5_3, u8 **, 0x10), &spf_0.sp88, spf_0.sp8C, r_);
                    sub_main_0016035C(temp_r8);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 4);
            (*arg2)++;
            return 0;
        }
        return 1;
    } else {
        if (temp_r0 != 1) {
            sub_00126174(0, 0, 0);
            return 1;
        }
        temp_r5 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 4)), u8 **, 0x10);
        temp_r6 = M2C_FIELD(temp_r5, u32 *, 0x10);
        temp_r6_c2 = temp_r6;
        if ((temp_r6_c = temp_r6_c2) >= 4U) {
            sub_00126174(0, 0, 0);
        }
        {
            s32 c48_0 = M2C_FIELD(temp_r5, s32 *, 0xC);
            temp_r5_2 = M2C_FIELD((c48_0 + (temp_r6_c_c * 0x9C)), s32 *, 0x10);
        }
        if ((sub_main_004CF174(M2C_FIELD((M2C_FIELD(arg0, u8 **, 4)), s32 *, 4), (u8) temp_r5_2) <= 0) && (sub_main_004CF264(M2C_FIELD((M2C_FIELD(arg0, u8 **, 4)), s32 *, 4), (u8) temp_r5_2) <= 0)) {
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return 0;
    }
}
