//@flags: O2
//! DllKawaigari:0x0003AD40 sub_DllKawaigari_0003AD40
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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



static inline s32 TwinHeld(s32 var_r3, int kHeld)
{
    return var_r3 + kHeld;
}

extern "C" void sub_DllKawaigari_0003AD40(s32 arg0, u16 *arg1) {
    u32 temp_r4;
    u32 var_r2_2;
    u32 var_r2;
    s32 var_ip;
    u16 temp_r6;
    u16 temp_r5;
    u16 *var_r1;
    u16 *temp_r4_2;
    u16 *temp_ip_4;
    u16 *temp_ip_3;
    u16 *temp_ip_2;
    u16 *temp_ip;
    s32 var_r4;
    s32 var_r3;
    s32 temp_sl_3;
    s32 temp_sl_2;
    s32 temp_sl;
    s32 temp_fp;
    s32 k;
    var_r4 = 0;
    var_ip = 0;
    var_r3 = 0;
    var_r2 = *arg1;
    var_r1 = (u16 *)((u8 *)(arg1) + 2);
    if (var_r2 == 0) {
        goto block_67;
    }
    k = 0x301C;
    temp_r6 = (u16)((k >> 0xB) + 0xFF4F);
    u16 temp_r6_s = temp_r6;
    temp_r5 = temp_r6 + 4;
loop_2:
    if (!((u32) ((var_r2 - 0xFF00) - 0x21) <= 0x19U)) {
        if ((u32) (var_r2 - 0xC0) <= 0x1FU) {
            goto block_5;
        }
        goto block_6;
    }
block_5:
    var_r2 = (u16)(var_r2 + 0x20);
    goto block_12;
block_6:
    if (!((u32) (var_r2 - 0x41) >= 0x19U)) {
        var_r2_2 = (u16)(var_r2 + 0xFF00);
        goto block_11;
    }
    if (!((u32) var_r2 >= 0x80U)) {
        var_r2_2 = (u16)(var_r2 - 0x120);
        goto block_11;
    }
    goto block_12;
block_11:
    var_r2 = var_r2_2;
block_12:
    if (var_r2 == 0xF6) {
        goto block_87;
    }
    if ((s32) var_r2 >= 0xF6) {
        goto block_39;
    }
    temp_r4 = var_r2 - 0xE0;
    switch (temp_r4) {
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 16:
        goto sw0_16;
    case 17:
        goto sw0_17;
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 18:
        goto sw0_18;
    case 19:
        goto sw0_19;
    case 20:
        goto sw0_20;
    case 21:
        goto sw0_21;
    default:
        goto block_16;
    }
block_16:
    goto block_65;
block_39:
    temp_sl = (var_r2 - 0x3000) - 0x1C;
    if (var_r2 == k) {
        goto block_77;
    }
    if ((s32) var_r2 >= k) {
        goto block_58;
    }
    if (var_r2 == 0xFD) {
        goto block_91;
    }
    if ((s32) var_r2 >= 0xFD) {
        goto block_52;
    }
    if (!(var_r2 == 0xF9)) {
        if (var_r2 == 0xFA) {
            goto block_46;
        }
        goto block_47;
    }
block_46:
    goto block_89;
block_47:
    if (!(var_r2 == 0xFB)) {
        if (var_r2 == 0xFC) {
            goto block_50;
        }
        goto block_51;
    }
block_50:
    goto block_89;
block_51:
    goto block_65;
block_52:
    temp_sl_2 = (var_r2 - 0x2000) - 0x12;
    if (!(temp_sl_2 == 0)) {
        if (temp_sl_2 == 3) {
            goto block_56;
        }
        if (temp_sl_2 == 0x14) {
            goto block_56;
        }
        goto block_57;
    }
block_56:
    goto block_77;
block_57:
    goto block_65;
block_58:
    temp_fp = (temp_sl - 0xCF00) - 0x29;
    if (temp_sl == 0xCF29) {
        goto block_72;
    }
    if (temp_sl >= 0xCF29) {
        goto block_68;
    }
    if (!(temp_sl == 0xE0)) {
        temp_sl_3 = (temp_sl - 0xCF00) - 3;
        if (temp_sl_3 == 0) {
            goto block_63;
        }
        goto block_64;
    }
block_63:
    goto block_77;
block_64:
    if (temp_sl_3 == 0x22) {
        goto block_72;
    }
sw0_5:
sw0_6:
sw0_7:
sw0_16:
sw0_17:
block_65:
    temp_ip = (u16 *) (arg0 + (var_r3 * 2));
    var_r4 = 0;
    var_r3 += 1;
    *temp_ip = var_r2;
block_66:
    var_ip = var_r2;
    var_r2 = *var_r1;
    var_r1 = (u16 *)((u8 *)(var_r1) + 2);
    if (var_r2 != 0) {
        goto loop_2;
    }
block_67:
    M2C_FIELD((arg0 + (var_r3 * 2)), s16 *, 0) = 0;
    return;
block_68:
    if (!(temp_fp == 4)) {
        if (temp_fp == 0xA) {
            goto block_72;
        }
        if (temp_fp == 0x10) {
            goto block_72;
        }
        goto block_65;
    }
block_72:
    if (!(var_r2 == var_ip)) {
        if (var_ip == temp_r5) {
            goto block_75;
        }
        goto block_76;
    }
block_75:
    var_r4 = 1;
    goto block_66;
block_76:
    temp_ip_2 = (u16 *) (arg0 + (var_r3 * 2));
    *temp_ip_2 = var_r2;
    var_r3 += 1;
    goto block_82;
block_77:
    if (!(var_r4 != 0)) {
        if (var_r2 == var_ip) {
            goto block_80;
        }
        temp_ip_3 = (u16 *) (arg0 + (var_r3 * 2));
        var_r3 += 1;
        *temp_ip_3 = var_r2;
    }
block_80:
    var_r4 = 0;
    goto block_66;
sw0_0:
sw0_1:
sw0_2:
sw0_3:
sw0_4:
    var_r2 = 0xFF41;
    if (var_ip != 0xFF41) {
        goto block_92;
    }
block_82:
    var_r4 = 1;
    goto block_66;
sw0_8:
sw0_9:
sw0_10:
sw0_11:
    var_r2 = 0xFF45;
    if (var_ip == 0xFF45) {
        goto block_82;
    }
    goto block_92;
sw0_12:
sw0_13:
sw0_14:
sw0_15:
    var_r2 = 0xFF49;
    if (var_ip == 0xFF49) {
        goto block_82;
    }
    goto block_92;
sw0_18:
sw0_19:
sw0_20:
sw0_21:
block_87:
    var_r2 = 0xFF4F;
    if (var_ip == 0xFF4F) {
        goto block_82;
    }
    goto block_76;
block_89:
    var_r2 = temp_r6;
    if (var_ip == var_r2) {
        goto block_82;
    }
    temp_ip_4 = (u16 *) (arg0 + (var_r3 * 2));
    var_r3 += 1;
    *temp_ip_4 = temp_r6_s;
    goto block_82;
block_91:
    var_r2 = temp_r5;
    if (var_ip == var_r2) {
        goto block_82;
    }
block_92:
    temp_r4_2 = (u16 *) (arg0 + (var_r3 * 2));
    var_r3 = TwinHeld(var_r3, 1);
    *temp_r4_2 = var_r2;
    goto block_82;
}
