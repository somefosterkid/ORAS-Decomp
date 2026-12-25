//@flags: fpreg
//! 0x002BEDC8 sub_main_002BEDC8
#include "types.h"
#include "CtrResult.h"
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


extern "C" u8 *sub_main_003BACB8(...);
extern "C" s32 sub_main_0015EBE0(...);
extern "C" s32 sub_main_002BB260(...);
extern "C" s32 sub_main_002BDE90(...);
extern "C" s32 sub_main_002C2430(...);
extern "C" u8 *sub_main_003BA9C0(...);
extern "C" s32 sub_main_003BD1C0(...);
extern "C" s32 sub_main_004F2E34(...);







extern u8 data_0061E0B4;
extern u8 data_0062B518;
extern s32 data_00695078;

extern "C" s32 sub_main_002BEDC8(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_z;
    s32 temp_z_2;
    s32 temp_z_3;
    s32 var_r0;
    s8 *temp_r0_4;
    s8 *temp_r2;
    s8 *temp_r2_2;
    s8 var_r2_2;
    u32 var_r0_2;
    u32 var_r1_3;
    u32 var_r2;
    u8 var_r1_4;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *var_r0_3;
    u8 *var_r1;
    u8 *var_r1_2;

    var_r0 = 0xE0A14821;
    if (data_0061E0B4 == 0) {
        temp_r0 = sub_main_002BB260(arg0);
        sp0 = temp_r0;
        if (ResultFailed(temp_r0)) {
            return sp0;
        }
        temp_r5 = arg0 + 0x1000;
        u8 *arg0_s1100 = arg0 + 0x1100;
        M2C_FIELD(arg0, s16 *, 0x1150) = 0;
        u8 *arg0_s1000 = arg0 + 0x1000;
        sub_main_002BDE90(M2C_FIELD(arg0_s1000, s32 *, 0x184), 0);
        M2C_FIELD(arg0, s8 *, 0x293A) = 0;
        M2C_FIELD(arg0_s1100, s16 *, 0x5C) = 0;
        M2C_FIELD(arg0_s1000, s8 *, 0x15E) = 0xA;
        M2C_FIELD(arg0_s1000, s8 *, 0x15F) = 2;
        M2C_FIELD(arg0_s1000, s32 *, 0x160) = 0xBB8;
        M2C_FIELD(arg0_s1000, s32 *, 0x164) = 0xBB8;
        M2C_FIELD(arg0_s1000, s32 *, 0x170) = 0x2710;
        temp_r5_2 = temp_r5 + 0x174;
        u8 *temp_r5_s168 = temp_r5 + 0x168;
        M2C_FIELD(temp_r5_s168, s32 *, 0x0) = 0x1388;
        M2C_FIELD((temp_r5 + 0x168), s32 *, 4) = 0x7D0;
        u8 *temp_r5_s174 = temp_r5 + 0x174;
        M2C_FIELD(temp_r5_s174, s32 *, 0x0) = 0x1388;
        M2C_FIELD(temp_r5_2, s32 *, 4) = 0x7D0;
        M2C_FIELD(temp_r5_2, s32 *, 8) = 0xFA0;
        M2C_FIELD(temp_r5_2, s32 *, 0xC) = 0x1F40;
        u8 *arg0_s2900 = arg0 + 0x2900;
        M2C_FIELD(arg0_s2900, s16 *, 0x38) = 0;
        if (M2C_FIELD(arg0_s2900, u8 *, 0x4D) != 0) {
            u8 *arg0_s2940 = arg0 + 0x2940;
            if (M2C_FIELD(arg0_s2940, u8 **, 0x0) == 0) {
                temp_r0_2 = sub_main_003BACB8(0xC9, sub_main_002C2430());
                if (temp_r0_2 != 0) {
                    var_r1 = temp_r0_2;
                    var_r0_2 = 0;
                    do {
                        temp_r2 = (s8 *) (var_r1 + var_r0_2);
                        temp_z = temp_r2 == 0;
                        var_r0_2 += 1;
                        if (!temp_z) {
                            *temp_r2 = 0;
                        }
                    } while (var_r0_2 < 0xC9U);
                } else {
                    var_r1 = 0;
                }
                M2C_FIELD(arg0_s2940, u8 **, 0x0) = var_r1;
            }
            temp_r7 = arg0 + 0x2800;
            u8 *temp_r7_s144 = temp_r7 + 0x144;
            if (M2C_FIELD(temp_r7_s144, u8 **, 0x0) == 0) {
                temp_r0_3 = sub_main_003BACB8(6, sub_main_002C2430());
                if (temp_r0_3 == 0) {
                    var_r1_2 = 0;
                } else {
                    var_r1_2 = temp_r0_3;
                    var_r2 = 0;
                    do {
                        temp_r0_4 = (s8 *) (var_r1_2 + var_r2);
                        temp_z_2 = temp_r0_4 == 0;
                        var_r2 += 1;
                        if (!temp_z_2) {
                            *temp_r0_4 = 0;
                        }
                    } while ((s32)var_r2 < (s32)6U);
                }
                M2C_FIELD(temp_r7_s144, u8 **, 0x0) = var_r1_2;
            }
            temp_r6 = arg0 + 0x2800;
            u8 *temp_r6_s148 = temp_r6 + 0x148;
            if (M2C_FIELD(temp_r6_s148, u8 **, 0x0) == 0) {
                var_r0_3 = sub_main_003BACB8(0xB9, sub_main_002C2430());
                if (var_r0_3 == 0) {
                    var_r0_3 = 0;
                } else {
                    var_r1_3 = 0;
                    do {
                        temp_r2_2 = (s8 *) (var_r0_3 + var_r1_3);
                        temp_z_3 = temp_r2_2 == 0;
                        var_r1_3 += 1;
                        if (!temp_z_3) {
                            *temp_r2_2 = 0;
                        }
                    } while (var_r1_3 < 0xB9U);
                }
                M2C_FIELD(temp_r6_s148, u8 **, 0x0) = var_r0_3;
            }
            sub_main_0015EBE0(M2C_FIELD(arg0_s2940, u8 **, 0x0), 0xC9);
            sub_main_004F2E34(M2C_FIELD(temp_r7_s144, u8 **, 0x0));
            sub_main_0015EBE0(M2C_FIELD(temp_r6_s148, u8 **, 0x0), 0xB9);
            M2C_FIELD(arg0, s8 *, 0x294C) = 0;
        }
        M2C_FIELD(arg0, s8 *, 0x2A4F) = 0;
        u8 *arg0_s2A00 = arg0 + 0x2A00;
        M2C_FIELD(arg0_s2A00, s32 *, 0x50) = 0;
        u8 *arg0_s2800 = arg0 + 0x2800;
        M2C_FIELD(arg0_s2800, s32 *, 0x254) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x258) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x25C) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x260) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x264) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x268) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x274) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x278) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x27C) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x280) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x284) = 0;
        M2C_FIELD(arg0_s2800, s32 *, 0x288) = 0;
        M2C_FIELD(arg0, s8 *, 0x2A6C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2A8C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2A8D) = 0;
        sub_main_004F2E34(arg0 + 0x2A00 + 0x8E);
        M2C_FIELD(arg0, s32 *, 0x2A70) = 0;
        if (data_0062B518 != 0) {
            sub_main_003BD1C0();
        }
        M2C_FIELD(&data_00695078, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(&data_00695078, u8 *, 0x2C) = (u8) M2C_FIELD(arg0, u8 *, 0x1F);
        var_r1_4 = M2C_FIELD(arg0_s2A00, u8 *, 0x6F);
        if (var_r1_4 != 0) {
            var_r1_4 = 1;
        }
        M2C_FIELD(&data_00695078, u8 *, 0x2D) = var_r1_4;
        if (M2C_FIELD(arg0_s2900, u8 *, 0x4D) != 0) {
            var_r2_2 = 1;
        } else {
            var_r2_2 = 0;
        }
        M2C_FIELD(&data_00695078, s8 *, 0x2E) = var_r2_2;
        M2C_FIELD(&data_00695078, u8 *, 0x38) = (u8) M2C_FIELD((arg0 + 0x2800), u8 *, 0x13C);
        M2C_FIELD(&data_00695078, u8 *, 0x39) = (u8) M2C_FIELD((arg0 + 0x2900), u8 *, 0x3D);
        data_0061E0B4 = 1;
        var_r0 = sp0;
        /* Duplicate return node #39. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
