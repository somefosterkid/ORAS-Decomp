//! DllField:0x00022D8C sub_DllField_00022D8C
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


extern "C" s32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000B30(...);
extern "C" s32 sub_DllField_00000B38(...);
extern "C" s32 sub_DllField_00000C40(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_00001538(...);
extern "C" s32 sub_DllField_00001540(...);
extern "C" s32 sub_DllField_00001548(...);
extern "C" s32 sub_DllField_00001550(...);
extern "C" s32 sub_DllField_00001558(...);
extern "C" s32 sub_DllField_00001560(...);











extern "C" s32 sub_DllField_00022D8C(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_4_c;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_7_c;
    s32 temp_r0_8;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 var_r4;
    u16 var_r4_2;
    u16 var_r4_3;
    u32 var_r1;
    u8 var_fp;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    temp_sb = M2C_FIELD(temp_r0, s32 *, 0x14);
    temp_sb_c = temp_sb;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x40);
    sp0 = M2C_FIELD(temp_r0, s32 *, 0) + 0xEF0;
    temp_r4 = sub_DllField_00001538();
    var_r1 = sub_DllField_00001540(temp_r5, 0x100) + temp_r4;
    var_fp = 1;
    if (var_r1 > 0x10000U) {
        temp_r5_2 = sub_DllField_00000B28(temp_sb_c);
        temp_r0_2 = sub_DllField_00000B28(temp_sb_c);
        var_r4 = 0;
        if ((s64) temp_r0_2 > 0) {
loop_2:
            temp_r0_3 = sub_DllField_00000B30(temp_sb_c, var_r4);
            sp4 = temp_r0_3;
            temp_r6 = sub_DllField_00000B38(temp_r0_3, 0);
            temp_r0_4 = sub_DllField_00001548(temp_r0_3);
            temp_r0_4_c = temp_r0_4;
            if (!((temp_r6 != 0) || ((temp_r0_4_c != 0x31) && (temp_r0_4_c != 0x28)))) {
                var_fp = 2;
            } else {
                var_r4 += 1;
                if (var_r4 < temp_r0_2) {
                    goto loop_2;
                }
            }
        }
        var_r4_2 = 0;
        if (temp_r5_2 > 0) {
            do {
                temp_r0_5 = sub_DllField_000010A8(temp_sb_c, var_r4_2);
                if (sub_DllField_00000B38(temp_r0_5, 0) != 0) {
                    sub_DllField_00001550(temp_r0_5, var_fp);
                }
                var_r4_2 += 1;
            } while ((s32) var_r4_2 < temp_r5_2);
        }
        var_r1 = 0;
    }
    sub_DllField_00001558(sp0, var_r1);
    temp_r0_6 = sub_DllField_00000B28(temp_sb_c);
    var_r4_3 = 0;
    if ((s64) temp_r0_6 > 0) {
loop_12:
        temp_r0_7 = sub_DllField_000010A8(temp_sb_c, var_r4_3);
        temp_r0_7_c = temp_r0_7;
        temp_r5_3 = sub_DllField_00000B38(temp_r0_7_c, 0);
        temp_r0_8 = sub_DllField_00001560(temp_r0_7_c);
        if ((temp_r5_3 == 0) || (temp_r0_8 != 0)) {
            var_r4_3 += 1;
            if ((s32) var_r4_3 >= temp_r0_6) {
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_12;
        }
        sp0 = 0;
        sp4 = 0;
        sp8 = 0;
        sub_DllField_00000C40(M2C_FIELD(arg0, u8 **, 4), 0x8CA, 0, var_r4_3);
        return 1;
    }
    return 0;
}
