//@flags: fpregO2
//! 0x0054FB6C sub_main_0054FB6C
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


extern "C" u8 *sub_main_00184910(u32 size);

extern s32 data_005D50E0;

extern "C" void sub_main_0054FB6C(u8 **arg0, u8 *arg1, s32 arg2, u8 *arg3, u8 *arg4) {
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r6;
    u8 *temp_lr;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_6;
    u8 *temp_r1_7;
    u8 *temp_r1_9;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r5;
    u8 *temp_r5_4;
    u8 *temp_r8;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r1_5;
    u8 *temp_r1_8;
    u8 *temp_r3;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_r5_6;

    var_r2 = M2C_FIELD(arg1, u8 **, 4);
    if (var_r2 != 0) {
        M2C_FIELD(arg1, u8 **, 4) = (u8 *) M2C_FIELD(var_r2, u8 **, 0xC);
    } else {
        var_r2 = M2C_FIELD(arg1, u8 **, 8);
        if (var_r2 != M2C_FIELD(arg1, u8 **, 0xC)) {
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (var_r2 + 0x54);
        } else {
            temp_r0 = M2C_FIELD(arg1, u8 **, 0);
            if (temp_r0 == 0) {
                var_r6 = 0x20;
            } else {
                var_r6 = (M2C_FIELD(temp_r0, u32 *, 4)) + ((M2C_FIELD(temp_r0, u32 *, 4)) >> 1) + ((M2C_FIELD(temp_r0, u32 *, 4)) >> 3);
                temp_r0_3 = (M2C_FIELD(temp_r0, u32 *, 4)) + 0x20;
                if (temp_r0_3 > var_r6) {
                    var_r6 = temp_r0_3;
                }
            }
            temp_r8 = sub_main_00184910(0xC);
            M2C_FIELD(temp_r8, u8 **, 8) = sub_main_00184910(var_r6 * 0x54);
            M2C_FIELD(temp_r8, u8 **, 0) = (u8 *) M2C_FIELD(arg1, u8 **, 0);
            M2C_FIELD(temp_r8, u32 *, 4) = var_r6;
            M2C_FIELD(arg1, u8 **, 0) = temp_r8;
            var_r2 = M2C_FIELD(temp_r8, u8 **, 8);
            M2C_FIELD(arg1, u8 **, 0xC) = (u8 *) (var_r2 + (var_r6 * 0x54));
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (var_r2 + 0x54);
        }
    }
    M2C_FIELD(var_r2, u8 **, 4) = 0;
    M2C_FIELD(var_r2, s32 *, 8) = 0;
    M2C_FIELD(var_r2, s32 *, 0xC) = 0;
    temp_r0_4 = var_r2 + 0x10;
    M2C_FIELD(var_r2, u8 *, 0) = 0;
    if (temp_r0_4 != 0) {
        temp_r3 = arg4 + 4;
        M2C_FIELD(var_r2, s32 **, 0x10) = &data_005D50E0;
        temp_r3_2 = temp_r0_4 + 4;
        M2C_FIELD(temp_r0_4, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
        f32 vs0 = (f32) M2C_FIELD(temp_r3, f32 *, 4);
        f32 vs1 = (f32) M2C_FIELD(temp_r3, f32 *, 8);
        f32 vs2 = (f32) M2C_FIELD(temp_r3, f32 *, 0xC);
        f32 vs3 = (f32) M2C_FIELD(temp_r3, f32 *, 0x10);
        f32 vs4 = (f32) M2C_FIELD(temp_r3, f32 *, 0x14);
        f32 vs5 = (f32) M2C_FIELD(temp_r3, f32 *, 0x18);
        temp_r0_5 = temp_r0_4 + 0x20;
        M2C_FIELD(temp_r0_4, s32 **, 0x20) = &data_005D50E0;
        temp_r1 = arg4 + 0x24;
        temp_r1_2 = temp_r0_5 + 4;
        M2C_FIELD(temp_r0_5, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 0x24);
        f32 vs6 = (f32) M2C_FIELD(temp_r1, f32 *, 4);
        f32 vs7 = (f32) M2C_FIELD(temp_r1, f32 *, 8);
        f32 vs8 = (f32) M2C_FIELD(temp_r1, f32 *, 0xC);
        f32 vs9 = (f32) M2C_FIELD(temp_r1, f32 *, 0x10);
        f32 vs10 = (f32) M2C_FIELD(temp_r1, f32 *, 0x14);
        f32 vs11 = (f32) M2C_FIELD(temp_r1, f32 *, 0x18);
        M2C_FIELD(temp_r3_2, f32 *, 4) = vs0;
        M2C_FIELD(temp_r3_2, f32 *, 8) = vs1;
        M2C_FIELD(temp_r3_2, f32 *, 0xC) = vs2;
        M2C_FIELD(temp_r3_2, f32 *, 0x10) = vs3;
        M2C_FIELD(temp_r3_2, f32 *, 0x14) = vs4;
        M2C_FIELD(temp_r3_2, f32 *, 0x18) = vs5;
        M2C_FIELD(temp_r1_2, f32 *, 4) = vs6;
        M2C_FIELD(temp_r1_2, f32 *, 8) = vs7;
        M2C_FIELD(temp_r1_2, f32 *, 0xC) = vs8;
        M2C_FIELD(temp_r1_2, f32 *, 0x10) = vs9;
        M2C_FIELD(temp_r1_2, f32 *, 0x14) = vs10;
        M2C_FIELD(temp_r1_2, f32 *, 0x18) = vs11;
        M2C_FIELD(temp_r0_5, s32 *, 0x20) = (s32) M2C_FIELD(arg4, s32 *, 0x40);
    }
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) + 1);
    if ((M2C_FIELD(arg1, u8 **, 0x10) != arg3) && (arg2 == 0) && ((s64) (s32) ((M2C_FIELD(arg4, s32 *, 8) - M2C_FIELD(arg3, s32 *, 0x18)) + ((s64) (u32) (M2C_FIELD(arg4, u16 *, 6) - M2C_FIELD(arg3, u16 *, 0x16)) < 0)) >= 0)) {
        M2C_FIELD(arg3, u8 **, 0xC) = var_r2;
        temp_r0_6 = M2C_FIELD(arg1, u8 **, 0x10);
        if (M2C_FIELD(temp_r0_6, u8 **, 0xC) == arg3) {
            M2C_FIELD(temp_r0_6, u8 **, 0xC) = var_r2;
        }
    } else {
        M2C_FIELD(arg3, u8 **, 8) = var_r2;
        temp_r0_7 = M2C_FIELD(arg1, u8 **, 0x10);
        if (temp_r0_7 == arg3) {
            M2C_FIELD(temp_r0_7, u8 **, 4) = var_r2;
            M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 0xC) = var_r2;
        } else if (M2C_FIELD(temp_r0_7, u8 **, 8) == arg3) {
            M2C_FIELD(temp_r0_7, u8 **, 8) = var_r2;
        }
    }
    var_r0 = var_r2;
    M2C_FIELD(var_r2, u8 **, 4) = arg3;
