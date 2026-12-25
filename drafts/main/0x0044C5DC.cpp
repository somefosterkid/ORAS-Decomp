//@flags: fpreg
//! 0x0044C5DC sub_main_0044C5DC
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


extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" s32 sub_main_00115904(s32);
extern "C" s32 sub_main_0012760C(s32 *);
extern "C" s32 sub_main_003A5538(...);




extern s32 data_005F4F88;
extern s32 data_00630F00;

static void sub_main_0044C5DC_body(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 k0) {
    s32 arg2_s = arg2;
    s32 sp8;
    s32 sp14;
    u32 var_r0;
    u8 var_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    if (M2C_FIELD(&data_005F4F88, u8 *, 1) != 0) {
        if (!(arg0 < 0xBU)) {
            sub_00126174(0, 0, 0);
        }
        var_r0 = arg0;
        if (M2C_FIELD(&data_005F4F88, u8 *, 1) == 0) {
            var_r5 = 4;
        } else {
            if (!(var_r0 < 0xBU)) {
                sub_00126174(0, 0, 0);
                var_r0 = 0;
            }
            var_r5 = var_r0 + 4;
        }
        if (arg4 == 0) {
            goto block_11;
        }
        sub_main_0012760C(&sp8);
        sp8 = 2;
        sp14 = arg4;
        temp_r6 = M2C_FIELD(&data_005F4F88, u8 **, 0x10);
        if ((u32) (var_r5 - 4) <= 0xAU) {
            goto block_15;
        }
        goto block_13;
block_11:
        temp_r6_2 = M2C_FIELD(&data_005F4F88, u8 **, 0x10);
        s32 arg1_in = arg1;
        if (!((u32) (var_r5 - 4) > 0xAU)) {
            sub_main_003A5538(M2C_FIELD(temp_r6_2, s32 *, 4), var_r5, sub_main_00115904(arg1_in), arg2_s, k0);
        }
block_13:
        *((s32 *)((u8 *)(&data_00630F00) + (arg0 * 4))) = arg3;
    }
    return;
block_15:
    sp14 = sub_main_00115904(sp14);
    s32 *sp8_at = &sp8;
    sub_main_003A5538(M2C_FIELD(temp_r6, s32 *, 4), var_r5, sub_main_00115904(arg1), arg2, sp8_at);
    goto block_13;
}

extern "C" void sub_main_0044C5DC(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    sub_main_0044C5DC_body(arg0, arg1, arg2, arg3, arg4, 0);
}
