//@flags: fpreg
//! 0x002BE940 sub_main_002BE940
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


extern "C" s32 sub_main_00183FA0(...);
extern "C" s32 sub_main_00184020(...);
extern "C" s32 sub_main_002C25B4(...);
extern "C" s32 sub_main_002C2640(...);
extern "C" s32 sub_main_004B2540(u8 *);




extern s32 data_00695820;

extern "C" void sub_main_002BE940(s32 arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    s32 *spC;
    u8 *sp18;
    s32 sp1C;
    u8 *sp20;
    s32 sp2C;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_sl;
    u32 var_r0;
    u32 var_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;

    spC = &data_00695820;
    sub_main_002C25B4(arg0);
    sp18 = arg1_c;
    if (M2C_FIELD(arg1_c, u8 *, 1) != 1) {
        sub_main_002C25B4(&data_00695820);
        sub_main_00183FA0(arg0 + 0x2C00 + 0x2C8, arg1_c + 4, 0xC);
        sub_main_002C2640(&data_00695820);
        sub_main_002C2640(spC);
        return;
    }
    sp1C = 0;
    if ((s32) M2C_FIELD(arg1_c, u8 *, 2) > 0) {
        sp20 = (u8 *) (arg0 + 0x2E00);
        do {
            sp2C = -1;
            var_r4 = 0;
            var_sl = 0;
            temp_r7 = sp18 + (sp1C * 0x2BC);
loop_6:
            temp_r1 = (u8 *) (arg0 + (var_sl * 0x2EC));
            temp_r0_2 = sub_main_004B2540(temp_r7 + 4);
            if (temp_r0_2 == 0) {
block_14:
                var_r4 = 1;
                M2C_FIELD(temp_r1, s32 *, 0x2E8) = (s32) M2C_FIELD(sp20, u16 *, 0xCE);
            } else {
                if (temp_r0_2 == 1) {
                    var_r4_2 = 0;
                    sub_main_00183FA0(temp_r1, temp_r7 + 4, 0x108);
                    do {
                        temp_r6 = temp_r7 + (var_r4_2 * 0x24);
                        temp_r5 = temp_r1 + (var_r4_2 * 0x28);
                        sub_main_00183FA0(temp_r5 + 0x114, temp_r6 + 0x110, 0x16);
                        sub_main_00183FA0(temp_r5 + 0x108, temp_r6 + 0x100 + 0x26, 0xC);
                        M2C_FIELD(temp_r5, u16 *, 0x12C) = (u16) M2C_FIELD(temp_r6, u16 *, 0x132);
                        var_r0 = (u16) M2C_FIELD(temp_r7, u16 *, 0x10E) >> var_r4_2;
                        if (var_r0 != 0) {
                            var_r0 = 1;
                        }
                        var_r4_2 += 1;
                        M2C_FIELD(temp_r5, u8 *, 0x12A) = (s8) var_r0;
                    } while (var_r4_2 < 0xC);
                    goto block_14;
                } else {
                    if (sp2C == -1) {
                        if ((s32) M2C_FIELD(temp_r1, s32 *, 0x2E8) <= 0) {
                            sp2C = var_sl;
                        }
                    }
                }
            }
            var_sl += 1;
            if (var_sl < 0x10) {
                if (var_r4 == 0) {
                    goto loop_6;
                } else {

                }
            } else if ((var_r4 == 0) && (sp2C >= 0)) {
                temp_r0_3 = (u8 *) (arg0 + (sp2C * 0x2EC));
                sub_main_00183FA0(temp_r0_3, temp_r7 + 4, 0x108);
                var_r4_3 = 0;
                do {
                    temp_r6_2 = temp_r7 + (var_r4_3 * 0x24);
                    temp_r5_2 = temp_r0_3 + (var_r4_3 * 0x28);
                    sub_main_00183FA0(temp_r5_2 + 0x114, temp_r6_2 + 0x110, 0x16);
                    sub_main_00183FA0(temp_r5_2 + 0x108, temp_r6_2 + 0x100 + 0x26, 0xC);
                    M2C_FIELD(temp_r5_2, u16 *, 0x12C) = (u16) M2C_FIELD(temp_r6_2, u16 *, 0x132);
                    var_r0_2 = (u16) M2C_FIELD(temp_r7, u16 *, 0x10E) >> var_r4_3;
                    if (var_r0_2 != 0) {
                        var_r0_2 = 1;
                    }
                    var_r4_3 += 1;
                    M2C_FIELD(temp_r5_2, u8 *, 0x12A) = (s8) var_r0_2;
                } while (var_r4_3 < 0xC);
                M2C_FIELD(temp_r0_3, s32 *, 0x2E8) = (s32) M2C_FIELD(sp20, u16 *, 0xCE);
            }
            temp_r0 = sp1C + 1;
            sp1C = temp_r0;
        } while ((s32) M2C_FIELD(sp18, u8 *, 2) > temp_r0);
    }
    sub_main_002C2640(spC);
}
