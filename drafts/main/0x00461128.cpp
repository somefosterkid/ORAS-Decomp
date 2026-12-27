//@flags: fpreg
//! 0x00461128 sub_main_00461128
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


extern "C" u32 sub_main_0015EC24(s32, u32);

//! 0x00461128 sub_main_00461128
extern "C" s32 sub_main_00461128(u8 *arg0) {
    int k4 = 0x1E;
    u8 temp_r1_5;
    u8 *arg0_s ;
    arg0_s = arg0;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r2;
    u8 temp_r1_2;
    u32 var_ip;
    u32 var_lr;
    s32 var_r7;
    u32 var_fp;
    u32 var_r1_2;
    u32 var_r6;
    u32 var_r8;
    u32 var_sb;
    u32 var_sl;
    u8 temp_r1;
    u8 temp_r1_3;
    u8 temp_r1_4;
    
    u8 temp_r1_6;
    u8 *temp_r2;
    u8 *temp_r3_2;

    var_r2 = 0x1E;
    var_r0 = 0;
    var_r1 = 0;
    M2C_FIELD(arg0_s, u8 *, 0x6223) = 0U;
loop_1:
    temp_r3 = var_r1 * 0xF;
    var_r1 += 1;
    temp_r3_2 = arg0_s + (temp_r3 * 8);
    u8 * temp_r3_2_t48 = temp_r3_2;
    M2C_FIELD(temp_r3_2_t48, u8 *, 0x5233) = 0;
    if (M2C_FIELD(temp_r3_2, u8 *, 0x5232) == 0) {
        goto block_3;
    }
    var_r0 += 1;
block_3:
    var_r2 -= 1;
    if (var_r2 != 0) {
        goto loop_1;
    }
    var_r6 = 0;
    var_sl = 0;
    if (M2C_FIELD(arg0_s, u8 *, 0x6042) == 0) {
        goto block_6;
    }
    var_r6 = 1;
block_6:
    M2C_FIELD(arg0_s, u8 *, 0x6043) = 0U;
    if (M2C_FIELD(arg0_s, u8 *, 0x60BA) == 0) {
        goto block_8;
    }
    var_r6 += 1;
block_8:
    M2C_FIELD(arg0_s, u8 *, 0x60BB) = 0U;
    if (M2C_FIELD(arg0_s, u8 *, 0x6132) == 0) {
        goto block_10;
    }
    var_r6 += 1;
block_10:
    M2C_FIELD(arg0_s, u8 *, 0x6133) = 0U;
    if (M2C_FIELD(arg0_s, u8 *, 0x61AA) == 0) {
        goto block_12;
    }
    var_r6 += 1;
block_12:
    M2C_FIELD(arg0_s, u8 *, 0x61AB) = 0U;
      var_sl = 0;
    if (var_r6 == 0) {
        goto block_14;
    }
    var_sl = sub_main_0015EC24(var_r0, var_r6);
block_14:
    var_r8 = 0;
    var_sb = 0;
    var_ip = 0;
    var_r0_2 = 0;
    var_fp = 0;
loop_15:
    var_lr = 0;
loop_16:
    if (var_ip >= 0x23U) {
        goto block_51;
    }
    if (M2C_FIELD(arg0_s, u8 *, 0x6224) != var_r0_2) {
        goto block_20;
    }
    if (M2C_FIELD(arg0_s, u8 *, 0x6222) == 0) {
        goto block_20;
    }
    if (M2C_FIELD(arg0_s, u8 *, 0x6223) == 0) {
        goto block_43;
    }
block_20:
    var_r7 = 1;
    if (var_sl == 0) {
        goto block_24;
    }
    if (var_sl > var_sb) {
        goto block_24;
    }
    if (var_r8 >= var_r6) {
        goto block_24;
    }
    var_sb = 0;
    goto block_25;
block_24:
    var_r7 = 0;
block_25:
    var_r1_2 = 0;
loop_26:
    temp_r2 = arg0 + (var_r1_2 * 0x78);
    if (M2C_FIELD(temp_r2, u8 *, 0x5234) != var_r0_2) {
        goto block_29;
    }
    if (M2C_FIELD(temp_r2, u8 *, 0x5232) == 0) {
        goto block_29;
    }
    if ((M2C_FIELD(temp_r2, u8 *, 0x5233) | var_r7) == 0) {
        goto block_44;
    }
block_29:
    var_r1_2 += 1;
    if (var_r1_2 < 0x1EU) {
        goto loop_26;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6044) != var_r0_2) {
        goto block_33;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6042) == 0) {
        goto block_33;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6043) == 0) {
        goto block_45;
    }
block_33:
    if (M2C_FIELD(arg0, u8 *, 0x60BC) != var_r0_2) {
        goto block_36;
    }
    if (M2C_FIELD(arg0, u8 *, 0x60BA) == 0) {
        goto block_36;
    }
    if (M2C_FIELD(arg0, u8 *, 0x60BB) == 0) {
        goto block_46;
    }
block_36:
    if (M2C_FIELD(arg0, u8 *, 0x6134) != var_r0_2) {
        goto block_39;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6132) == 0) {
        goto block_39;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6133) == 0) {
        goto block_47;
    }
block_39:
    if (M2C_FIELD(arg0, u8 *, 0x61AC) != var_r0_2) {
        goto block_49;
    }
    if (M2C_FIELD(arg0, u8 *, 0x61AA) == 0) {
        goto block_49;
    }
    if (M2C_FIELD(arg0, u8 *, 0x61AB) != 0) {
        goto block_49;
    }
    goto block_48;
block_43:
    temp_r1 = 0x23 - var_ip;
    var_ip += 1;
    M2C_FIELD(arg0, u8 *, 0x6223) = temp_r1;
    goto block_49;
block_44:
    temp_r1_2 = 0x23 - var_ip;
    var_ip += 1;
    var_sb += 1;
    M2C_FIELD((arg0 + (var_r1_2 * 0x78)), u8 *, 0x5233) = temp_r1_2;
    goto block_49;
block_45:
    temp_r1_3 = 0x23 - var_ip;
    var_ip += 1;
    var_r8 += 1;
    M2C_FIELD(arg0, u8 *, 0x6043) = temp_r1_3;
    goto block_49;
block_46:
    temp_r1_4 = 0x23 - var_ip;
    var_ip += 1;
    var_r8 += 1;
    M2C_FIELD(arg0, u8 *, 0x60BB) = temp_r1_4;
    goto block_49;
block_47:
    temp_r1_5 = 0x23 - var_ip;
    var_ip += 1;
    var_r8 += 1;
    M2C_FIELD(arg0, u8 *, 0x6133) = temp_r1_5;
    goto block_49;
block_48:
    temp_r1_6 = 0x23 - var_ip;
    var_ip += 1;
    var_r8 += 1;
    M2C_FIELD(arg0, u8 *, 0x61AB) = temp_r1_6;
block_49:
    var_lr += 1;
    if (var_lr < 0x23U) {
        goto loop_16;
    }
    var_fp += 1;
    var_sb = 0;
    var_r0_2 ^= 1;
    if (var_fp < 0x23U) {
        goto loop_15;
    }
block_51:
    return var_r0_2;
    return var_r0_2;
}
