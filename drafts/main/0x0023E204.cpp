//@flags: fpreg
//! 0x0023E204 sub_main_0023E204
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


extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_0017E9BC(u8 *);
extern "C" s32 sub_main_0017EA10(u8 *, int);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_001887F8(...);
extern "C" s32 sub_main_0023CF20(s32);
extern "C" s32 sub_main_0023E45C(u8 *);
extern "C" s32 sub_main_0023F520(u8 *);
extern "C" s32 sub_main_0026E784(u8 *, s32, int);









extern s32 data_006124E0;

extern "C" void sub_main_0023E204(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r0_2;
    s32 var_sb;
    s8 temp_r8;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r4;

    if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
        sub_main_0023CF20(M2C_FIELD(arg0, s32 *, 0x280));
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C8) == 0) {
        do {
            if (M2C_FIELD(&data_006124E0, s32 *, 0xE0) != 0) {
                sub_main_001887F8(M2C_FIELD(&data_006124E0, s32 *, 0xE0) * 0xF4240, MULTU_HI(M2C_FIELD(&data_006124E0, s32 *, 0xE0), 0xF4240));
            }
            M2C_FIELD(arg0, s32 *, 0x158) = (s32) (M2C_FIELD(arg0, s32 *, 0x158) + 1);
            if (M2C_FIELD(arg0, s32 *, 0x164) == M2C_FIELD(arg0, s32 *, 0x168)) {
                sub_main_001887F8(0x02FAF080, 0);
            } else {
                temp_r6 = arg0 + 0x174;
                var_sb = 0;
                sp0 = M2C_FIELD(&data_006124E0, s32 *, 0xDC);
                temp_r4 = arg0 + 0x170;
                temp_r8 = (M2C_FIELD(&data_006124E0, s32 *, 0xDC) & ~0xFF) | 1;
                sub_main_0017E9BC(temp_r6);
                var_r0 = 0;
loop_12:
                temp_r1 = M2C_FIELD((temp_r4 + (var_r0 * 4)), u8 **, 0x34);
                if ((temp_r1 == 0) || (M2C_FIELD(temp_r1, u8 *, 0x34) != 2)) {
                    var_r0 += 1;
                    if (var_r0 >= 8U) {
                        if (temp_r8 != 0) {
                            sub_main_0017EA10(temp_r6, 0);
                        }
                        if ((M2C_FIELD(&data_006124E0, s32 *, 0x1CC) != 0) && (sub_main_0026E784(temp_r4, sp0, 0) != 0)) {
                            goto block_21;
                        }
                        if (M2C_FIELD(&data_006124E0, s32 *, 0xD8) != 0) {
                            sub_main_001887F8(M2C_FIELD(&data_006124E0, s32 *, 0xD8) * 0xF4240, MULTU_HI(M2C_FIELD(&data_006124E0, s32 *, 0xD8), 0xF4240));
                        }
                    } else {
                        goto loop_12;
                    }
                } else {
                    if (temp_r8 != 0) {
                        if (M2C_FIELD(temp_r6, u8 *, 0x2C) == 2) {
                            var_r0_2 = 1;
                            goto block_28;
                        }
                        if (M2C_FIELD(temp_r6, u8 *, 0x2C) != 1) {
                            var_r0_2 = 0;
block_28:
                            if (var_r0_2 != 0) {
                                goto block_29;
                            }
                        } else {
                            temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x28);
                            if (temp_r0 != 0) {
                                if (temp_r0 & ~M2C_FIELD(&data_006124E0, s32 *, 0x54)) {

                                } else {
block_29:
                                    if (M2C_FIELD(&data_006124E0, u8 *, 4) == 0) {
                                        sub_main_0016035C(temp_r6 + 4 + 4);
                                    }
                                }
                            }
                        }
                    }
block_21:
                    var_sb = 1;
                }
                if ((M2C_FIELD(arg0, u8 *, 0x8C) == 0) && (M2C_FIELD(arg0, u8 *, 0x70) == 0) && (var_sb == 0)) {

                } else if (M2C_FIELD(&data_006124E0, u8 *, 0x14) != 0) {
                    if (M2C_FIELD(&data_006124E0, u8 *, 0x11) != 0) {
                        var_r0_3 = sub_main_0017F058();
                        if (var_r0_3 != 0) {
                            var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 0xC);
                        }
                        var_r4 = var_r0_3 + 0x88;
                    } else {
                        var_r0_4 = sub_main_0017F058();
                        if (var_r0_4 != 0) {
                            var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 0xC);
                        }
                        var_r4 = var_r0_4 + 0x58;
                    }
                    sub_main_0017E9BC(var_r4);
                    sub_main_0023F520(arg0);
                    if ((s8) (((s32) temp_r6 & ~0xFF) | 1) != 0) {
                        sub_main_0017EA10(var_r4, 0);
                    }
                } else {
                    sub_main_0023F520(arg0);
                }
                sub_main_0023E45C(arg0);
            }
            M2C_FIELD(&data_006124E0, s32 (**)(s32), 0x190)(0);
        } while (M2C_FIELD(arg0, u8 *, 0x1C8) == 0);
    }
}
