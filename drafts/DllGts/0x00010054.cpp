//! DllGts:0x00010054 sub_DllGts_00010054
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


extern "C" u8 *sub_DllGts_00000394(int);
extern "C" u8 **sub_DllGts_0000055C(...);
extern "C" s32 sub_DllGts_00000564(u8 **, int);
extern "C" s32 sub_DllGts_0000056C(u8 **, u8 *, int, int);
extern "C" s32 sub_DllGts_00000ADC(...);
extern "C" s32 sub_DllGts_0000C148(...);
extern "C" s32 sub_DllGts_0000FBA4(u8 *);







extern s32 data_DllGts_0000EA60;
extern s32 data_DllGts_0001D02C;
extern s32 data_DllGts_000200D0;
extern s32 data_DllGts_00020160;
extern s32 data_DllGts_00020310;

extern "C" s32 sub_DllGts_00010054(u8 *arg0, u8 *arg1, s8 arg2) {
    s32 *sp8;
    struct { s32 sp10[2]; s32 sp18[2]; s32 *sp20; } spf_10;
    s32 *sp28;
    struct { s32 sp30[2]; s32 sp38[2]; s8 sp40; } spf_30;
    s32 *sp50;
    struct { s32 sp58[3]; s32 sp64; } spf_58;
    s32 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r5;
    u8 *temp_r0_3;

    u8 *temp_r0_3_s8 = temp_r0_3 + 0x8;
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            M2C_FIELD(arg0, u8 *, 0x15) = 1U;
            M2C_FIELD(arg0, u8 ***, 0x1C) = 0;
            temp_r5 = sub_DllGts_0000055C(1, &data_DllGts_0000EA60);
            sp8 = &data_DllGts_000200D0;
            M2C_FIELD(spf_10.sp18, s32 *, 0) = 0;
            M2C_FIELD(spf_10.sp18, s32 *, 4) = 0;
            M2C_FIELD(spf_10.sp10, s32 *, 0) = 0;
            M2C_FIELD(spf_10.sp10, s32 *, 4) = 0;
            sp28 = &data_DllGts_000200D0;
            M2C_FIELD(spf_30.sp30, s32 *, 0) = 0;
            M2C_FIELD(spf_30.sp30, s32 *, 4) = 0;
            spf_10.sp20 = &data_DllGts_00020160;
            M2C_FIELD(spf_30.sp38, s32 *, 0) = 0;
            M2C_FIELD(spf_30.sp38, s32 *, 4) = 0;
            sub_DllGts_00000ADC(&spf_10.sp20 + 8, &sp8);
            spf_58.sp64 = 0;
            spf_30.sp40 = 0;
            sp50 = &data_DllGts_000200D0;
            M2C_FIELD(spf_58.sp58, s32 *, 0) = 0;
            M2C_FIELD(spf_58.sp58, s32 *, 4) = 0;
            M2C_FIELD(spf_58.sp58, s32 *, 8) = 0;
            temp_r0 = M2C_FIELD(arg1, s32 *, 0);
            sub_DllGts_0000C148(temp_r0, M2C_FIELD(arg1, s32 *, 4) - temp_r0, &sp50, 0);
            sub_DllGts_00000ADC(&sp28, &sp50);
            spf_30.sp40 = arg2;
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x18);
            if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 **, s32 **), 0xF4)(temp_r0_2, temp_r5, &spf_10.sp20) != 0) {
                M2C_FIELD(arg0, u8 ***, 0x1C) = temp_r5;
                temp_r0_3 = sub_DllGts_00000394(0x14);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(temp_r0_3, u8 **, 4) = arg0;
                    M2C_FIELD(temp_r0_3_s8, s32 *, 0x0) = (s32) M2C_FIELD(&data_DllGts_0001D02C, s32 *, 0);
                    M2C_FIELD((temp_r0_3 + 8), s32 *, 4) = (s32) M2C_FIELD(&data_DllGts_0001D02C, s32 *, 4);
                    M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllGts_00020310;
                    M2C_FIELD(temp_r0_3, u8 ***, 0x10) = temp_r5;
                    sub_DllGts_00000564(temp_r5, 2);
                    sub_DllGts_0000056C(temp_r5, temp_r0_3, 0, 1);
                }
                return 1;
            }
            sub_DllGts_0000FBA4(arg0);
            if (temp_r5 != 0) {
                M2C_FIELD(*temp_r5, s32 (**)(u8 **), 4)(temp_r5);
            }
            M2C_FIELD(arg0, u8 *, 0x15) = 0U;
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
