//@flags: fpreg
//! 0x0047748C sub_main_0047748C
#include "types.h"
struct Unk_FieldCamParams;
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


extern "C" s32 sub_main_00391CEC(s32, u8 **);
extern "C" s32 sub_main_00391D9C(s32, u8 **);
extern "C" s32 sub_main_003966E0(u8 **, f32 *);
extern "C" s32 sub_main_00396774(u8 **, f32 *);
extern "C" s32 sub_main_0039B580(u8 **, f32 *);
extern "C" s32 sub_main_003BFCBC(u8 *, f32);
extern "C" s32 sub_main_003C18BC(Unk_FieldCamParams* self, f32 v);
extern "C" s32 sub_main_004711F4(u8 *);
extern "C" s32 sub_main_004728E8(u8 *);
extern "C" s32 sub_main_00475C78(u8 *);
extern "C" s32 sub_main_004769D0(u8 *, f32);
extern "C" s32 sub_main_0048830C(void);
extern "C" s32 sub_main_00488928(f32);
extern "C" f32 sub_main_004F4520(...);














static __forceinline void Step1(u8 **fld_1, u8 *arg0_c, s32 temp_r0_32, u8 **temp_r0_33) {
    if ((M2C_FIELD(arg0_c, u8 ***, 0x2B4) != 0) && (temp_r0_32 = M2C_FIELD(arg0_c, s32 *, 0x2B0) + 1, M2C_FIELD(arg0_c, s32 *, 0x2B0) = temp_r0_32, (temp_r0_32 > 0x3C))) {
            if (M2C_FIELD(arg0_c, u8 *, 0x2C0) != 0) {
                sub_main_00391D9C(M2C_FIELD(arg0_c, s32 *, 0x2BC), M2C_FIELD(arg0_c, u8 ***, 0x2B4));
                sub_main_00391CEC(M2C_FIELD(arg0_c, s32 *, 0x2BC), M2C_FIELD(arg0_c, u8 ***, 0x2B4));
                {
                    u8 *at_23 = &M2C_FIELD(arg0_c, u8 *, 0x2C0);
                    *at_23 = 0U;
                }
            } else if (M2C_FIELD(arg0_c, u8 *, 0x38) != 0) {
                fld_1 = M2C_FIELD(arg0_c, u8 ***, 0x2B4);
                M2C_FIELD(*fld_1, s32 (**)(...), 4)(fld_1);
                {
                    u8 ***at_24 = &M2C_FIELD(arg0_c, u8 ***, 0x2B4);
                    *at_24 = 0;
                }
                temp_r0_33 = M2C_FIELD(arg0_c, u8 ***, 0x2B8);
                if (temp_r0_33 != 0) {
                    M2C_FIELD(*temp_r0_33, s32 (**)(...), 4)(temp_r0_33);
                    {
                        u8 ***at_25 = &M2C_FIELD(arg0_c, u8 ***, 0x2B8);
                        *at_25 = 0;
                    }
                }
            }
        }
}
static __forceinline u8 ** Step2(u8 *arg0_c, f32 &sp4, s32 var_r6, u8 *temp_r5) {
    u8 **temp_r0_21;
    if (sub_main_004F4520(&sp4, M2C_FIELD(temp_r5, f32 *, 0x84)) != 0.0f) {
        sp4 += 1.0f;
    }
    temp_r0_21 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
    M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_21, var_r6 + 0x15, sp4);
    return temp_r0_21;
}
extern "C" void sub_main_0047748C(u8 *arg0) {
    u8 ** fld_1;
    u8 *arg0_c = arg0;
    f32 sp0;
    f32 sp4;
    M2C_UNK32 sp8;
    f32 temp_s0;
    f32 temp_s0_c;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s6;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    f32 var_s1;
    f32 var_s1_2;
    f32 var_s2;
    f32 var_s7;
    s32 temp_r0_32;
    s32 var_r5;
    s32 var_r6;
    s32 var_r8;
    s8 temp_r0_10;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_25;
    u8 **temp_r0_26;
    u8 **temp_r0_27;
    u8 **temp_r0_28;
    u8 **temp_r0_29;
    u8 **temp_r0_30;
    u8 **temp_r0_31;
    u8 **temp_r0_33;
    u8 **temp_r0_7;
    u8 *temp_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_18;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r5;
    u8 *temp_r6;
    if (M2C_FIELD(arg0_c, u8 *, 0x336) != 0) {
        if (M2C_FIELD(arg0_c, u8 *, 0x37) != 0) {
            if (M2C_FIELD(arg0_c, u8 **, 0x20) != 0) {
                f32 vl3 = M2C_FIELD(arg0_c, f32 *, 0x248);
                f32 vl2 = M2C_FIELD(arg0_c, f32 *, 0x250);
                f32 vl1 = M2C_FIELD(arg0_c, f32 *, 0x24C);
                f32 vl0 = M2C_FIELD(arg0_c, f32 *, 0x254);
                temp_r0 = arg0_c + 0x228;
                var_s7 = M2C_FIELD(arg0_c, f32 *, 0x240);
                var_s1 = M2C_FIELD(temp_r0, f32 *, 4) + M2C_FIELD(arg0_c, f32 *, 0x238);
                temp_s2 = M2C_FIELD(arg0_c, f32 *, 0x3F0);
                temp_s6 = vl0 * temp_s2;
                var_s0 = vl1 * temp_s2;
                temp_s3 = vl2 * temp_s2;
                var_s2 = vl3;
                if (M2C_FIELD(arg0_c, u8 *, 0x354) != 0) {
                    var_s2 = 0.0f;
                    var_s7 = 0.0f;
                    if (var_s1 > 0.0f) {
                        var_s1 = 0.0f;
                    }
                }
                temp_r0_2 = M2C_FIELD(arg0_c, u8 **, 0x20);
                M2C_FIELD(temp_r0_2, f32 *, 0x150) = (f32) (M2C_FIELD(arg0_c, f32 *, 0x228) + M2C_FIELD(arg0_c, f32 *, 0x234));
                M2C_FIELD(temp_r0_2, f32 *, 0x154) = var_s1;
                M2C_FIELD(temp_r0_2, f32 *, 0x158) = (f32) (M2C_FIELD(temp_r0, f32 *, 8) + M2C_FIELD(arg0_c, f32 *, 0x23C));
                temp_r0_3 = M2C_FIELD(arg0_c, u8 **, 0x20);
                M2C_FIELD(temp_r0_3, f32 *, 0x15C) = var_s7;
                M2C_FIELD(temp_r0_3, s32 *, 0x160) = (s32) M2C_FIELD(arg0_c, s32 *, 0x244);
                M2C_FIELD(temp_r0_3, f32 *, 0x164) = var_s2;
                temp_r0_4 = M2C_FIELD(arg0_c, u8 **, 0x20);
                M2C_FIELD(temp_r0_4, f32 *, 0x168) = var_s0;
                M2C_FIELD(temp_r0_4, f32 *, 0x16C) = temp_s3;
                M2C_FIELD(temp_r0_4, f32 *, 0x170) = temp_s6;
                if (M2C_FIELD(arg0_c, s32 *, 0x1D4) != 0) {
                    if (!(var_s0 > temp_s3)) {
                        if (!(var_s0 > temp_s6)) {
                        } else {
                            goto block_12;
                        }
                    } else if (!(temp_s3 > temp_s6)) {
                        var_s0 = temp_s3;
                    } else {
block_12:
                        var_s0 = temp_s6;
                    }
                    sub_main_00488928(var_s0);
                }
                {
                    u8 *at_9 = &M2C_FIELD(arg0_c, u8 *, 0x337);
                    *at_9 = 0U;
                }
            } else {
                temp_r0_5 = arg0_c + 0x240;
                {
                    f32 spC[6];
                    spC[0] = M2C_FIELD(arg0_c, f32 *, 0x228) + M2C_FIELD(arg0_c, f32 *, 0x234);
                    spC[1] = M2C_FIELD(arg0_c, f32 *, 0x22C) + M2C_FIELD(arg0_c, f32 *, 0x238);
                    spC[2] = M2C_FIELD(arg0_c, f32 *, 0x230) + M2C_FIELD(arg0_c, f32 *, 0x23C);
                    temp_s0 = M2C_FIELD(arg0_c, f32 *, 0x3F0);
                    temp_s0_c = temp_s0;
                    spC[3] = M2C_FIELD(arg0_c, f32 *, 0x24C) * temp_s0_c;
                    spC[4] = M2C_FIELD(arg0_c, f32 *, 0x3F0) * temp_s0_c;
                    spC[5] = M2C_FIELD(arg0_c, f32 *, 0x250) * temp_s0_c;
                    sp0 = M2C_FIELD(arg0_c, f32 *, 0x240);
                    sp4 = M2C_FIELD(temp_r0_5, f32 *, 4);
                    sp8 = M2C_FIELD(temp_r0_5, M2C_UNK32 *, 8);
                    if (M2C_FIELD(arg0_c, u8 *, 0x54) != 0) {
                        var_s0_2 = spC[1];
                        if (var_s0_2 > 0.0f) {
                            var_s0_2 = 0.0f;
                        }
                        spC[1] = var_s0_2;
                        sp0 = 0.0f;
                        sp8 = 0;
                    }
                    sub_main_003966E0(M2C_FIELD(arg0_c, u8 ***, 0x1D0), &sp0);
                    sub_main_00396774(M2C_FIELD(arg0_c, u8 ***, 0x1D0), spC);
                    sub_main_0039B580(M2C_FIELD(arg0_c, u8 ***, 0x1D0), &spC[3]);
                    if (M2C_FIELD(arg0_c, u8 ***, 0x1DC) != 0) {
                        sub_main_003966E0(M2C_FIELD(arg0_c, u8 ***, 0x1DC), &sp0);
                        sub_main_00396774(M2C_FIELD(arg0_c, u8 ***, 0x1DC), spC);
                        sub_main_0039B580(M2C_FIELD(arg0_c, u8 ***, 0x1DC), &spC[3]);
                    }
                    if (M2C_FIELD(arg0_c, u8 *, 0x434) != 0) {
                        var_r5 = 0;
                        do {
                            temp_r6 = arg0_c + (var_r5 * 4);
                            temp_r0_7 = M2C_FIELD(temp_r6, u8 ***, 0x440);
                            if (temp_r0_7 != 0) {
                                sub_main_003966E0(temp_r0_7, &sp0);
                                sub_main_00396774(M2C_FIELD(temp_r6, u8 ***, 0x440), spC);
                                sub_main_0039B580(M2C_FIELD(temp_r6, u8 ***, 0x440), &spC[3]);
                            }
                            var_r5 += 1;
                        } while (var_r5 < 2);
                    }
                }
            }
        }
        if ((M2C_FIELD(arg0_c, s32 *, 0x1D4) != 0) && (M2C_FIELD(arg0_c, s32 *, 0x364) != -1)) {
            if (M2C_FIELD(arg0_c, u8 *, 0x42) != 0) {
                sub_main_0048830C();
            }
        }
        sub_main_004728E8(arg0_c);
        if ((M2C_FIELD(arg0_c, u8 **, 0x20) != 0) && (M2C_FIELD(arg0_c, u8 *, 0x47) != 0)) {
            temp_r0_8 = M2C_FIELD(arg0_c, u8 **, 0x448);
            if ((temp_r0_8 != 0) && (temp_r0_9 = M2C_FIELD(temp_r0_8, u8 **, 0xC), (temp_r0_9 != 0)) && (M2C_FIELD(arg0_c, u8 *, 0x39) != 0)) {
                if (M2C_FIELD(temp_r0_9, u8 *, 0x1FE) != 0) {
                    sub_main_004769D0(arg0_c, 0.0f);
                } else {
                    sub_main_004769D0(arg0_c, M2C_FIELD(arg0_c, f32 *, 0x348));
                }
            }
            M2C_FIELD(arg0_c, s8 *, 0x33A) = 0;
            sub_main_003BFCBC(M2C_FIELD(arg0_c, u8 **, 0x20), 1.0f);
            {
                u8 *at_11 = &M2C_FIELD(arg0_c, u8 *, 0x44);
                *at_11 = 0U;
            }
            temp_r0_10 = M2C_FIELD(arg0_c, s8 *, 0x341);
            var_s0_3 = (temp_r0_10 == 0) ? 0.0f : M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x20), f32 *, 0x14);
            if (temp_r0_10 == 0) {
                var_s1_2 = 0.0f;
            } else {
                var_s1_2 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x20), f32 *, 0x1C);
            }
            if (!(var_s0_3 >= var_s1_2)) {
                M2C_FIELD(arg0_c, s8 *, 0x350) = 0;
            } else if (M2C_FIELD(arg0_c, u8 *, 0x3B) != 0) {
                M2C_FIELD(arg0_c, s8 *, 0x350) = 1;
                M2C_FIELD(arg0_c, s32 *, 0x34C) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x34C) + 1);
                temp_r0_11 = M2C_FIELD(arg0_c, u8 **, 0x20);
                M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(u8 *, u16), 0x18)(temp_r0_11, M2C_FIELD(temp_r0_11, u16 *, 0x4A));
            } else {
                {
                    u8 *at_15 = &M2C_FIELD(arg0_c, u8 *, 0x339);
                    *at_15 = 0U;
                }
                if ((u8) M2C_FIELD(arg0_c, s8 *, 0x341) != 0) {
                    sub_main_003C18BC((Unk_FieldCamParams *)(M2C_FIELD(arg0_c, u8 **, 0x20)), 0.0f);
                }
                sub_main_004769D0(arg0_c, 0.0f);
            }
            temp_s0_2 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x20), f32 *, 0x14) - M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x20), f32 *, 0x20);
            sp0 = temp_s0_2;
            if (!(temp_s0_2 >= 0.0f)) {
                sp0 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x20), f32 *, 0x1C) + temp_s0_2;
            }
            if (sub_main_004F4520(&sp0) > 0.0f) {
                sp0 += 1.0f;
            }
            if (M2C_FIELD(arg0_c, u8 *, 0x51) != 0) {
                temp_r0_12 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_12, 0, sp0);
                temp_r0_13 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                if (temp_r0_13 != 0) {
                    M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_13, 0, sp0);
                }
            }
            if (M2C_FIELD(arg0_c, u8 *, 0x52) != 0) {
                temp_r0_14 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_14, 1, sp0);
                temp_r0_15 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                if (temp_r0_15 != 0) {
                    M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_15, 1, sp0);
                }
                temp_r0_16 = M2C_FIELD(arg0_c, u8 ***, 0x1E4);
                if (temp_r0_16 != 0) {
                    M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_16, 1, sp0);
                }
            }
            if ((M2C_FIELD(arg0_c, u8 *, 0x53) != 0) && (M2C_FIELD(arg0_c, s32 *, 0x1D4) != 0)) {
                temp_r0_17 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_17, 2, sp0);
            }
            sub_main_004711F4(arg0_c);
            sub_main_00475C78(arg0_c);
            if (M2C_FIELD(arg0_c, u8 *, 0x39) != 0) {
                var_r6 = 0;
                do {
                    temp_r5 = arg0_c + (var_r6 * 4);
                    sp0 = 0.0f;
                    temp_r0_18 = M2C_FIELD(temp_r5, u8 **, 0x114);
                    var_r8 = 0;
                    if (temp_r0_18 != 0) {
                        temp_s0_3 = M2C_FIELD(temp_r0_18, f32 *, 0x14) - M2C_FIELD(temp_r0_18, f32 *, 0x20);
                        sp0 = temp_s0_3;
                        if (!(temp_s0_3 >= 0.0f)) {
                            sp0 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x114), f32 *, 0x1C) + temp_s0_3;
                        }
                        sub_main_004F4520(&sp0);
                        var_r8 = 1;
                    }
                    if ((M2C_FIELD(arg0_c, u8 *, 0x3E) != 0) && (M2C_FIELD(temp_r5, s32 *, 0xC4) != 0)) {
                        if (var_r8 != 0) {
                            M2C_FIELD(temp_r5, f32 *, 0x84) = sp0;
                        } else {
                            M2C_FIELD(temp_r5, f32 *, 0x84) = (f32) (M2C_FIELD(temp_r5, f32 *, 0x84) + M2C_FIELD(arg0_c, f32 *, 0x348));
                            temp_r0_19 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                            if (!(M2C_FIELD(*temp_r0_19, f32 (**)(u8 **, s32), 0xE8)(temp_r0_19, var_r6 + 0x15) >= M2C_FIELD(temp_r5, f32 *, 0x84))) {
                                temp_r0_20 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                                M2C_FIELD(temp_r5, f32 *, 0x84) = (f32) (M2C_FIELD(temp_r5, f32 *, 0x84) - M2C_FIELD(*temp_r0_20, f32 (**)(u8 **, s32), 0xE8)(temp_r0_20, var_r6 + 0x15));
                            }
                        }
                        temp_r0_21 = Step2(arg0_c, sp4, var_r6, temp_r5);
                        temp_r0_22 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                        if (temp_r0_22 != 0) {
                            M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_22, var_r6 + 0x15, sp4);
                        }
                    }
                    if ((M2C_FIELD(arg0_c, u8 *, 0x33F) != 0) && (M2C_FIELD(temp_r5, s32 *, 0xE4) != 0)) {
                        if (var_r8 != 0) {
                            M2C_FIELD(temp_r5, f32 *, 0x94) = sp0;
                        } else {
                            M2C_FIELD(temp_r5, f32 *, 0x94) = (f32) (M2C_FIELD(temp_r5, f32 *, 0x94) + M2C_FIELD(arg0_c, f32 *, 0x348));
                            temp_r0_23 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                            if (!(M2C_FIELD(*temp_r0_23, f32 (**)(u8 **, s32), 0xE8)(temp_r0_23, var_r6 + 0x19) >= M2C_FIELD(temp_r5, f32 *, 0x94))) {
                                temp_r0_24 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                                M2C_FIELD(temp_r5, f32 *, 0x94) = (f32) (M2C_FIELD(temp_r5, f32 *, 0x94) - M2C_FIELD(*temp_r0_24, f32 (**)(u8 **, s32), 0xE8)(temp_r0_24, var_r6 + 0x19));
                            }
                        }
                        if (sub_main_004F4520(&sp4, M2C_FIELD(temp_r5, f32 *, 0x94)) != 0.0f) {
                            sp4 += 1.0f;
                        }
                        temp_r0_25 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                        M2C_FIELD(*temp_r0_25, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_25, var_r6 + 0x19, M2C_FIELD(temp_r5, f32 *, 0x94));
                        temp_r0_26 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                        if (temp_r0_26 != 0) {
                            M2C_FIELD(*temp_r0_26, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_26, var_r6 + 0x19, sp4);
                        }
                        temp_r0_27 = M2C_FIELD(arg0_c, u8 ***, 0x1E4);
                        if (temp_r0_27 != 0) {
                            M2C_FIELD(*temp_r0_27, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_27, var_r6 + 0x19, sp4);
                        }
                    }
                    if ((M2C_FIELD(arg0_c, u8 *, 0x40) != 0) && (M2C_FIELD(temp_r5, s32 *, 0x104) != 0)) {
                        if (var_r8 != 0) {
                            M2C_FIELD(temp_r5, f32 *, 0x94) = sp0;
                        } else {
                            M2C_FIELD(temp_r5, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_r5, f32 *, 0xA4) + M2C_FIELD(arg0_c, f32 *, 0x348));
                            temp_r0_28 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                            if (!(M2C_FIELD(*temp_r0_28, f32 (**)(u8 **, s32), 0xE8)(temp_r0_28, var_r6 + 0x1D) >= M2C_FIELD(temp_r5, f32 *, 0xA4))) {
                                temp_r0_29 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                                M2C_FIELD(temp_r5, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_r5, f32 *, 0xA4) - M2C_FIELD(*temp_r0_29, f32 (**)(u8 **, s32), 0xE8)(temp_r0_29, var_r6 + 0x1D));
                            }
                        }
                        if (sub_main_004F4520(&sp4, M2C_FIELD(temp_r5, f32 *, 0xA4)) != 0.0f) {
                            sp4 += 1.0f;
                        }
                        temp_r0_30 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                        M2C_FIELD(*temp_r0_30, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_30, var_r6 + 0x1D, sp4);
                        temp_r0_31 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                        if (temp_r0_31 != 0) {
                            M2C_FIELD(*temp_r0_31, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_31, var_r6 + 0x1D, sp4);
                        }
                    }
                    var_r6 += 1;
                } while (var_r6 < 4);
            }
        }
        if (M2C_FIELD(arg0_c, s32 *, 0x1D4) != 0) {
            M2C_FIELD(arg0_c, s32 *, 0x3D8) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x3D8) + 1);
        }
        Step1(fld_1, arg0_c, temp_r0_32, temp_r0_33);
    }
}
