//@flags: fpreg
//! 0x00371374 sub_main_00371374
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


extern "C" s32 sub_main_00129CB4(u8 *);
extern "C" s32 sub_main_00138448(s32, u8 *);
extern "C" s32 sub_main_001385D4(s32, s32, u8 *);



extern s32 data_005A4894;
extern s32 data_005A55FC;
extern s32 data_006173F0;

//! 0x00371374 sub_main_00371374
extern "C" void sub_main_00371374(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *arg2_c = arg2;
    u8 *arg2_sD8;
    s32 arg0_127;
    u8 *arg0_s = arg0;
    u32 temp_r0;
    u8 *temp_r5;
    if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
        M2C_FIELD(arg0, u8 *, 0x70) = 1U;
        if (M2C_FIELD(arg0, s32 *, 0x6C) == 3) {
            arg2_sD8 = arg2 + 0xD8;
            temp_r0 = M2C_FIELD(arg2_sD8, u32 *, 0x0);
            if (temp_r0 >= 3U) {
                for (;;) {
                    if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                        M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
                    }
                }
            }
            if (M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x28) == -1) {
                M2C_FIELD((arg0 + (M2C_FIELD(arg2_sD8, u32 *, 0x0) * 4)), s32 *, 0x28) = sub_main_001385D4(M2C_FIELD(arg0, s32 *, 8), arg1, arg2_sD8);
                temp_r5 = arg2_c + (M2C_FIELD(&data_005A4894, s32 *, 8) * 8);
                arg0_127 = M2C_FIELD(arg0, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0x3C) = sub_main_00138448(arg0_127, temp_r5 + 0x108);
                if (M2C_FIELD(arg0, u8 *, 0) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x4C) = sub_main_00138448(M2C_FIELD(arg0_s, s32 *, 0xC), temp_r5 + 0x108);
                }
                M2C_FIELD(arg0_s, s8 *, 0x71) = 1;
                sub_main_00129CB4(arg0_s);
                return;
            }
            for (;;) {
                if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                    M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
                }
            }
        }
        for (;;) {
            if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
        }
    }
    return;
}
