//! 0x00520D30 sub_main_00520D30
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


extern "C" s32 sub_00145334(...);
extern "C" s32 sub_main_001D0130(...);
extern "C" s32 sub_main_001D1670(...);
extern "C" s32 sub_main_001D17F8(...);
extern "C" u8 *sub_main_001D1EB0(...);
extern "C" s32 sub_main_003016E0(...);






extern "C" s32 sub_main_00520D30(u8 *arg0, s32 arg1, u8 **arg2) {
    s32 sp0;
    u8 *sp4;
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r5;

    var_r6 = 0x2715;
    temp_r0 = sub_main_001D1EB0(0x19C);
    if (temp_r0 != 0) {
        sub_00145334(temp_r0, arg0, 0x19C);
        M2C_FIELD(temp_r0, s32 *, 0x194) = 1;
        sp0 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(temp_r0, s32 *, 0x190) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x190) | 1);
        sub_main_001D1670(&sp8, 0);
        M2C_FIELD(temp_r0, s32 *, 4) = sp8;
        sub_main_003016E0(temp_r0 + 8, 0x188);
        sp0 = M2C_FIELD(temp_r0, s32 *, 4);
loop_2:
        if (sub_main_001D17F8(sp0, &sp4, &sp0) != 0) {
            *arg2 = temp_r0;
        } else if (M2C_FIELD(sp4, s32 (**)(s32, u8 *, u8 *), 0x10) != 0) {
            temp_r0_2 = M2C_FIELD(sp4, s32 *, 0);
            temp_r1 = temp_r0 + (temp_r0_2 * 8);
            temp_r5 = temp_r1 + 8;
            u8 *temp_r1_s8 = temp_r1 + 0x8;
            if (M2C_FIELD(temp_r1_s8, s32 *, 0x4) == 0) {
                M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD((arg0 + (temp_r0_2 * 8)), s32 *, 0xC);
            }
            temp_r0_3 = M2C_FIELD(sp4, s32 *, 0);
            if (temp_r0_3 != 1) {
                if (temp_r0_3 != 6) {
                    goto block_10;
                }
                goto loop_2;
            }
            if (M2C_FIELD(sp4, s32 *, 4) == 0x12) {
                var_r6 = M2C_FIELD(sp4, s32 (**)(s32, u8 *, u8 *), 0x10)(M2C_FIELD(temp_r0, s32 *, 4), 0, temp_r5 + 4);
            } else {
block_10:
                var_r6 = M2C_FIELD(sp4, s32 (**)(s32, u8 *, u8 *), 0x10)(M2C_FIELD(temp_r0, s32 *, 4), sp4, temp_r5 + 4);
            }
            if (var_r6 != 0) {
                M2C_FIELD(temp_r5, s32 *, 4) = 0;
                if (temp_r0 != 0) {
                    sub_main_001D0130(temp_r0);
                }
            } else {
                goto loop_2;
            }
        } else {
            goto loop_2;
        }
    }
    return var_r6;
}
