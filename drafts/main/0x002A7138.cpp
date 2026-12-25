//! 0x002A7138 sub_main_002A7138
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


extern "C" s32 _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" s32 sub_main_001001E0(u8 *, s32, int);
extern "C" s32 sub_main_0015EC24(...);
extern "C" s32 sub_main_00160F8C(s32 *);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_00173520(int);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_00179A00(...);
extern "C" s32 sub_main_0018530C(...);
extern "C" s32 sub_main_0020B790(int, int);
extern "C" s32 sub_main_0021AB3C(s32 *);
extern "C" s32 sub_main_0021ABAC(s32 *);
extern "C" s32 sub_main_00229F9C(s32);
extern "C" s32 sub_main_0022E3C8(u8 *);
extern "C" s32 sub_main_0022E4B4(...);
extern "C" u8 *sub_main_00243728(void);
extern "C" s32 sub_main_00246FAC(u8 *, int);
extern "C" u8 *sub_main_00250058(void);
extern "C" u8 *sub_main_00268364(void);
extern "C" s32 sub_main_00268D90(void);
extern "C" u8 **sub_main_0026D184(void);
extern "C" s32 sub_main_0027D3F0(s32, int);
extern "C" s32 sub_main_002A1348(s32 *, s32 *);
extern "C" s32 sub_main_002A658C(u8 *);
extern "C" s32 sub_main_002A8BB8(u8 *);
extern "C" s32 sub_main_002A947C(int);
extern "C" s32 sub_main_002A956C(u8 *, s32);
extern "C" s32 sub_main_002A9BE8(u8 *);
extern "C" s32 sub_main_002AA2EC(u8 *);
extern "C" u8 *sub_main_002AB204(void);
extern "C" s32 sub_main_002AC9C0(...);
extern "C" s32 sub_main_002AF54C(void);
extern "C" s32 sub_main_004ABF50(s32 *, u8 *);




































extern s32 data_00599C60;
extern s32 data_0059A310;
extern s32 data_0059A464;
extern s32 data_0059A970;
extern s32 data_005DAC48;
extern s32 data_0060EF28;
extern s32 data_00612598;
extern s32 data_0066997C;
extern s32 data_006699D4;
extern s32 data_006699FC;
extern s32 data_00669A10;
extern s32 data_00669AF4;
extern s32 data_00669B30;
extern s32 data_0066AB78;
extern s32 data_0066ADC8;

