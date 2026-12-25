//! 0x002A5210 sub_main_002A5210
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


extern "C" s32 sub_main_00133948(u8 *, int);
extern "C" s32 sub_main_00171FCC(s32, s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s8 *sub_main_00184910(s32 *);
extern "C" s32 sub_main_002A4FD8(...);
extern "C" s32 sub_main_002A5674(u8 * *, u8 *);
extern "C" s32 sub_main_0030182C(void *);
extern "C" s32 sub_main_00574B8C(s8 * *, u32, int);








extern s32 data_0059CFB8;

extern "C" void sub_main_002A5210(u8 *arg0) {
    u8 *sp0;
    s32 *sp4;
    s32 sp8;
    u32 sp10;
    s32 sp14;
    u8 *sp18;
    s8 *sp1C;
    s8 *sp20;
    s8 *sp24;
    u8 sp2C;
    u8 *sp30;
    s32 sp3C;
    s32 (*temp_r1_4)();
    s32 (*var_r1_2)();
    s32 (*var_r1_3)();
    s32 *var_r1_4;
    s32 temp_hi;
    s32 temp_r4;
    s8 *temp_r1_2;
    s8 *var_r1;
    u32 *var_r0;
    u32 temp_r0_2;
    u32 temp_r8;
    u32 var_r0_2;
    u32 var_r6;
    u32 var_r7;
    u8 *var_r0_3;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r1;
    u8 **temp_r1_3;

    if (sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68)) != 0) {
        var_r6 = 0;
loop_40:
        if ((M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x6C), s32 (**)(...), 0x1C)(M2C_FIELD(arg0, u8 ***, 0x6C)) == 0) || (temp_r1 = M2C_FIELD(arg0, u8 ***, 0x6C), (M2C_FIELD(*temp_r1, s32 (**)(u8 **), 0x24)(temp_r1) != 0))) {
            goto block_42;
        }
        temp_hi = var_r6 > 0x64U;
        var_r6 += 1;
        if (!temp_hi) {
            var_r7 = M2C_FIELD(arg0, u32 *, 0x90);
            if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x6C), u32 (**)(...), 0x3C)(M2C_FIELD(arg0, u8 ***, 0x6C)) < var_r7) {
                var_r7 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x6C), u32 (**)(...), 0x3C)(M2C_FIELD(arg0, u8 ***, 0x6C));
            }
            if (var_r7 != 0) {
                var_r0 = &sp10;
                if (var_r7 < 0x20U) {
                    var_r0 = (u32 *) &sp4;
                }
                sp24 = 0;
                sp1C = 0;
                sp20 = 0;
                sp10 = var_r7;
                sp4 = (s32 *)0x20;
                temp_r8 = *var_r0;
                sp1C = sub_main_00184910((s32 *) temp_r8);
                var_r0_2 = sp10;
                var_r1 = sp1C;
                if (var_r0_2 != 0) {
                    do {
                        if (var_r1 != 0) {
                            *var_r1 = 0;
                        }
                        var_r0_2 -= 1;
                        var_r1 += 1;
                    } while (var_r0_2 != 0);
                }
                sp2C = 0;
                temp_r1_2 = &sp1C[sp10];
                sp24 = &sp1C[temp_r8];
                sp20 = temp_r1_2;
                temp_r0 = M2C_FIELD(arg0, u8 ***, 0x8C);
                sp0 = &sp2C;
                temp_r0_2 = M2C_FIELD(*temp_r0, u32 (**)(u8 **, u8 **, s8 *, s32), 0xC)(temp_r0, M2C_FIELD(arg0, u8 ***, 0x6C), sp1C, temp_r1_2 - sp1C);
                if (temp_r0_2 > var_r7) {
                    sp0 = (u8 *)0x80010004;
                    sp4 = &data_0059CFB8;
                    sp8 = 0x6F;
                    sub_main_002A4FD8(arg0, &sp0);
                    if (sp1C != 0) {
                        var_r1_2 = (s32 (*)()) (*(sp1C - 8));
                        if (var_r1_2 != 0) {
                            goto block_22;
                        }
                        /* Duplicate return node #26. Try simplifying control flow for better match */
                        sub_main_0030182C(0);
                    }
                } else if (sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68)) != 0) {
                    sub_main_00574B8C(&sp1C, temp_r0_2, 0);
                    if ((sp1C != sp20) && (temp_r1_3 = M2C_FIELD(arg0, u8 ***, 0x6C), M2C_FIELD(*temp_r1_3, s32 (**)(u32 *, u8 **, s8 *, s32), 0x38)(&sp10, temp_r1_3, sp1C, sp20 - sp1C), M2C_FIELD(&sp3C, s32 *, 0) = (s32) M2C_FIELD(&sp10, u32 *, 0), M2C_FIELD(&sp3C, s32 *, 4) = (s32) M2C_FIELD(&sp10, s32 *, 4), M2C_FIELD(&sp3C, s32 *, 8) = (s32) M2C_FIELD(&sp10, s32 *, 8), ((sp3C >> 0x1F) == -1))) {
                        sub_main_002A4FD8(arg0, (u8 **) &sp3C);
                        if (sp1C != 0) {
                            var_r1_2 = (s32 (*)()) (*(sp1C - 8));
                            if (var_r1_2 != 0) {
                                goto block_22;
                            }
                            /* Duplicate return node #26. Try simplifying control flow for better match */
                            sub_main_0030182C(0);
                        }
                    } else {
                        if (sp2C != 0) {
                            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x6C), s32 (**)(...), 0x20)(M2C_FIELD(arg0, u8 ***, 0x6C));
                            if (sp1C != 0) {
                                var_r1_3 = (s32 (*)()) (*(sp1C - 8));
                                if (var_r1_3 != 0) {
                                    goto block_37;
                                }
                                goto block_38;
                            }
                            goto block_42;
                        }
                        if (temp_r0_2 != 0) {
                            if (sp1C != 0) {
                                temp_r1_4 = (s32 (*)()) (*(sp1C - 8));
                                if (temp_r1_4 != 0) {
                                    temp_r1_4();
                                } else {
                                    sub_main_0030182C(0);
                                }
                            }
                            goto loop_40;
                        }
                        if (sp1C != 0) {
                            var_r1_3 = (s32 (*)()) (*(sp1C - 8));
                            if (var_r1_3 != 0) {
block_37:
                                var_r1_3();
                            } else {
block_38:
                                sub_main_0030182C(0);
                            }
                        }
                        goto block_42;
                    }
                } else {
                    sp0 = (u8 *)0x80010004;
                    sp4 = &data_0059CFB8;
                    sp8 = 0x6F;
                    sub_main_002A4FD8(arg0, &sp0);
                    if (sp1C != 0) {
                        var_r1_2 = (s32 (*)()) (*(sp1C - 8));
                        if (var_r1_2 == 0) {
                            sub_main_0030182C(0);
                            return;
                        }
block_22:
                        var_r1_2();
                    }
                }
            } else {
                goto block_42;
            }
        } else {
block_42:
            if (M2C_FIELD(arg0, u8 *, 0x88) == 0) {
                M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x6C), s32 (**)(s32 *), 0x44)(&sp8);
                if ((sp8 >> 0x1F) == -1) {
                    if (sp8 != 0x80010001) {
                        var_r0_3 = (u8 *)0x80050002;
                        if (sp8 != 0x80050002) {
                            var_r1_4 = &sp8;
                            goto block_56;
                        }
                        goto dupret_47;
                    }
                    /* Duplicate return node #54. Try simplifying control flow for better match */
                    temp_r4 = M2C_FIELD(arg0, s32 *, 0x94);
                    sub_main_00133948(arg0, 1);
                    M2C_FIELD(arg0, s32 *, 0x24) = temp_r4;
                    return;
                }
                M2C_FIELD(arg0, u8 *, 0x88) = 1U;
                temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x6C);
                if (!((0 - M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32 *), 0x30)(temp_r0_3, &sp14)) & sp14)) {
                    var_r0_3 = (u8 *)0x8005000B;
dupret_47:
                    M2C_FIELD(&sp18, u8 **, 0) = var_r0_3;
                    M2C_FIELD(&sp18, s32 **, 4) = &data_0059CFB8;
                    M2C_FIELD(&sp18, s32 *, 8) = 0x6F;
                    sub_main_002A4FD8(arg0);
                    return;
                }
                temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x8C);
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 **), 0x10)(temp_r0_4, M2C_FIELD(arg0, u8 ***, 0x6C));
                if (sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68)) != 0) {
                    goto block_52;
                }
                var_r1_4 = (s32 *) &sp18;
                M2C_FIELD(&sp18, u8 **, 0) = (u8 *)0x80010004;
                M2C_FIELD(&sp18, s32 **, 4) = &data_0059CFB8;
                M2C_FIELD(&sp18, s32 *, 8) = 0x6F;
                /* Duplicate return node #48. Try simplifying control flow for better match */
                sub_main_002A4FD8(arg0, (u8 **) var_r1_4);
                return;
            }
block_52:
            sub_main_002A5674(&sp0, arg0);
            M2C_FIELD(&sp30, u8 **, 0) = sp0;
            M2C_FIELD(&sp30, s32 **, 4) = sp4;
            M2C_FIELD(&sp30, s32 *, 8) = sp8;
            if (!(sp30 != (u8 *)0x80050016)) {
              temp_r4 = M2C_FIELD(arg0, s32 *, 0x94);
              sub_main_00133948(arg0, 1);
              M2C_FIELD(arg0, s32 *, 0x24) = temp_r4;
            }
            else {
                var_r1_4 = (s32 *) &sp30;
block_56:
                /* Duplicate return node #48. Try simplifying control flow for better match */
                sub_main_002A4FD8(arg0, (u8 **) var_r1_4);
                return;
            }
        }
    } else {
        var_r1_4 = (s32 *) &sp0;
        sp0 = (u8 *)0x80010004;
        sp4 = &data_0059CFB8;
        sp8 = 0x6F;
        sub_main_002A4FD8(arg0, (u8 **) var_r1_4);
    }
}