loop_63:
    if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 4) != var_r0) {
        temp_r1_3 = M2C_FIELD(var_r0, u8 **, 4);
        if (M2C_FIELD(temp_r1_3, u8 *, 0) == 0) {
            temp_r3_3 = M2C_FIELD(temp_r1_3, u8 **, 4);
            temp_r5 = M2C_FIELD(temp_r3_3, u8 **, 8);
            if (temp_r1_3 == temp_r5) {
                temp_r3_4 = M2C_FIELD(temp_r3_3, u8 **, 0xC);
                if ((temp_r3_4 == 0) || (*temp_r3_4 != 0)) {
                    temp_r3_5 = M2C_FIELD(temp_r1_3, u8 **, 0xC);
                    if (temp_r3_5 == var_r0) {
                        var_r0 = temp_r1_3;
                        M2C_FIELD(var_r0, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r3_5, u8 **, 8);
                        temp_r1_4 = M2C_FIELD(temp_r3_5, u8 **, 8);
                        if (temp_r1_4 != 0) {
                            M2C_FIELD(temp_r1_4, u8 **, 4) = var_r0;
                        }
                        M2C_FIELD(temp_r3_5, u8 **, 4) = (u8 *) M2C_FIELD(var_r0, u8 **, 4);
                        temp_r1_5 = M2C_FIELD(arg1, u8 **, 0x10);
                        if (M2C_FIELD(temp_r1_5, u8 **, 4) == var_r0) {
                            M2C_FIELD(temp_r1_5, u8 **, 4) = temp_r3_5;
                        } else {
                            temp_r1_6 = M2C_FIELD(var_r0, u8 **, 4);
                            if (M2C_FIELD(temp_r1_6, u8 **, 8) == var_r0) {
                                M2C_FIELD(temp_r1_6, u8 **, 8) = temp_r3_5;
                            } else {
                                M2C_FIELD(temp_r1_6, u8 **, 0xC) = temp_r3_5;
                            }
                        }
                        M2C_FIELD(temp_r3_5, u8 **, 8) = var_r0;
                        M2C_FIELD(var_r0, u8 **, 4) = temp_r3_5;
                    }
                    M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), s8 *, 0) = 1;
                    *M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4) = 0;
                    var_r1 = M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4);
                    var_r3 = M2C_FIELD(var_r1, u8 **, 8);
                    M2C_FIELD(var_r1, u8 **, 8) = (u8 *) M2C_FIELD(var_r3, u8 **, 0xC);
                    temp_lr = M2C_FIELD(var_r3, u8 **, 0xC);
                    if (temp_lr != 0) {
                        M2C_FIELD(temp_lr, u8 **, 4) = var_r1;
                    }
                    M2C_FIELD(var_r3, u8 **, 4) = (u8 *) M2C_FIELD(var_r1, u8 **, 4);
                    temp_r5_2 = M2C_FIELD(arg1, u8 **, 0x10);
                    if (M2C_FIELD(temp_r5_2, u8 **, 4) == var_r1) {
                        M2C_FIELD(temp_r5_2, u8 **, 4) = var_r3;
                    } else {
                        temp_r5_3 = M2C_FIELD(var_r1, u8 **, 4);
                        if (M2C_FIELD(temp_r5_3, u8 **, 0xC) == var_r1) {
                            M2C_FIELD(temp_r5_3, u8 **, 0xC) = var_r3;
                        } else {
                            M2C_FIELD(temp_r5_3, u8 **, 8) = var_r3;
                        }
                    }
                    M2C_FIELD(var_r3, u8 **, 0xC) = var_r1;
                    goto block_62;
                }
                M2C_FIELD(temp_r1_3, u8 *, 0) = 1;
                *temp_r3_4 = 1;
                *M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4) = 0;
                var_r0 = M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4);
            } else if ((temp_r5 == 0) || (*temp_r5 != 0)) {
                temp_r3_6 = M2C_FIELD(temp_r1_3, u8 **, 8);
                if (temp_r3_6 == var_r0) {
                    var_r0 = temp_r1_3;
                    M2C_FIELD(var_r0, u8 **, 8) = (u8 *) M2C_FIELD(temp_r3_6, u8 **, 0xC);
                    temp_r1_7 = M2C_FIELD(temp_r3_6, u8 **, 0xC);
                    if (temp_r1_7 != 0) {
                        M2C_FIELD(temp_r1_7, u8 **, 4) = var_r0;
                    }
                    M2C_FIELD(temp_r3_6, u8 **, 4) = (u8 *) M2C_FIELD(var_r0, u8 **, 4);
                    temp_r1_8 = M2C_FIELD(arg1, u8 **, 0x10);
                    if (M2C_FIELD(temp_r1_8, u8 **, 4) == var_r0) {
                        M2C_FIELD(temp_r1_8, u8 **, 4) = temp_r3_6;
                    } else {
                        temp_r1_9 = M2C_FIELD(var_r0, u8 **, 4);
                        if (M2C_FIELD(temp_r1_9, u8 **, 0xC) == var_r0) {
                            M2C_FIELD(temp_r1_9, u8 **, 0xC) = temp_r3_6;
                        } else {
                            M2C_FIELD(temp_r1_9, u8 **, 8) = temp_r3_6;
                        }
                    }
                    M2C_FIELD(temp_r3_6, u8 **, 0xC) = var_r0;
                    M2C_FIELD(var_r0, u8 **, 4) = temp_r3_6;
                }
                M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), s8 *, 0) = 1;
                *M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4) = 0;
                var_r1 = M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4);
                var_r3 = M2C_FIELD(var_r1, u8 **, 0xC);
                M2C_FIELD(var_r1, u8 **, 0xC) = (u8 *) M2C_FIELD(var_r3, u8 **, 8);
                temp_r5_4 = M2C_FIELD(var_r3, u8 **, 8);
                if (temp_r5_4 != 0) {
                    M2C_FIELD(temp_r5_4, u8 **, 4) = var_r1;
                }
                M2C_FIELD(var_r3, u8 **, 4) = (u8 *) M2C_FIELD(var_r1, u8 **, 4);
                temp_r5_5 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_r5_5, u8 **, 4) == var_r1) {
                    M2C_FIELD(temp_r5_5, u8 **, 4) = var_r3;
                } else {
                    temp_r5_6 = M2C_FIELD(var_r1, u8 **, 4);
                    if (M2C_FIELD(temp_r5_6, u8 **, 8) == var_r1) {
                        M2C_FIELD(temp_r5_6, u8 **, 8) = var_r3;
                    } else {
                        M2C_FIELD(temp_r5_6, u8 **, 0xC) = var_r3;
                    }
                }
                M2C_FIELD(var_r3, u8 **, 8) = var_r1;
block_62:
                M2C_FIELD(var_r1, u8 **, 4) = var_r3;
            } else {
                M2C_FIELD(temp_r1_3, u8 *, 0) = 1;
                *temp_r5 = 1;
                *M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4) = 0;
                var_r0 = M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), u8 **, 4);
            }
            goto loop_63;
        }
    }
    *M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 4) = 1;
    *arg0 = var_r2;
}