extern "C" s32 sub_main_002A7138(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 *sp8;
    s32 sp14;
    s32 sp40;
    s32 *sp44;
    s32 sp48;
    s32 *temp_r0_21;
    s32 var_r4;
    s32 *var_r0_13;
    s32 *var_r0_14;
    s32 *var_r0_15;
    s32 *var_r0_16;
    s32 temp_r0;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r4;
    s32 temp_r4_3;
    s32 var_r0;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r4_3;
    u8 **temp_r0_20;
    u8 **temp_r0_22;
    u8 *temp_r0_10;
    u8 *temp_r0_13;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r4_2;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *var_r0_10;
    u8 *var_r0_11;
    u8 *var_r0_12;
    s32 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_9;
    u8 *var_r1;
    u8 *var_r4_2;

    temp_r0 = sub_main_00171F48();
    if (temp_r0 == 0) {
        var_r0_2 = &data_0066ADC8 + 0x10;
    } else {
        var_r0_2 = M2C_FIELD(&data_0066ADC8, s32 * *, 8) + (temp_r0 * 0xD8);
    }
    M2C_FIELD(var_r0_2, s8 *, 0x9F) = 0;
    var_r0 = M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), s32 *, 0x24);
    if (var_r0 != 0) {
        sub_main_00268364();
        if (sub_main_00268D90() == 0) {
            if (M2C_FIELD(sub_main_00268364(), s8 *, 0x11) != 0) {
                temp_r0_2 = sub_main_001712AC(&data_0066AB78, 1, sub_main_00171F48());
                if (temp_r0_2 != 0) {
                    var_r0_3 = M2C_FIELD(temp_r0_2, u8 **, 0xC);
                } else {
                    var_r0_3 = 0;
                }
                if (M2C_FIELD(var_r0_3, s32 *, 0x328) != 0) {
                    goto block_10;
                }
                goto block_20;
            }
block_10:
            if (sub_main_0026D184() != 0) {
                temp_r0_3 = sub_main_001712AC(&data_0066AB78, 1, sub_main_00171F48());
                if (temp_r0_3 != 0) {
                    var_r0_4 = M2C_FIELD(temp_r0_3, u8 **, 0xC);
                } else {
                    var_r0_4 = 0;
                }
                sub_main_002A658C(var_r0_4);
            }
            temp_r0_4 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
            if (temp_r0_4 != 0) {
                var_r0_5 = M2C_FIELD(temp_r0_4, u8 **, 0xC);
            } else {
                var_r0_5 = 0;
            }
            if (M2C_FIELD(var_r0_5, u8 *, 0x30) == 0) {
                if ((sub_main_0026D184() == 0) || (var_r0 = M2C_FIELD(*sub_main_0026D184(), s32 (**)(...), 0x28)(sub_main_0026D184()), (var_r0 != 0))) {
                    temp_r0_5 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
                    if ((temp_r0_5 != 0) && (temp_r0_6 = M2C_FIELD(temp_r0_5, u8 **, 0xC), (temp_r0_6 != 0))) {
                        var_r0_6 = M2C_FIELD(temp_r0_6, s32 *, 0xC);
                    } else {
                        var_r0_6 = 0;
                    }
                    sub_main_001736A0(&sp8, var_r0_6 + 0x58);
                    temp_r0_7 = sub_main_001712AC(&data_0066AB78, 1, sub_main_00171F48());
                    if ((temp_r0_7 != 0) && (temp_r0_8 = M2C_FIELD(temp_r0_7, u8 **, 0xC), (temp_r0_8 != 0))) {
                        var_r1 = M2C_FIELD(temp_r0_8, u8 **, 0xA0);
                    } else {
                        var_r1 = 0;
                    }
                    sub_main_004ABF50(&sp14, var_r1);
                    sp40 = sub_main_0021AB3C(&sp14);
                    temp_r4 = sub_main_0021ABAC(&sp40);
                    M2C_FIELD(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), u8 **, 0x30), s32 *, 0x38) = temp_r4;
                    sub_main_00160F8C(&sp14);
                    if (arg1 != 0) {
                        temp_r0_9 = sub_main_001712AC(&data_0066AB78, 1, sub_main_00171F48());
                        if ((temp_r0_9 != 0) && (temp_r0_10 = M2C_FIELD(temp_r0_9, u8 **, 0xC), (temp_r0_10 != 0))) {
                            var_r0_7 = M2C_FIELD(temp_r0_10, s32 *, 0xA0);
                        } else {
                            var_r0_7 = 0;
                        }
                        if ((sub_main_0027D3F0(var_r0_7 + 0xA4, 0xA) != 0) && (M2C_FIELD(&data_0060EF28, u8 *, 0xA) != 1)) {
                            if (M2C_FIELD(sub_main_00268364(), s8 *, 0x11) != 0) {
                                goto block_41;
                            }
                            sub_main_0020B790(4, 0);
                            sp8 = &data_005DAC48;
                            sub_main_0017363C(&sp8);
                            var_r0 = 0;
                            goto dupret_r0;
                        }
block_41:
                        if ((u32) (data_00612598 + 0x1000 + 0x388) > (u32) (M2C_FIELD((&data_0060EF28 + 0x4C), s32 *, 4) * M2C_FIELD(&data_0060EF28, s32 *, 0x4C))) {
                            M2C_FIELD(&data_0060EF28, s32 *, 0x50) = sub_main_0015EC24(data_00612598 + 0x2000 + 0x710);
                        }
                        if (M2C_FIELD(&data_0060EF28, u8 *, 2) != 0) {
                            temp_r4_2 = M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), u8 **, 0x24);
                            if ((M2C_FIELD(temp_r4_2, u8 *, 0xA) == 0) && (M2C_FIELD(temp_r4_2, u8 *, 9) == 0)) {
                                if (sub_main_0022E4B4(temp_r4_2) == 0) {
                                    var_r0_8 = sub_main_0022E3C8(temp_r4_2);
                                    goto block_54;
                                }
                                goto block_55;
                            }
                            var_r0_8 = 1;
                            goto block_54;
                        }
                        var_r0_8 = sub_main_0022E4B4(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), u8 **, 0x24));
block_54:
                        if (var_r0_8 != 0) {
                            goto block_55;
                        }
                        sub_main_0020B790(4, 0);
                        sub_main_002A947C(0);
                        sp8 = &data_005DAC48;
                        sub_main_0017363C(&sp8);
                        return 0;
                    }
