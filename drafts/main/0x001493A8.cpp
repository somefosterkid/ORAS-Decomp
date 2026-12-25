//@flags: fpreg
//! 0x001493A8 sub_main_001493A8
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


extern "C" s32 sub_main_00100218(...);
extern "C" u32 sub_main_00165254(s32 *, int, int, s32 *);
extern "C" s32 sub_main_00165300(...);
extern "C" s32 sub_main_00165B00(s32 *, int, int, int);
extern "C" s32 sub_main_00165B34(s32 * *, s32, int);






extern "C" s32 sub_main_001493A8(s32 *arg0) {
    s32 *arg0_c = arg0;
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    s32 sp18;                                       /* compiler-managed */
    s32 *var_r5;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r4;
    s32 var_r7;
    u8 *temp_r6;

    sp8 = 4;
    sp0 = &sp8;
    sp4 = 0;
    if (!((sub_main_00165254(&sp4, 0xFFFE, 0x4005, &sp18) >> 0x1F) == 0)) {
        var_r0 = sub_main_00165300(0);
    } else {
        var_r0 = sp4;
    }
    if (var_r0 >= 0) {
        var_r5 = 0;
        if (sp18 <= 0) {
            *arg0_c = 0;
        }
        temp_r1 = sp18 * 0x18;
        sp4 = temp_r1;
        if (!((s32) (sub_main_00165B34(&sp0, temp_r1, 4) & 0x80000000) >= 0)) {
            var_r7 = sub_main_00165300(0, 0);
        } else {
            var_r5 = sp0;
            sp0 = &sp4;
            sp8 = 0;
            if (!((sub_main_00165254(&sp8, 0xFFFE, 0x4006, var_r5) >> 0x1F) == 0)) {
                var_r7 = sub_main_00165300(0);
            } else {
                var_r7 = sp8;
            }
            if (var_r7 >= 0) {
                sp18 = ((u32) (sp4) / 24U);
            } else {
                sp18 = 0;
            }
        }
        if (var_r7 >= 0) {
            var_r4 = 0;
            if ((s32) sp18 > 0) {
loop_17:
                temp_r6 = (u8 *) (var_r5 + (var_r4 * 0x18));
                if ((sub_main_00100218( 0xE3A0000C, temp_r6, 4) != 0) || (sub_main_00100218( 0xE3A0000C, temp_r6 + 4, 4) != 0)) {
                    var_r4 += 1;
                    if (!(var_r4 >= (s32) sp18)) {
                        goto loop_17;
                    } else {

                    }
                } else if (var_r4 >= 0) {
                    *arg0_c = M2C_FIELD((var_r5 + (var_r4 * 0x18)), s32 *, 8);
                }
            }
        }
        if (var_r5 != 0) {
            sub_main_00165B00(var_r5, 0, 0, 0);
        }
        var_r0 = var_r7;
    }
    return var_r0;
}
