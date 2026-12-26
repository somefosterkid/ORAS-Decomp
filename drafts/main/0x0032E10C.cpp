//@flags: O2
//! 0x0032E10C sub_main_0032E10C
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



extern "C" void sub_main_0032E10C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 temp_sb_2;
    u32 var_r4;
    s32 sp24;
    s32 sp30[4];
    s32 sp48;
    u8 *sp4C;
    s32 sp50;
    s32 sp54;
    u8 *sp58;
    s32 temp_fp;
    s32 temp_lr;
    s32 temp_lr_2;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_3_c;
    s32 temp_r1_4;
    u32 temp_r3;
    s32 temp_sb;
    arg3 = arg3;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 temp_sl_3;
    s32 temp_sl_4;
    s32 var_lr;
    s32 var_lr_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_5;
    s32 var_r2;
    s32 var_r8;
    s32 var_sl;
    s32 var_sl_2;
    u32 var_ip;
    u32 var_r7;
    s32 sp20;
    u32 var_r5;
    u8 *temp_r1;
    if (M2C_FIELD(arg0, u8 *, 0x10E) != 0) {
        u32 var_r6;
        var_ip = 0;
        sp30[0] = M2C_FIELD(arg2, s32 *, 0);
        var_r4 = 0;
        var_r5 = 0;
        var_r6 = 0;
        sp30[1] = M2C_FIELD(arg2, s32 *, 4);
        var_r7 = 0;
        sp30[2] = M2C_FIELD(arg2, s32 *, 8);
        sp30[3] = M2C_FIELD(arg2, s32 *, 0xC);
        var_r1 = 0;
        sp54 = 0;
        while (var_r1 < (s32) M2C_FIELD(arg0, u8 *, 0x10D)) {
            temp_r1 = arg0 + (var_r1 * 4);
            sp4C = temp_r1;
            s32 ahead = M2C_FIELD(temp_r1, s32 *, 0x54);
            sp48 = M2C_FIELD(temp_r1, s32 *, 0x44);
            temp_fp = ahead;
            var_r5 = M2C_FIELD(arg0, u32 *, 0xBC);
            var_r6 = M2C_FIELD((arg0 + 0xBC), u32 *, 4);
            var_r4 = M2C_FIELD(arg0, u32 *, 0xB0);
            var_r7 = M2C_FIELD(arg0, u32 *, 0xD0);
            var_ip = M2C_FIELD(arg0, u32 *, 0xA8);
            var_r8 = 0;
            var_r2 = M2C_FIELD((temp_r1 + 0x54), s32 *, 0x84);
            if (arg3 > 0) {
                sp58 = arg0 + (sp54 * 8);
                var_r1_2 = (&sp30[0])[sp54];
                sp20 = var_r1_2;
loop_4:
                temp_sl = *(s32 *)(var_r1_2 + (var_r8 * 4));
                s32 temp_fp_in = temp_fp;
                s32 h0 = 0;
                {
                    u8 * sp58_in = sp58;
                    s32 sp48_in = sp48;
                    u32 h3 = var_r4 * 4;
                    u8 old_sp48 = *(s32 *)(sp48_in + (var_ip * 4));
                    *(s32 *)(sp48_in + (var_ip * 4)) = temp_sl;
                    temp_sb = *(s32 *)(temp_fp_in + (h3));
                    *(s32 *)(temp_fp_in + (var_r4 * 4)) = temp_sl;
                    temp_sl_2 = M2C_FIELD(sp58_in, s32 *, 0x64);
                    s16 h4 = (s16)old_sp48;
                    s32 ahead_2 = M2C_FIELD(arg0, s32 *, 0x58);
                    temp_r1_2 = *(s32 *)(temp_sl_2 + (var_r5 * 4));
                    sp50 = h4 * ahead_2;
                    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC4);
                    sp24 = temp_r1_2;
                    if (temp_r1_2 < 0) {
                        var_lr = temp_r3 * (h0 - temp_r1_2);
                    } else {
                        var_lr = temp_r3 * temp_r1_2;
                    }
                    var_lr_2 = var_lr >> 7;
                    if (temp_r1_2 < 0) {
                        var_lr_2 = 0 - var_lr_2;
                    }
                    *(s32 *)(temp_sl_2 + (var_r5 * 4)) = var_lr_2 + temp_sb;
                    temp_lr = M2C_FIELD(sp58_in, s32 *, 0x68);
                }
                temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xC8);
                temp_r1_3_c = temp_r1_3;
                temp_sl_3 = *(s32 *)(temp_lr + (var_r6 * 4));
                if (temp_sl_3 >= 0) {
                    var_r1_3 = (s32) (temp_r1_3_c * temp_sl_3) >> 7;
                } else {
                    var_r1_3 = 0 - ((s32) (temp_r1_3_c * (0 - temp_sl_3)) >> 7);
                }
                *(s32 *)(temp_lr + (var_r6 * 4)) = temp_sb + var_r1_3;
                temp_lr_2 = M2C_FIELD(arg0, s32 *, 0xD4);
                temp_r1_4 = M2C_FIELD(sp4C, s32 *, 0x84);
                var_ip += 1;
                var_r6 += 1;
                var_r5 += 1;
                var_r4 += 1;
                temp_sb_2 = *(s32 *)(temp_r1_4 + (var_r7 * 4));
                if (temp_sb_2 < 0) {
                    var_sl = (0 - temp_sb_2) * temp_lr_2;
                } else {
                    var_sl = temp_sb_2 * temp_lr_2;
                }
                s32 h2 = sp24 - temp_sl_3;
                var_sl_2 = var_sl >> 7;
                if (temp_sb_2 < 0) {
                    var_sl_2 = 0 - var_sl_2;
                }
                temp_sl_4 = var_sl_2 + (h2);
                *(s32 *)(temp_r1_4 + (var_r7 * 4)) = temp_sl_4;
                var_r7 += 1;
                if (temp_sl_4 < 0) {
                    var_r1_4 = (0 - temp_sl_4) * temp_lr_2;
                } else {
                    var_r1_4 = temp_lr_2 * temp_sl_4;
                }
                var_r1_5 = var_r1_4 >> 7;
                if (temp_sl_4 < 0) {
                    var_r1_5 = 0 - var_r1_5;
                }
                var_r2 = (s32) ((var_r2 * M2C_FIELD(arg0, s32 *, 0xF4)) + (M2C_FIELD(arg0, s32 *, 0xF0) * (temp_sb_2 - var_r1_5))) >> 7;
                {
                    s32 *at_5 = (s32 *)(sp20 + (var_r8 * 4));
                    s32 h1 = M2C_FIELD(arg0, s32 *, 0xEC) * var_r2;
                    *at_5 = (s32) ((h1) + sp50) >> 7;
                }
                var_r8 += 1;
                if (var_r8 < arg3) {
                    var_r1_2 = sp20;
                    goto loop_4;
                }
            }
            M2C_FIELD(sp4C, s32 *, 0xD8) = var_r2;
            var_r1 = sp54 + 1;
            sp54 = var_r1;
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0xA4) <= var_ip) {
            M2C_FIELD(arg0, u32 *, 0xA8) = 0U;
        } else {
            M2C_FIELD(arg0, u32 *, 0xA8) = var_ip;
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0xAC) <= var_r4) {
            M2C_FIELD(arg0, u32 *, 0xB0) = 0U;
        } else {
            M2C_FIELD(arg0, u32 *, 0xB0) = var_r4;
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0xB4) <= var_r5) {
            M2C_FIELD(arg0, u32 *, 0xBC) = 0U;
        } else {
            M2C_FIELD(arg0, u32 *, 0xBC) = var_r5;
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0xB8) <= var_r6) {
            M2C_FIELD(arg0, u32 *, 0xC0) = 0U;
        } else {
            M2C_FIELD(arg0, u32 *, 0xC0) = var_r6;
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0xCC) <= var_r7) {
            M2C_FIELD(arg0, u32 *, 0xD0) = 0U;
            return;
        }
        M2C_FIELD(arg0, u32 *, 0xD0) = var_r7;
    }
}