block_55:
                    temp_r4_3 = (((u32) (M2C_FIELD(&data_0060EF28, s32 *, 0x28) << 0x16) >> 0x16) << 0x16) | 1;
                    temp_r0_11 = sub_main_00171F48();
                    if (temp_r0_11 == 0) {
                        M2C_FIELD(&data_006699FC, s32 *, 0xC) = temp_r4_3;
                    } else {
                        *(s32 *)(M2C_FIELD(&data_006699FC, s32 *, 8) + (temp_r0_11 * 4)) = temp_r4_3;
                    }
                    temp_r0_12 = sub_main_00171F48();
                    var_r4 = 2;
                    if (temp_r0_12 == 0) {
                        M2C_FIELD(&data_00669A10, s32 *, 0xC) = 0;
                    } else {
                        *(s32 *)(M2C_FIELD(&data_00669A10, s32 *, 8) + (temp_r0_12 * 4)) = 0;
                    }
                    if (M2C_FIELD(&data_0060EF28, s32 *, 0x24) != ((u32) M2C_FIELD(&data_00669B30, u32 *, 4) >> 0x16)) {
                        sub_main_001788F4(&data_0059A464, 0x59, 0xE0010007, 0);
                        goto block_71;
                    }
                    temp_r0_13 = sub_main_00243728();
                    if (temp_r0_13 != 0) {
                        temp_r4_4 = temp_r0_13 + 0x94;
                        if (arg0 == 0) {
                            M2C_FIELD(temp_r4_4, s16 *, 8) = 0;
                        } else {
                            sub_main_001001E0(temp_r4_4 + 8, arg0, 0x80);
                            M2C_FIELD(temp_r4_4, s16 *, 0x106) = 0;
                        }
                        M2C_FIELD(temp_r0_13, s32 *, 0x1A0) = sub_main_00173520(-1);
                        if (sub_main_00246FAC(temp_r0_13, 0x1F4) != 0) {
                            var_r4 = 4;
                            if (M2C_FIELD(&data_0060EF28, s32 *, 0x20) != ((u32) M2C_FIELD(&data_00669AF4, u32 *, 4) >> 0x16)) {
                                sub_main_001788F4(&data_0059A310, 0x46, 0xE0010007, 0);
                                var_r0_9 = 0;
                            } else {
                                var_r0_9 = sub_main_00243728();
                            }
                            if (sub_main_00246FAC(var_r0_9, 0x1F4) != 0) {
                                temp_r4_5 = M2C_FIELD(&data_0060EF28, u8 **, 0xA4);
                                if (temp_r4_5 != 0) {
                                    temp_r0_14 = sub_main_00171F48();
                                    if (temp_r0_14 != 0) {
                                        var_r0_10 = M2C_FIELD(temp_r4_5, u8 * *, 8) + (temp_r0_14 * 0x18);
                                    } else {
                                        var_r0_10 = temp_r4_5 + 0xC;
                                    }
                                    temp_r5 = M2C_FIELD(&data_0060EF28, u8 **, 0xA4);
                                    var_r4_2 = *M2C_FIELD(var_r0_10, u8 ***, 0x10);
                                    temp_r0_15 = sub_main_00171F48();
                                    if (temp_r0_15 != 0) {
                                        var_r0_11 = M2C_FIELD(temp_r5, u8 * *, 8) + (temp_r0_15 * 0x18);
                                    } else {
                                        var_r0_11 = temp_r5 + 0xC;
                                    }
                                    if (var_r4_2 != M2C_FIELD(var_r0_11, u8 **, 0x10)) {
                                        do {
                                            M2C_FIELD(var_r4_2, s32 (**)(), 8)();
                                            var_r4_2 = M2C_FIELD(var_r4_2, u8 **, 0);
                                            temp_r5_2 = M2C_FIELD(&data_0060EF28, u8 **, 0xA4);
                                            temp_r0_16 = sub_main_00171F48();
                                            if (temp_r0_16 != 0) {
                                                var_r0_12 = M2C_FIELD(temp_r5_2, u8 * *, 8) + (temp_r0_16 * 0x18);
                                            } else {
                                                var_r0_12 = temp_r5_2 + 0xC;
                                            }
                                        } while (var_r4_2 != M2C_FIELD(var_r0_12, u8 **, 0x10));
                                    }
                                }
                                temp_r0_17 = sub_main_00171F48();
                                if (temp_r0_17 != 0) {
                                    var_r0_13 = M2C_FIELD(&data_0066997C, s32 * *, 8) + (temp_r0_17 * 4);
                                } else {
                                    var_r0_13 = &data_0066997C + 0xC;
                                }
                                var_r4_3 = *var_r0_13;
                                if (var_r4_3 != 0) {
                                    do {
                                        if (var_r4_3 != 0) {
                                            var_r0_14 = (s32 *) (var_r4_3 + 4);
                                        } else {
                                            var_r0_14 = 0;
                                        }
                                        sp0 = *var_r0_14;
                                        sub_main_002A1348(&sp48, &sp0);
                                        temp_r4_6 = (u8 *) (var_r4_3 + 0x28);
                                        temp_r0_18 = sub_main_00171F48();
                                        if (temp_r0_18 != 0) {
                                            var_r0_15 = M2C_FIELD(temp_r4_6, s32 * *, 8) + (temp_r0_18 * 4);
                                        } else {
                                            var_r0_15 = (s32 *)(temp_r4_6 + 0xC);
                                        }
                                        var_r4_3 = *var_r0_15;
                                        _ZN22Unk_main_Base_002A146CD1Ev(&sp48);
                                    } while (var_r4_3 != 0);
                                }
                                if (sub_main_002AF54C() != 0) {
                                    var_r4 = 7;
                                    if (sub_main_002A8BB8(temp_r0_13) != 0) {
                                        temp_r0_19 = sub_main_00171F48();
                                        if (temp_r0_19 != 0) {
                                            var_r0_16 = M2C_FIELD(&data_006699D4, s32 * *, 8) + (temp_r0_19 * 4);
                                        } else {
                                            var_r0_16 = &data_006699D4 + 0xC;
                                        }
                                        sub_main_00229F9C(*var_r0_16);
                                        sub_main_002AC9C0(sub_main_002AB204(), 3);
                                        M2C_FIELD(sub_main_002AB204(), s8 *, 0xE0) = 1;
                                        sub_main_0018530C(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), s32 *, 0x40));
                                        sub_main_002A956C(temp_r0_13, arg1);
                                        temp_r4_7 = M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), u8 **, 0x28);
                                        sub_main_001736A0(&sp44, temp_r4_7 + 4);
                                        temp_r0_20 = M2C_FIELD(temp_r4_7, u8 ***, 0x4C);
                                        if (temp_r0_20 != 0) {
                                            temp_r5_3 = temp_r4_7 + 0x88;
                                            temp_r0_21 = M2C_FIELD(*temp_r0_20, s32 *(**)(...), 8)(temp_r0_20);
                                            if (temp_r0_21 != 0) {
                                                sub_main_00179A00(temp_r5_3 + 4, temp_r0_21);
                                            } else {
                                                sub_main_00179A00(temp_r5_3 + 4, &data_00599C60);
                                            }
                                            temp_r0_22 = M2C_FIELD(temp_r4_7, u8 ***, 0x4C);
                                            M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, u8 *), 0x18)(temp_r0_22, temp_r4_7 + 0x88);
                                        }
                                        sp44 = &data_005DAC48;
                                        sub_main_0017363C(&sp44);
                                        sub_main_002AA2EC(temp_r0_13);
                                        sub_main_0018530C(M2C_FIELD(sub_main_00250058(), s32 *, 0x3C));
                                        sub_main_002A9BE8(temp_r0_13);
                                        sp8 = &data_005DAC48;
                                        sub_main_0017363C(&sp8);
                                        return 1;
                                    }
                                    goto block_108;
                                }
                                sub_main_001788F4(&data_0059A970, 0x31F, 0xE001000A, 0);
                                sub_main_002A947C(6);
                                sp8 = &data_005DAC48;
                                sub_main_0017363C(&sp8);
                                goto dupret_r1;
                            }
                            goto block_71;
                        }
                        sub_main_0020B790(4, 0);
                        sub_main_002A947C(3);
                        sp8 = &data_005DAC48;
                        sub_main_0017363C(&sp8);
                        return 0;
                    }
block_71:
                    sub_main_0020B790(4, 0);
block_108:
                    sub_main_002A947C(var_r4);
                    sp8 = &data_005DAC48;
                    sub_main_0017363C(&sp8);
                    goto dupret_r1;
                }
                goto dupret_r0;
            }
            goto dupret_r1;
        }
block_20:
        sub_main_0020B790(4, 0);
dupret_r1:
        return 0;
    }
dupret_r0:
    return var_r0;
}
