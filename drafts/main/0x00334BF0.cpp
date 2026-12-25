//@flags: fpreg
//! 0x00334BF0 sub_main_00334BF0
#include "types.h"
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

extern "C" s32 sub_main_001805D8(u8 *, f32);
extern "C" s32 sub_main_001805FC(u8 *, f32);
extern "C" s32 sub_main_00180640(u8 *, f32);
extern "C" s32 sub_main_00180664(u8 *, s8, f32);
extern "C" s32 sub_main_001806CC(u8 *, f32);
extern "C" s32 sub_main_001807B8(u8 *, f32);
extern "C" s32 sub_main_001807DC(u8 *, u8, f32);
extern "C" s32 sub_main_00180818(u8 *, f32);
extern "C" f32 sub_main_001911DC(u8 *, u8);

extern "C" void sub_main_00334BF0(u8 *arg0, u8 *arg1)
{
    f32 *temp_r6;
    u8 * arg1_in = arg1;
    f32 sp0[2];
    s32 var_r0;
    u8 temp_r0_5;
    s8 temp_r0_3;
    s8 var_r8;
    f32 temp_s16;
    f32 temp_s20;
    f32 temp_s21;
    f32 temp_s22;
    f32 temp_s23;
    f32 temp_s24;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s17;
    s32 var_r6;
    if (M2C_FIELD(arg1_in, u8 *, 0) != 0) {
        u8 *arg1_14 = arg1_in + 0x14;
        u8 *arg0_14 = arg0 + 0x14;
        f32 val = M2C_FIELD(arg0_14, f32 *, 0x0);
        temp_s23 = M2C_FIELD(arg1_14, f32 *, 0x4) * ((f32)M2C_FIELD(arg1_in, u8 *, 0xD) * 0.007874016f * val);
        var_r0 = (M2C_FIELD(arg1_in, u8 *, 0xE) <= 1U) ? (s32)M2C_FIELD(arg1_in, u8 *, 0xE) - 0x3F : (s32)M2C_FIELD(arg1_in, u8 *, 0xE) - 0x40;
        temp_s24 = M2C_FIELD(arg0, f32 *, 0x18) * M2C_FIELD(arg0, f32 *, 0xF4);
        u8 v_F8 = M2C_FIELD(arg0, u8 *, 0xF8);
        f32 val_2 = M2C_FIELD(arg1_in, f32 *, 0x1C);
        temp_s16 = val_2 + (M2C_FIELD(arg0, f32 *, 0x1C) + ((f32)var_r0 * 0.015873017f));
        if ((u32)M2C_FIELD(arg1_in, u8 *, 0xF) <= 0x3FU) {
            var_s0 = M2C_FIELD(arg1_in, f32 *, 0x20) + ((f32)M2C_FIELD(arg1_in, u8 *, 0xF) * 0.015873017f);
        } else {
            var_s0 = M2C_FIELD(arg1_in, f32 *, 0x20) + ((f32)(M2C_FIELD(arg1_in, u8 *, 0xF) + 1) * 0.015625f);
        }
        temp_r0_3 = M2C_FIELD(arg0, s8 *, 0x2C);
        var_r8 = M2C_FIELD(arg1_in, s8 *, 0x14);
        temp_s22 = M2C_FIELD(arg0, f32 *, 0x20) + var_s0;
        temp_s21 = M2C_FIELD(arg0, f32 *, 0x24) + ((f32)M2C_FIELD(arg1_in, u8 *, 0x13) * 0.015625f);
        if (temp_r0_3 != -1) {
            var_r8 = temp_r0_3;
        }
        var_s17 = (f32)M2C_FIELD(arg1_in, u8 *, 0x15) * 0.007874016f;
        if (temp_r0_3 != -1) {
            var_s17 = M2C_FIELD(arg0, f32 *, 0x28);
        }
        u8 v_10 = M2C_FIELD(arg1_in, u8 *, 0x10);
        f32 temp_s16_in = temp_s16;
        temp_s20 = ((((f32)v_F8 * 0.007874016f) - 1.0f) + M2C_FIELD(arg0, f32 *, 0x30)) + ((((f32)v_10 * 0.007874016f) - 1.0f));
        for (s32 i = 0; i < 2; i++) {
            temp_r6 = (f32 *)&sp0[i];
            *temp_r6 = 0.0f;
            *temp_r6 = sub_main_001911DC(arg0, i) + *temp_r6;
            *temp_r6 = *temp_r6 + ((f32)M2C_FIELD(arg0 + i, u8 *, 0xF9) * 0.007874016f);
            *temp_r6 = *temp_r6 + ((f32)M2C_FIELD(arg1_in + i, u8 *, 0x11) * 0.007874016f);
        }
        var_r6 = 0;
        while ((s32)M2C_FIELD(arg1_in, u8 *, 0xC) > var_r6) {
            u8 *temp_r7 = M2C_FIELD(M2C_FIELD(arg1_in + var_r6 * 4, u8 **, 4), u8 **, 0x30);
            if (temp_r7 != 0) {
                sub_main_00180818(temp_r7, temp_s23);
                sub_main_001807B8(temp_r7, temp_s24);
                sub_main_001805D8(temp_r7, temp_s21);
                sub_main_00180664(temp_r7, var_r8, var_s17);
                sub_main_001805FC(temp_r7, temp_s20);
                for (s32 k = 0; k < 2; k++) {
                    sub_main_001807DC(temp_r7, k, sp0[k]);
                }
                temp_r0_5 = M2C_FIELD(arg1_in, u8 *, 0xC);
                if (temp_r0_5 == 1) {
                    sub_main_001806CC(temp_r7, temp_s16_in);
                } else if (temp_r0_5 == 2) {
                    var_s0_2 = temp_s16_in;
                    if (var_r6 == 0) {
                        var_s0_2 = temp_s16_in - 1.0f;
                    } else if (var_r6 == 1) {
                        var_s0_2 = temp_s16_in + 1.0f;
                    }
                    sub_main_001806CC(temp_r7, var_s0_2);
                }
                sub_main_00180640(temp_r7, temp_s22);
            }
            var_r6 += 1;
        }
    }
}
