//! 0x002E9C78 sub_main_002E9C78
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u8 *sub_main_002EA7B0(s32, s32, s32 *, u8 *);
extern "C" u8 *sub_main_002ED0A0(u8 * *, s32, u8);
extern "C" u8 *sub_main_002ED628(u8 * *, s32, u8);
extern "C" s32 sub_main_002F34BC(s32, u8 *);
extern "C" u8 *sub_main_00301258(u8 *, u8 *, s32, s32, s32);
extern "C" s32 sub_main_004B9D54(u8 *, u8 *);
/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x64, 0x68, 0x7c, 0x80, 0x84, 0x88, 0x8c, 0x90, 0x94, 0x98, 0x9c], gap at: 0x6c. */
extern "C" u8 *sub_main_002E9C78(u8 *arg0, s32 *arg1, u8 *arg2, u8 *arg3, s32 arg4, s32 arg5) {
    f32 uninit_s16;
    f32 uninit_s17;
    f32 uninit_s18;
    s32 sp78;
    s32 *sp14;
    s32 sp18;
    u8 **sp20;
    u32 sp24;
    u8 **sp28;                                    /* compiler-managed */
    u32 sp2C;
    u32 sp30;
    s32 sp34;
    s32 sp38;
    s32 *sp3C;
    u8 *sp40;
    s32 sp44;
    s32 sp48;
    s32 *sp54;
    s32 sp58;
    s32 sp5C;
    s32 *temp_r0_5;
    s32 *temp_r1_11;
    s32 *temp_r1_6;
    s32 *temp_r3_2;
    s32 *var_r0_4;
    s32 *var_r1;
    s32 *var_r2;
    s32 *var_r5_2;
    s32 *var_r7;
    s32 temp_r0;
    s32 temp_r0_17;
    s32 temp_r0_2;
    u8 *temp_r0_3;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_10;
    u8 *temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_2;
    s32 temp_r1_5;
    u8 *temp_r1_7;
    s32 temp_r2;
    s32 temp_r2_10;
    s32 temp_r2_12;
    s32 temp_r2_13;
    s32 temp_r2_17;
    s32 temp_r2_19;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_6;
    s32 temp_r3;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    s32 temp_r5;
    s32 var_fp;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_5;
    s32 var_r1_2;
    s32 var_r1_6;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_5;
    s32 var_r2_6;
    s32 var_r2_7;
    s32 var_r2_8;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r5;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r7_3;
    s32 var_r8;
    s32 *var_s16;
    s32 var_sb;
    s32 var_sb_2;
    s32 var_sl;
    s32 var_sl_2;
    u32 temp_r2_8;
    u32 temp_r2_9;
    u32 temp_r4;
    u8 temp_r2_11;
    u8 temp_r2_4;
    u8 var_r7_2;
    u8 var_r7_4;
    u8 **temp_ip;
    u8 **temp_ip_2;
    u8 **temp_r0_11;
    u8 **temp_r0_20;
    u8 **temp_r0_23;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r1_3;
    u8 **temp_r1_4;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_21;
    u8 *temp_r0_22;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1_14;
    u8 *temp_r1_15;
    u8 *temp_r1_16;
    u8 *temp_r1_17;
    u8 *temp_r1_8;
    u8 *temp_r1_9;
    u8 *temp_r2_14;
    u8 *temp_r2_15;
    u8 *temp_r2_16;
    u8 *temp_r2_18;
    u8 *temp_r2_5;
    u8 *temp_r2_7;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    s32 *temp_sl;
    u8 *var_r0;
    u8 *var_r0_10;
    u8 *var_r0_6;
    s32 *var_r0_7;
    u8 *var_r0_8;
    u8 *var_r0_9;
    s32 *var_r1_3;
    s32 *var_r1_4;
    u8 *var_r1_5;
    u8 *var_r1_7;
    u8 *var_r2_4;

    var_s16 = (s32 *) (uninit_s16);
    var_r1 = arg1;


    if ((var_r1 != 0) && (0x40000001 & ~*var_r1)) {
        var_r1 = 0;
    }
    var_r5 = M2C_FIELD(arg2, s32 *, 0x10);
    temp_r0 = M2C_FIELD(var_r1, s32 *, 0x34);
    sp14 = var_r1;
    if (temp_r0 > var_r5) {
        var_r5 = temp_r0;
    }
    var_r0_2 = M2C_FIELD(arg2, s32 *, 0x14);
    sp38 = var_r0_2;
    temp_r1 = M2C_FIELD(var_r1, s32 *, 0x3C);
    sp18 = var_r5 * 3;
    if (temp_r1 > var_r0_2) {
        var_r0_2 = temp_r1;
        sp38 = temp_r1;
    }
    temp_r0_2 = M2C_FIELD(sp78, s32 (**)(s32, s32, s32), 8)(sp78, (((var_r5 * 0x18) + 0x90 + 3) & ~3) + (var_r0_2 * 0x1C), 4);
    if (temp_r0_2 != 0) {
        temp_r6 = sub_main_002EA7B0(temp_r0_2, sp78, sp14, arg2);
        arg2 = temp_r0_2 + 0x90;
        if (M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *, s32), 0x24)(temp_r6, sp78) & 0x80000000 & 0x80000000) {
            if (temp_r6 != 0) {
                goto block_10;
            }
            goto block_171;
        }
        if ((arg0 != 0) && ((temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xC), (temp_r0_3 == 0)) || ((temp_r0_3 != temp_r6) && (sub_main_004B9D54(temp_r0_3, temp_r6) == 0))) && (M2C_FIELD(temp_r6, s32 *, 0xC) == 0)) {
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x20);
            var_r0_3 = 1;
            temp_r3 = temp_r1_2 & ~0xC0000000;
            if (temp_r3 <= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x1C) - M2C_FIELD(arg0, u8 **, 0x18)) >> 2)) {
                if (temp_r3 == 0) {
                    var_sb = 1;
                } else {
                    var_sb = temp_r3 * 2;
                }
                if ((s32) (temp_r1_2 & ~0xC0000000) < var_sb) {
                    if ((M2C_FIELD(arg0, u8 ***, 0x14) != 0) && ((M2C_FIELD(arg0, s32 *, 0x20) & 0xC0000000) == 0x40000000)) {
                        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x14);
                        temp_r0_5 = M2C_FIELD(*temp_r0_4, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_4, var_sb * 4, 0x20);
                        if (temp_r0_5 != 0) {
                            var_r0_4 = M2C_FIELD(arg0, s32 **, 0x18);
                            temp_r1_3 = M2C_FIELD(arg0, u8 ***, 0x1C);
                            var_sl = 0;
                            if ((u8 **)var_r0_4 != temp_r1_3) {
                                var_r2 = temp_r0_5;
                                do {
                                    if (var_r2 != 0) {
                                        *var_r2 = *var_r0_4;
                                    }
                                    var_r0_4 += 4;
                                    var_r2 += 4;
                                } while ((u8 **)var_r0_4 != temp_r1_3);
                                var_sl = (s32) (M2C_FIELD(arg0, u8 **, 0x1C) - M2C_FIELD(arg0, u8 **, 0x18)) >> 2;
                            }
                            temp_r3_2 = M2C_FIELD(arg0, s32 **, 0x18);
                            if (temp_r3_2 != 0) {
                                temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x14);
                                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32 *), 0xC)(temp_r0_6, temp_r3_2);
                            }
                            M2C_FIELD(arg0, u8 ***, 0x1C) = (u8 **) (temp_r0_5 + (var_sl * 4));
                            M2C_FIELD(arg0, s32 **, 0x18) = temp_r0_5;
                            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) & 0xC0000000) | var_sb);
                            var_r0_3 = 1;
                            goto block_34;
                        }
                    }
                    var_r0_3 = 0;
                } else {
                    goto block_34;
                }
            } else {
block_34:
                temp_r1_4 = M2C_FIELD(arg0, u8 ***, 0x1C);
                if (temp_r1_4 != 0) {
                    *temp_r1_4 = temp_r6;
                }
                M2C_FIELD(arg0, u8 ***, 0x1C) = (u8 **) (M2C_FIELD(arg0, u8 ***, 0x1C) + 4);
            }
            if (var_r0_3 != 0) {
                M2C_FIELD(temp_r6, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
            }
        }
        sp48 = 1;
        temp_r4 = (s32) (arg2 + 3) & ~3;
        M2C_FIELD(&sp28, u8 ***, 0) = 0;
        M2C_FIELD(&sp28, u32 *, 4) = temp_r4;
        temp_r0_7 = temp_r6 + 0x54;
        sp30 = temp_r4;
        temp_r2 = ((sp34 & 0xC0000000) | var_r5) & ~0xC0000000;
        sp34 = temp_r2;
        if ((u8 ** *)temp_r0_7 != &sp28) {
            sp2C = M2C_FIELD(temp_r0_7, u32 *, 4);
            sp30 = M2C_FIELD(temp_r0_7, u32 *, 8);
            sp34 = M2C_FIELD(temp_r0_7, s32 *, 0xC);
            sp28 = M2C_FIELD(temp_r6, u8 ***, 0x54);
            M2C_FIELD(temp_r0_7, u32 *, 8) = temp_r4;
            M2C_FIELD((temp_r0_7 + 8), s32 *, 4) = temp_r2;
            M2C_FIELD(temp_r6, u8 ***, 0x54) = (u8 **) M2C_FIELD(&sp28, u8 ***, 0);
            M2C_FIELD(temp_r0_7, u32 *, 4) = (u32) M2C_FIELD(&sp28, u32 *, 4);
        }
        if (sp30 <= sp2C) {
            var_r2_2 = 0;
        } else {
            var_r2_2 = (((sp30 - sp2C) / 24) - ((s32) ((sp30 - sp2C) / 6) >> 0x1F)) & 1;
        }
        var_r1_2 = var_r2_2 + 1;
        temp_r2_2 = (((sp30 - sp2C) / 24) - ((s32) ((sp30 - sp2C) / 6) >> 0x1F)) + 1;
        if (temp_r2_2 > var_r1_2) {
            do {
                var_r1_2 += 2;
            } while (temp_r2_2 > var_r1_2);
        }
        sp30 = sp2C;
        if ((sp28 != 0) && (sp2C != 0)) {
            M2C_FIELD(*sp28, s32 (**)(u8 **), 0xC)(sp28);
        }
        arg2 = temp_r4 + (sp18 * 8);
        temp_r1_5 = M2C_FIELD(sp14, s32 *, 0x38);
        if (temp_r1_5 != 0) {
            var_r5_2 = temp_r1_5 + (sp14 + 0x38);
        } else {
            var_r5_2 = 0;
        }
        var_r0_5 = M2C_FIELD(sp14, s32 *, 0x34);
        temp_sl = var_r5_2 + (var_r0_5 * 4);
        if (var_r5_2 != temp_sl) {
            do {
                temp_r1_6 = var_r5_2;
                var_r5_2 += 4;
                temp_r2_3 = *temp_r1_6;
                if (temp_r2_3 != 0) {
                    var_r1_3 = temp_r1_6 + temp_r2_3;
                } else {
                    var_r1_3 = 0;
                }
                sp40 = (u8 *)(var_r1_3);
                temp_r2_4 = M2C_FIELD(var_r1_3, u8 *, 4);
                if (temp_r2_4 != 0) {
                    var_r8 = (var_r0_5 & ~0xFF) | 1;
                    temp_r0_8 = sub_main_002ED628(&sp40, sp78, temp_r2_4);
                    sp54 = (s32 *)(temp_r0_8);
                    if (temp_r0_8 == 0) {
                        sp48 = 0;
                    }
                } else {
                    var_r8 = var_r0_5 & ~0xFF;
                    sp54 = var_r1_3;
                }
                temp_r1_7 = M2C_FIELD(temp_r6, u8 **, 0x5C);
                temp_r2_5 = M2C_FIELD(temp_r6, u8 **, 0x58);
                temp_r0_9 = M2C_FIELD(temp_r6, s32 *, 0x60);
                temp_r4_2 = temp_r6 + 0x54;
                var_s16 = M2C_FIELD(sp40, s32 **, 0);
                temp_r2_6 = temp_r0_9 & ~0xC0000000;
                if (temp_r2_6 <= (s32) (((temp_r1_7 - temp_r2_5) / 24) - ((s32) ((temp_r1_7 - temp_r2_5) / 6) >> 0x1F))) {
                    if (temp_r2_6 == 0) {
                        var_fp = 1;
                    } else {
                        var_fp = temp_r2_6 * 2;
                    }
                    if ((s32) (temp_r0_9 & ~0xC0000000) < var_fp) {
                        var_r0_5 = (s32) M2C_FIELD(temp_r6, u8 ***, 0x54);
                        if (var_r0_5 != 0) {
                            var_r0_5 = M2C_FIELD(temp_r4_2, s32 *, 0xC) & 0xC0000000;
                            if (var_r0_5 == 0x40000000) {
                                temp_ip = M2C_FIELD(temp_r6, u8 ***, 0x54);
                                var_r0_5 = M2C_FIELD(*temp_ip, s32 (**)(u8 **, s32, s32), 8)(temp_ip, var_fp * 0x18, 0x20);
                                sp18 = var_r0_5;
                                if (var_r0_5 != 0) {
                                    temp_r1_8 = M2C_FIELD(temp_r4_2, u8 **, 8);
                                    temp_r2_7 = M2C_FIELD(temp_r4_2, u8 **, 4);
                                    sp44 = 0;
                                    if (temp_r2_7 != temp_r1_8) {
                                        var_r0_6 = temp_r2_7;
                                        var_r2_3 = sp18;
                                        do {
                                            if (var_r2_3 != 0) {
                                                M2C_FIELD(var_r2_3, f32 *, 0) = (f32) M2C_FIELD(var_r0_6, f32 *, 0);
                                                M2C_FIELD(var_r2_3, f32 *, 4) = (f32) M2C_FIELD(var_r0_6, f32 *, 4);
                                                M2C_FIELD(var_r2_3, f32 *, 8) = (f32) M2C_FIELD(var_r0_6, f32 *, 8);
                                                M2C_FIELD(var_r2_3, f32 *, 0xC) = (f32) M2C_FIELD(var_r0_6, f32 *, 0xC);
                                                M2C_FIELD(var_r2_3, f32 *, 0x10) = (f32) M2C_FIELD(var_r0_6, f32 *, 0x10);
                                                M2C_FIELD(var_r2_3, f32 *, 0x14) = (f32) M2C_FIELD(var_r0_6, f32 *, 0x14);
                                            }
                                            var_r0_6 += 0x18;
                                            var_r2_3 += 0x18;
                                        } while (var_r0_6 != temp_r1_8);
                                        temp_r0_10 = M2C_FIELD(temp_r4_2, u8 **, 8);
                                        temp_r1_9 = M2C_FIELD(temp_r4_2, u8 **, 4);
                                        sp44 = ((temp_r0_10 - temp_r1_9) / 24) - ((s32) ((temp_r0_10 - temp_r1_9) / 6) >> 0x1F);
                                    }
                                    if (M2C_FIELD(temp_r4_2, u8 **, 4) != 0) {
                                        temp_r0_11 = M2C_FIELD(temp_r6, u8 ***, 0x54);
                                        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 0xC)(temp_r0_11);
                                    }
                                    M2C_FIELD(temp_r4_2, u8 **, 4) = (u8 *) sp18;
                                    M2C_FIELD(temp_r4_2, u8 **, 8) = (u8 *) (sp18 + (sp44 * 0x18));
                                    M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0xC) & 0xC0000000) | var_fp);
                                    goto block_84;
                                }
                            }
                        }
                    } else {
                        goto block_84;
                    }
                } else {
block_84:
                    temp_r0_12 = M2C_FIELD(temp_r4_2, u8 **, 8);
                    if (temp_r0_12 != 0) {
                        M2C_FIELD(temp_r0_12, s32 *, 0) = var_r8;
                        M2C_FIELD(temp_r0_12, s32 **, 4) = sp54;
                        temp_r0_13 = temp_r0_12 + 8;
                        M2C_FIELD(temp_r0_12, s32 *, 8) = 0;
                        temp_r0_14 = temp_r0_13 + 4;
                        M2C_FIELD(temp_r0_13, s32 **, 4) = var_s16;
                        M2C_FIELD(temp_r0_14, f32 *, 4) = (f32) uninit_s17;
                        M2C_FIELD(temp_r0_14, f32 *, 8) = (f32) uninit_s18;
                    }
                    var_r0_5 = (s32) (M2C_FIELD(temp_r4_2, u8 **, 8) + 0x18);
                    M2C_FIELD(temp_r4_2, u8 **, 8) = (u8 *) var_r0_5;
                }
            } while (var_r5_2 != temp_sl);
        }
        temp_r2_8 = (s32) (arg2 + 3) & ~3;
        sp24 = temp_r2_8;
        sp28 = temp_r2_8;
        temp_r0_15 = temp_r6 + 0x64;
        temp_r2_9 = ((sp2C & 0xC0000000) | sp38) & ~0xC0000000;
        sp20 = 0;
        sp2C = temp_r2_9;
        if ((u8 ** *)temp_r0_15 != &sp20) {
            sp24 = M2C_FIELD(temp_r0_15, u8 ***, 4);
            sp28 = M2C_FIELD(temp_r0_15, u8 ***, 8);
            sp2C = M2C_FIELD(temp_r0_15, u32 *, 0xC);
            sp20 = M2C_FIELD(temp_r6, u8 ***, 0x64);
            M2C_FIELD(temp_r0_15, u32 *, 0xC) = temp_r2_9;
            M2C_FIELD(temp_r6, u8 ***, 0x64) = (u8 **) M2C_FIELD(&sp20, u8 ***, 0);
            M2C_FIELD(temp_r0_15, u32 *, 4) = (u32) M2C_FIELD(&sp20, u32 *, 4);
            M2C_FIELD(temp_r0_15, u8 ***, 8) = (u8 **) M2C_FIELD(&sp20, u8 ***, 8);
        }
        if ((u32) sp28 <= sp24) {
            var_r3 = 0;
        } else {
            var_r3 = (((((u8 **) &M2C_FIELD(sp28, u8 *, -sp24))) / 28) - ((((u8 **) &M2C_FIELD(sp28, u8 *, -sp24))) / 3758096383)) & 1;
        }
        var_r3_2 = var_r3 + 1;
        if ((s32) ((((((u8 **) &M2C_FIELD(sp28, u8 *, -sp24))) / 28) - ((((u8 **) &M2C_FIELD(sp28, u8 *, -sp24))) / 3758096383)) + 1) > var_r3_2) {
            do {
                var_r3_2 += 2;
            } while ((s32) ((((((u8 **) &M2C_FIELD(sp28, u8 *, -sp24))) / 28) - ((((u8 **) &M2C_FIELD(sp28, u8 *, -sp24))) / 3758096383)) + 1) > var_r3_2);
        }
        sp28 = sp24;
        if ((sp20 != 0) && (sp24 != 0)) {
            M2C_FIELD(*sp20, s32 (**)(u8 **), 0xC)(sp20);
        }
        temp_r1_10 = M2C_FIELD(sp14, s32 *, 0x40);
        if (temp_r1_10 != 0) {
            var_r7 = temp_r1_10 + (sp14 + 0x40);
        } else {
            var_r7 = 0;
        }
        var_r0_7 = var_r7 + (M2C_FIELD(sp14, s32 *, 0x3C) * 4);
        arg2 = (u8 *)(var_r0_7);
        if (var_r7 != var_r0_7) {
            do {
                temp_r1_11 = var_r7;
                var_r7 += 4;
                temp_r2_10 = *temp_r1_11;
                if (temp_r2_10 != 0) {
                    var_r1_4 = temp_r1_11 + temp_r2_10;
                } else {
                    var_r1_4 = 0;
                }
                sp40 = (u8 *)(var_r1_4);
                temp_r2_11 = M2C_FIELD(var_r1_4, u8 *, 4);
                if (temp_r2_11 != 0) {
                    var_sl_2 = ((s32) var_r0_7 & ~0xFF) | 1;
                    temp_r0_16 = sub_main_002ED0A0(&sp40, sp78, temp_r2_11);
                    sp3C = (s32 *)(temp_r0_16);
                    if (temp_r0_16 == 0) {
                        sp48 = 0;
                    }
                } else {
                    var_sl_2 = (s32) var_r0_7 & ~0xFF;
                    sp3C = var_r1_4;
                }
                var_sb_2 = 0;
                temp_r5 = M2C_FIELD(sp40, s32 *, 0);
                if ((temp_r5 != 0x800002) && (temp_r5 != 0x800001) && (temp_r5 != 0x800004)) {

                } else {
                    temp_r2_12 = M2C_FIELD(sp40, s32 *, 0xC);
                    if (temp_r2_12 != 0) {
                        var_r1_5 = sp40 + 0xC + temp_r2_12;
                    } else {
                        var_r1_5 = 0;
                    }
                    if (var_r1_5 != 0) {
                        temp_r2_13 = M2C_FIELD(var_r1_5, s32 *, 0x20);
                        if ((temp_r2_13 != 0) && ((var_r1_5 + 0x20 + temp_r2_13) != 0)) {
                            var_sb_2 = 1;
                        }
                    }
                }
                if ((temp_r5 == 0x80000) && ((u8) M2C_FIELD(sp40, s32 *, 0x10) == 1)) {
                    M2C_FIELD(temp_r6, s8 *, 0x8C) = 1;
                }
                temp_r1_12 = M2C_FIELD(temp_r6, u8 **, 0x6C);
                temp_r2_14 = M2C_FIELD(temp_r6, u8 **, 0x68);
                temp_r0_17 = M2C_FIELD(temp_r6, s32 *, 0x70);
                temp_r1_13 = temp_r0_17 & ~0xC0000000;
                temp_r4_3 = temp_r6 + 0x64;
                if (temp_r1_13 <= (s32) (((temp_r1_12 - temp_r2_14) / 28) - ((temp_r1_12 - temp_r2_14) / 3758096383))) {
                    if (temp_r1_13 == 0) {
                        var_r1_6 = 1;
                    } else {
                        var_r1_6 = temp_r1_13 * 2;
                    }
                    sp58 = var_r1_6;
                    if ((s32) (temp_r0_17 & ~0xC0000000) < var_r1_6) {
                        if ((M2C_FIELD(temp_r6, u8 ***, 0x64) != 0) && ((M2C_FIELD(temp_r4_3, s32 *, 0xC) & 0xC0000000) == 0x40000000)) {
                            temp_ip_2 = M2C_FIELD(temp_r6, u8 ***, 0x64);
                            temp_r0_18 = M2C_FIELD(*temp_ip_2, u8 *(**)(u8 **, s32, s32), 8)(temp_ip_2, var_r1_6 * 0x1C, 0x20);
                            arg3 = temp_r0_18;
                            if (temp_r0_18 != 0) {
                                temp_r1_14 = M2C_FIELD(temp_r4_3, u8 **, 8);
                                temp_r2_15 = M2C_FIELD(temp_r4_3, u8 **, 4);
                                sp5C = 0;
                                if (temp_r2_15 != temp_r1_14) {
                                    var_r0_8 = temp_r2_15;
                                    var_r2_4 = arg3;
                                    do {
                                        if (var_r2_4 != 0) {
                                            M2C_FIELD(var_r2_4, f32 *, 0) = (f32) M2C_FIELD(var_r0_8, f32 *, 0);
                                            M2C_FIELD(var_r2_4, f32 *, 4) = (f32) M2C_FIELD(var_r0_8, f32 *, 4);
                                            M2C_FIELD(var_r2_4, f32 *, 8) = (f32) M2C_FIELD(var_r0_8, f32 *, 8);
                                            M2C_FIELD(var_r2_4, f32 *, 0xC) = (f32) M2C_FIELD(var_r0_8, f32 *, 0xC);
                                            M2C_FIELD(var_r2_4, f32 *, 0x10) = (f32) M2C_FIELD(var_r0_8, f32 *, 0x10);
                                            M2C_FIELD(var_r2_4, f32 *, 0x14) = (f32) M2C_FIELD(var_r0_8, f32 *, 0x14);
                                            M2C_FIELD(var_r2_4, f32 *, 0x18) = (f32) M2C_FIELD(var_r0_8, f32 *, 0x18);
                                        }
                                        var_r0_8 += 0x1C;
                                        var_r2_4 += 0x1C;
                                    } while (var_r0_8 != temp_r1_14);
                                    temp_r0_19 = M2C_FIELD(temp_r4_3, u8 **, 8);
                                    temp_r1_15 = M2C_FIELD(temp_r4_3, u8 **, 4);
                                    sp5C = ((temp_r0_19 - temp_r1_15) / 28) - ((temp_r0_19 - temp_r1_15) / 3758096383);
                                }
                                if (M2C_FIELD(temp_r4_3, u8 **, 4) != 0) {
                                    temp_r0_20 = M2C_FIELD(temp_r6, u8 ***, 0x64);
                                    M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 0xC)(temp_r0_20);
                                }
                                M2C_FIELD(temp_r4_3, u8 **, 4) = arg3;
                                M2C_FIELD(temp_r4_3, u8 **, 8) = (u8 *) (arg3 + (sp5C * 0x1C));
                                M2C_FIELD(temp_r4_3, s32 *, 0xC) = (s32) ((M2C_FIELD(temp_r4_3, s32 *, 0xC) & 0xC0000000) | sp58);
                                goto block_146;
                            }
                        }
                    } else {
                        goto block_146;
                    }
                } else {
block_146:
                    temp_r0_21 = M2C_FIELD(temp_r4_3, u8 **, 8);
                    if (temp_r0_21 != 0) {
                        M2C_FIELD(temp_r0_21, s32 *, 0) = var_sl_2;
                        M2C_FIELD(temp_r0_21, s32 **, 4) = sp3C;
                        M2C_FIELD(temp_r0_21, s32 *, 0xC) = temp_r5;
                        M2C_FIELD(temp_r0_21, s32 *, 8) = 0;
                        M2C_FIELD(temp_r0_21, s32 **, 0x10) = var_s16;
                        M2C_FIELD((temp_r0_21 + 0x10), f32 *, 4) = (f32) uninit_s17;
                        M2C_FIELD(temp_r0_21, s32 *, 0x18) = var_sb_2;
                    }
                    M2C_FIELD(temp_r4_3, u8 **, 8) = (u8 *) (M2C_FIELD(temp_r4_3, u8 **, 8) + 0x1C);
                }
                var_r0_7 = (s32 *)(arg2);
            } while (var_r7 != var_r0_7);
        }
        if (sp48 != 0) {
            var_r1_7 = M2C_FIELD(sp14, u8 **, 0x30);
            if (var_r1_7 != 0) {
                var_r1_7 += sp14 + 0x30;
            }
            temp_r0_22 = sub_main_00301258(temp_r6, var_r1_7, sp78, arg4, arg5);
            if (temp_r0_22 != 0) {
                sub_main_002F34BC(arg5, temp_r6);
                var_r0_9 = M2C_FIELD(temp_r6, u8 **, 0x58);
                temp_r3_3 = M2C_FIELD((temp_r6 + 0x58), u8 **, 4);
                if (var_r0_9 != temp_r3_3) {
                    do {
                        temp_r1_16 = var_r0_9;
                        temp_r2_16 = M2C_FIELD(var_r0_9, u8 **, 4);
                        var_r0_9 = var_r0_9 + 4 + 0x14;
                        temp_r2_17 = M2C_FIELD(temp_r2_16, s32 *, 8);
                        if (temp_r2_17 < 0) {
                            M2C_FIELD(temp_r1_16, s32 *, 0x10) = 0;
                            M2C_FIELD(temp_r1_16, s32 *, 0x14) = 0;
                        } else {
                            temp_r5_2 = temp_r0_22 + temp_r2_17;
                            var_r7_2 = M2C_FIELD(temp_r5_2, u8 *, 0xD1);
                            if (M2C_FIELD(temp_r0_22, u8 *, 0xD0) != 0) {
                                if (var_r7_2 != 0) {
                                    var_r7_2 = (u8) M2C_FIELD((temp_r0_22 + (temp_r2_17 * 8)), s32 *, 0xE8);
                                }
                                M2C_FIELD(temp_r1_16, s32 *, 0x14) = (s32) var_r7_2;
                                var_r7_3 = 1;
                                if (M2C_FIELD(temp_r5_2, u8 *, 0xD1) == 0) {
                                    var_r2_5 = 0;
                                } else {
                                    if (M2C_FIELD(temp_r0_22, u8 *, 0xD0) != 0) {
                                        var_r7_3 = 0;
                                    }
                                    var_r2_5 = M2C_FIELD((temp_r0_22 + (temp_r2_17 * 8) + (var_r7_3 * 4)), s32 *, 0xE4);
                                }
                                M2C_FIELD(temp_r1_16, s32 *, 0x10) = var_r2_5;
                            } else {
                                if (var_r7_2 != 0) {
                                    var_r7_2 = (u8) M2C_FIELD((temp_r0_22 + (temp_r2_17 * 8)), s32 *, 0xE4);
                                }
                                M2C_FIELD(temp_r1_16, s32 *, 0x10) = (s32) var_r7_2;
                                var_r5_3 = 1;
                                if (M2C_FIELD(temp_r5_2, u8 *, 0xD1) == 0) {
                                    var_r2_6 = 0;
                                } else {
                                    if (M2C_FIELD(temp_r0_22, u8 *, 0xD0) != 0) {
                                        var_r5_3 = 0;
                                    }
                                    var_r2_6 = M2C_FIELD((temp_r0_22 + (temp_r2_17 * 8) + (var_r5_3 * 4)), s32 *, 0xE4);
                                }
                                M2C_FIELD(temp_r1_16, s32 *, 0x14) = var_r2_6;
                            }
                        }
                    } while (var_r0_9 != temp_r3_3);
                }
                var_r0_10 = M2C_FIELD(temp_r6, u8 **, 0x68);
                temp_r3_4 = M2C_FIELD((temp_r6 + 0x68), u8 **, 4);
                if (var_r0_10 != temp_r3_4) {
                    do {
                        temp_r1_17 = var_r0_10;
                        temp_r2_18 = M2C_FIELD(var_r0_10, u8 **, 4);
                        var_r0_10 = var_r0_10 + 4 + 0x18;
                        temp_r2_19 = M2C_FIELD(temp_r2_18, s32 *, 8);
                        if (temp_r2_19 < 0) {
                            M2C_FIELD(temp_r1_17, s32 *, 0x10) = 0;
                            M2C_FIELD(temp_r1_17, s32 *, 0x14) = 0;
                        } else {
                            temp_r5_3 = temp_r0_22 + temp_r2_19;
                            var_r7_4 = M2C_FIELD(temp_r5_3, u8 *, 0xD1);
                            if (M2C_FIELD(temp_r0_22, u8 *, 0xD0) != 0) {
                                if (var_r7_4 != 0) {
                                    var_r7_4 = (u8) M2C_FIELD((temp_r0_22 + (temp_r2_19 * 8)), s32 *, 0xE8);
                                }
                                M2C_FIELD(temp_r1_17, s32 *, 0x14) = (s32) var_r7_4;
                                var_r5_4 = 1;
                                if (M2C_FIELD(temp_r5_3, u8 *, 0xD1) == 0) {
                                    var_r2_7 = 0;
                                } else {
                                    if (M2C_FIELD(temp_r0_22, u8 *, 0xD0) != 0) {
                                        var_r5_4 = 0;
                                    }
                                    var_r2_7 = M2C_FIELD((temp_r0_22 + (temp_r2_19 * 8) + (var_r5_4 * 4)), s32 *, 0xE4);
                                }
                                M2C_FIELD(temp_r1_17, s32 *, 0x10) = var_r2_7;
                            } else {
                                if (var_r7_4 != 0) {
                                    var_r7_4 = (u8) M2C_FIELD((temp_r0_22 + (temp_r2_19 * 8)), s32 *, 0xE4);
                                }
                                M2C_FIELD(temp_r1_17, s32 *, 0x10) = (s32) var_r7_4;
                                var_r5_5 = 1;
                                if (M2C_FIELD(temp_r5_3, u8 *, 0xD1) == 0) {
                                    var_r2_8 = 0;
                                } else {
                                    if (M2C_FIELD(temp_r0_22, u8 *, 0xD0) != 0) {
                                        var_r5_5 = 0;
                                    }
                                    var_r2_8 = M2C_FIELD((temp_r0_22 + (temp_r2_19 * 8) + (var_r5_5 * 4)), s32 *, 0xE4);
                                }
                                M2C_FIELD(temp_r1_17, s32 *, 0x14) = var_r2_8;
                            }
                        }
                    } while (var_r0_10 != temp_r3_4);
                }
                var_r0 = temp_r6;
            } else {
                if (temp_r6 != 0) {
                    goto block_10;
                }
                goto block_171;
            }
        } else {
            if (temp_r6 != 0) {
block_10:
                M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0)(temp_r6);
                temp_r0_23 = M2C_FIELD(temp_r6, u8 ***, 4);
                M2C_FIELD(*temp_r0_23, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_23, temp_r6);
            }
            goto block_171;
        }
    } else {
block_171:
        var_r0 = 0;
    }
    return var_r0;
}
