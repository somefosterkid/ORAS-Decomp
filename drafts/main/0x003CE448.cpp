//! 0x003CE448 sub_main_003CE448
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


extern "C" s32 sub_00126174(int, int, int);

static void sub_main_003CE448_body(u8 *arg0, u8 *arg1, s16 *arg2, u16 *arg3, s16 *arg4, u8 **arg5, s32 k0) {
    s16 *arg2_s = arg2;
    f32 sp4;
    f32 sp8;
    f32 *spC;
    f32 sp10;
    s32 sp14;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 var_s0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 var_r0;
    s16 var_r0_2;
    s32 var_r0_5;
    s16 var_sb;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r0_3;
    u16 var_r0_4;
    u8 temp_r0;
    u8 *temp_r4;
    if (arg0 == 0) {
        sub_00126174(0, 0, 0);
    }
    if (arg1 == 0) {
        sub_00126174(0, 0, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 6) != 1) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    temp_r4 = arg0 + 8;
    var_sb = 0;
    u8 temp_r0_in = temp_r0;
    if (temp_r0_in != 0) {
        if (temp_r0 != 1) {
            if (temp_r0 == 2) {
                var_sb = 2;
                goto block_13;
            }
            if (temp_r0 != 3) {
                goto block_12;
            }
            var_sb = 3;
            goto block_13;
        }
block_12:
        var_sb = k0;
    }
block_13:
    spC = &sp8;
    M2C_FIELD(*arg5, s32 (**)(u8 **, f32 *, s32 *, u8, f32, f32, s32), 0x18)(arg5, &sp10, &sp14, (u8) M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 8), k0);
    if (!(sp10 >= 0.0f)) {
        f32 k = 9.0f;
        var_s0 = -k;
    } else {
        var_s0 = 9.0f;
    }
    M2C_FIELD(*arg5, s32 (**)(u8 **, f32 *, f32 *, s32, f32), 0x18)(arg5, spC, &sp4, k0, var_s0);
    var_r0 = M2C_FIELD(temp_r4, s16 *, 0xA);
    if (!((s32) var_r0 >= 0)) {
        var_r0 = 0 - var_r0;
    }
    if (!((s32) var_r0 <= 1)) {
        temp_s0 = M2C_FIELD(arg1, f32 *, 0xC) + sp8;
        var_r5 = (((s32) temp_s0 / 18)) - M2C_FIELD(temp_r4, s16 *, 6);
        if (var_r5 != 0x80000000) {
            if (!(var_r5 < 0)) {
                var_r1 = var_r5;
                goto block_25;
            }
        } else {
            sub_00126174(0, 0, 0);
        }
        var_r1 = 0 - var_r5;
block_25:
        var_r0_2 = M2C_FIELD(temp_r4, s16 *, 0xA);
        if (!((s32) var_r0_2 >= 0)) {
            var_r0_2 = 0 - var_r0_2;
        }
        if (!(var_r1 < (s32) var_r0_2)) {
            sub_00126174(0, 0, 0);
        }
        temp_r0_2 = M2C_FIELD(temp_r4, s16 *, 0xA);
        if (!((s32) temp_r0_2 < 0)) {
            *arg2 = (s16) var_r5;
            var_r0_3 = (u16) M2C_FIELD(temp_r4, s16 *, 0xA);
        } else {
            if (!(var_r5 >= 0)) {
                var_r5 = 0 - var_r5;
            }
            *arg2_s = ((s16) (0 - temp_r0_2) - var_r5) - 1;
            var_r0_4 = (u16) M2C_FIELD(temp_r4, s16 *, 0xA);
            goto block_50;
        }
block_34:
        *arg3 = var_r0_3;
        *arg4 = var_sb;
        return;
    }
    temp_s0_2 = M2C_FIELD(arg1, f32 *, 8) + sp4;
    var_r5_2 = (((s32) temp_s0_2 / 18)) - M2C_FIELD(temp_r4, s16 *, 4);
    if (var_r5_2 != 0x80000000) {
        if (!(var_r5_2 < 0)) {
            var_r1_2 = var_r5_2;
            goto block_41;
        }
    } else {
        sub_00126174(0, 0, 0);
    }
    var_r1_2 = 0 - var_r5_2;
block_41:
    var_r0_5 = M2C_FIELD(temp_r4, s16 *, 8);
    if (!((s32) var_r0_5 >= 0)) {
        var_r0_5 = 0 - var_r0_5;
    }
    if (!(var_r1_2 < (s16)((s32) var_r0_5))) {
        sub_00126174(0, 0, 0);
    }
    temp_r0_3 = M2C_FIELD(temp_r4, s16 *, 8);
    if (!((s32) temp_r0_3 < 0)) {
        *arg2_s = (s16) var_r5_2;
        var_r0_3 = (u16) M2C_FIELD(temp_r4, s16 *, 8);
        goto block_34;
    }
    if (!(var_r5_2 >= 0)) {
        var_r5_2 = 0 - var_r5_2;
    }
    *arg2_s = ((s16) (0 - temp_r0_3) - var_r5_2) - 1;
    var_r0_4 = (u16) M2C_FIELD(temp_r4, s16 *, 8);
block_50:
    var_r0_3 = 0 - var_r0_4;
    goto block_34;
}

extern "C" void sub_main_003CE448(u8 *arg0, u8 *arg1, s16 *arg2, u16 *arg3, s16 *arg4, u8 **arg5) {
  s16 *arg4_c2 = arg4;
  s16 *arg4_c = arg4_c2;
  u8 * arg1_l = arg1;
  u16 * arg3_l = arg3;
    u16 *arg3_c = arg3_l;
    u16 * arg3_in = arg3_c;
    s16 * arg4_in = arg4_c;
    u8 ** arg5_in = arg5;
    sub_main_003CE448_body(arg0, arg1_l, arg2, arg3_in, arg4_in, arg5_in, 1);
}
