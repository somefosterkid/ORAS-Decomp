//@flags: fpreg
//! DllField:0x0005001C sub_DllField_0005001C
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


extern "C" s32 sub_DllField_000001F8(int, s32);
extern "C" u8 **sub_DllField_00000208(s32, s32, s32, s32, int, int);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(...);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" u8 **sub_DllField_000010A8(s32, u32);
extern "C" u8 **sub_DllField_00001220(s32, s32, s32);
extern "C" u8 **sub_DllField_00002478(...);
extern "C" u8 **sub_DllField_000027A0(...);
extern "C" s32 sub_DllField_000027A8(u8 **);
extern "C" s32 sub_DllField_000027B0(s32, u8 **, s32, u8 **);
extern "C" s32 sub_DllField_000027B8(u8 **);
extern "C" s32 sub_DllField_000027C0(s32, u8 **, s32, s32, u8 **);













extern "C" s32 sub_DllField_0005001C(u8 *arg0, u8 *arg1) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 *temp_r7;
    s32 *temp_sl;
    s32 *temp_sl_c;
    s32 temp_fp;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 temp_r7_2;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 var_sb;
    s8 var_r5;
    u32 temp_r4;
    u32 temp_r6;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_c;
    u8 *temp_r8;
    temp_r4 = M2C_FIELD(arg1, u32 *, 0xC);
    temp_sb = M2C_FIELD((arg1 + 0xC), s32 *, 4);
    temp_sb_c = temp_sb;
    temp_r6 = M2C_FIELD(arg1, u32 *, 8);
    temp_fp = M2C_FIELD(arg1, s32 *, 4);
    temp_r0 = sub_DllField_00001048();
    temp_r8 = temp_r0;
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 **, 0x90);
    temp_sl = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0xC), s32 **, 0x1C);
    temp_sl_c = temp_sl;
    sp10 = M2C_FIELD(temp_r0_2, s32 *, 0x2C);
    spC = M2C_FIELD(temp_r0_2, s32 *, 0x30);
    sp8 = sub_DllField_00000278(8);
    temp_r5 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r5_c = temp_r5;
    temp_r7 = M2C_FIELD(temp_r5_c, s32 **, 0x1C);
    temp_r2 = sub_DllField_00000278(8);
    if (temp_r6 != 0xFE) {
        var_r5 = 1;
        s32 * h3 = temp_r7;
        if (temp_r6 != 0xFF) {
            s32 h1 = M2C_FIELD(temp_r7, s32 *, 0) + 0x2F400;
            s32 h4 = h1 + 0x398;
            if (!((temp_r6 < 0x1FU) && (temp_r4 < 0x1EU))) {
                s32 h0 = temp_r2;
                var_r0 = sub_DllField_00002478(h4, temp_r6, temp_r4, h0);
                goto block_11;
            }
        } else {
            if (!(temp_r4 < 6U)) {
            } else {
                {
                    sub_DllField_00000330(0, 0, 0);
                    sub_DllField_00000330(0, 0, 0);
                    return 0;
                }
            }
            var_r0 = sub_DllField_000027A0(M2C_FIELD(h3, s32 *, 0) + 0x3800 + 0x194, temp_r4, temp_r2);
            goto block_11;
        }
        {
            sub_DllField_00000330(0, 0, 0);
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
    }
    u8 * h2 = M2C_FIELD(temp_r5_c, u8 **, 0x1C);
    if (temp_r4 < 6U) {
        var_r0 = sub_DllField_000010A8(M2C_FIELD(h2, s32 *, 0x14), temp_r4);
        var_r5 = 0;
block_11:
        if (!(var_r0 != 0)) {
            /* Duplicate return node #15. Try simplifying control flow for better match */
            sub_DllField_00000330(0, 0, 0);
            return 0;
        } else {
            temp_r8_2 = *M2C_FIELD(temp_r8, s32 **, 0x1C);
            if (temp_sb_c != 0) {
                temp_r0_3 = sub_DllField_000001F8(0x28, sp8);
                if (temp_r0_3 != 0) {
                    var_r0_2 = sub_DllField_00001220(temp_r0_3, temp_sb_c, sp8);
                    goto block_18;
                }
                goto block_19;
            }
            temp_r0_4 = sub_DllField_000001F8(0x28, sp8);
            if (temp_r0_4 != 0) {
                var_r0_2 = sub_DllField_00000208(temp_r0_4, sp10, spC, sp8, 0, 5);
block_18:
                var_r4 = var_r0_2;
            } else {
block_19:
                var_r4 = 0;
            }
            if (temp_fp != 0) {
                var_sb = sub_DllField_000027A8(var_r0);
                sub_DllField_000027B0(temp_r8_2, var_r0, sp8, var_r4);
            } else {
                temp_r7_2 = *temp_sl_c + 0x12000 + 0x9A0;
                var_sb = sub_DllField_000027B8(var_r0);
                sub_DllField_000027C0(temp_r8_2, var_r0, temp_r7_2, sp8, var_r4);
            }
            if (var_r5 != 0) {
                M2C_FIELD(*var_r0, s32 (**)(u8 **), 8)(var_r0);
            }
            if (var_r4 != 0) {
                M2C_FIELD(*var_r4, s32 (**)(u8 **), 4)(var_r4);
            }
            return var_sb;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
