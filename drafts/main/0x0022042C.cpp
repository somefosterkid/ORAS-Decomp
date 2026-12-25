//@flags: fpreg
//! 0x0022042C sub_main_0022042C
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_00184910(u32 size);
extern "C" s32 sub_main_0021ACF4(u8 * *, u8 *, u8 *);
extern "C" s32 sub_main_0021BD80(u8 *, u8 *);
extern "C" s32 sub_main_0021EDD4(u8 *, u8);
extern "C" u8 *sub_main_0027837C(...);
extern "C" u8 *sub_main_002B07B0(...);






extern s32 data_006124E0;

extern "C" void sub_main_0022042C(u8 *arg0, u8 *arg1) {
    u8 *sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r6;
    u32 temp_r0_4;
    u8 temp_r0_3;
    u8 *temp_r0_7;
    u8 *var_r4;
    u8 *var_r8;

    temp_r0 = M2C_FIELD(arg1, u16 *, 0x3C) & 0xF;
    switch (temp_r0) {                              /* irregular */
    case 1:
        temp_r0_2 = sub_main_00184910(0x150);
        if (temp_r0_2 == 0) {
            var_r8 = 0;
        } else {
            sp0 = M2C_FIELD(arg1, u8 **, 0xD8);
            sp4 = 0;
            var_r8 = sub_main_002B07B0(temp_r0_2, arg0, M2C_FIELD(arg1, u16 *, 0x3C) & 0xF, 0x10);
        }
        temp_r0_3 = M2C_FIELD(arg1, u8 *, 0x24);
        M2C_FIELD(arg0, u8 *, 0x14C) = temp_r0_3;
        M2C_FIELD(var_r8, u8 *, 0x24) = temp_r0_3;
        temp_r0_4 = M2C_FIELD(arg1, u32 *, 0x8C);
        M2C_FIELD(arg0, u32 *, 0x150) = temp_r0_4;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        M2C_FIELD(arg0, s32 *, 0x15C) = 0;
        if ((u8) temp_r0_4 != 0) {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x01000000;
            M2C_FIELD((arg0 + 0x158), s32 *, 4) = 0;
            if ((u32) (u8) temp_r0_4 >= 2U) {
                M2C_FIELD(arg0, s32 *, 0x158) = 0x03000000;
                M2C_FIELD((arg0 + 0x158), s32 *, 4) = 0;
                M2C_FIELD(arg0, s32 *, 0x158) = 0x07000000;
                M2C_FIELD((arg0 + 0x158), s32 *, 4) = 0;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x158) = (s32) (M2C_FIELD(arg0, s32 *, 0x158) | (temp_r0_4 >> 8));
        M2C_FIELD((arg0 + 0x158), s32 *, 4) = (s32) M2C_FIELD((arg0 + 0x158), s32 *, 4);
        sub_main_0021EDD4(arg0, M2C_FIELD(arg1, u8 *, 0x67));
        M2C_FIELD(var_r8, u32 *, 0x8C) = (u32) M2C_FIELD(arg0, u32 *, 0x150);
        M2C_FIELD(var_r8, s8 *, 0x67) = (s8) M2C_FIELD(arg0, u16 *, 0x104);
        sub_main_0021BD80(arg0, var_r8);
block_24:
        M2C_FIELD(var_r8, u16 *, 0x44) = (u16) M2C_FIELD(arg1, u16 *, 0x44);
        M2C_FIELD(var_r8, u8 *, 0x64) = (u8) M2C_FIELD(arg1, u8 *, 0x64);
        M2C_FIELD(arg0, s32 *, 0x2EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x2EC) + 1);
        sub_main_0021ACF4(&sp0, arg0, var_r8);
        if ((M2C_FIELD(var_r8, u16 *, 0x3C) & 0xF) == 3) {
            var_r6 = 0;
            do {
                temp_r0_5 = sub_main_00184910(0x150);
                if (temp_r0_5 == 0) {
                    var_r4 = 0;
                } else {
                    sp0 = 0;
                    sp4 = 0;
                    var_r4 = sub_main_002B07B0(temp_r0_5, arg0, 3, 0x10);
                }
                M2C_FIELD(var_r4, u16 *, 0x44) = (u16) M2C_FIELD(arg1, u16 *, 0x44);
                M2C_FIELD(var_r4, u8 *, 0x64) = (u8) M2C_FIELD(arg1, u8 *, 0x64);
                M2C_FIELD(var_r4, u8 *, 0x24) = (u8) M2C_FIELD(arg0, u8 *, 0x14C);
                sub_main_0021ACF4(&sp0, arg0, var_r4);
loop_31:
                temp_r0_6 = M2C_FIELD(var_r4, s32 *, 4) - 1;
                M2C_FIELD(var_r4, s32 *, 4) = temp_r0_6;
                if (0 != 0) {
                    goto loop_31;
                }
                if ((temp_r0_6 == 0) && (M2C_FIELD(var_r4, u8 *, 8) == 0)) {
                    M2C_FIELD(var_r4, u8 *, 8) = 1U;
                    M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *), 4)(var_r4);
                }
                var_r6 += 1;
            } while (var_r6 < 2);
        }
        do {
            temp_r1 = M2C_FIELD(var_r8, s32 *, 4) - 1;
            M2C_FIELD(var_r8, s32 *, 4) = temp_r1;
        } while (0 != 0);
        if ((temp_r1 == 0) && (M2C_FIELD(var_r8, u8 *, 8) == 0)) {
            M2C_FIELD(var_r8, u8 *, 8) = 1U;
            M2C_FIELD(M2C_FIELD(var_r8, u8 **, 0), s32 (**)(...), 4)(var_r8);
            return;
        }
        return;
    case 2:
        temp_r0_7 = M2C_FIELD(arg1, u8 **, 0xD8);
        if ((temp_r0_7 != 0) && (M2C_FIELD(temp_r0_7, u8 *, 0x1C) & 4)) {
            if (M2C_FIELD(&data_006124E0, s32 (**)(), 0x74) != 0) {
                var_r0 = M2C_FIELD(&data_006124E0, s32 (**)(), 0x74)();
            } else {
                var_r0 = sub_main_00184910(0);
            }
            if (var_r0 != 0) {
                sp0 = 0;
                sp4 = 0;
                var_r8 = sub_main_0027837C(var_r0, arg0, M2C_FIELD(arg1, u16 *, 0x3C) & 0xF, 0x10);
                if (var_r8 != 0) {
                    if ((M2C_FIELD(var_r8, u16 *, 0x3C) & 0x40) && (M2C_FIELD(var_r8, s32 *, 0x11C) == 0)) {
                        M2C_FIELD(M2C_FIELD(var_r8, u8 **, 0), s32 (**)(u8 *), 4)(var_r8);
                        return;
                    }
                    goto block_23;
                }
            }
            return;
        }
    default:
        temp_r0_8 = sub_main_00184910(0x150);
        if (temp_r0_8 == 0) {
            var_r8 = 0;
        } else {
            sp0 = 0;
            sp4 = 0;
            var_r8 = sub_main_002B07B0(temp_r0_8, arg0, M2C_FIELD(arg1, u16 *, 0x3C) & 0xF, 0x10);
        }
block_23:
        M2C_FIELD(var_r8, u8 *, 0x24) = (u8) M2C_FIELD(arg0, u8 *, 0x14C);
        goto block_24;
    }
}
