//@flags: fpreg
//! 0x00113EB8 sub_main_00113EB8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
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


extern "C" s32 sub_main_0010F8FC(...);
extern "C" s32 sub_main_0010F9AC(s32, s32, u16, int);
extern "C" s32 sub_main_0010FA64(void);
extern "C" u32 sub_main_0010FAAC(u8 *);
extern "C" s32 sub_main_0010FB38(void);
extern "C" s32 sub_main_00113E04(u8 *);
extern "C" s32 sub_main_0011FECC(s32 *);
extern "C" s32 sub_main_00120608(...);
extern "C" s32 sub_main_001256F4(void);
extern "C" u64 sub_main_00131A88(...);
extern "C" u64 sub_main_0013EB2C(s32 *, s32, int, int);
extern "C" s32 sub_main_0013F8DC(...);













extern s32 data_00617970;

extern "C" void sub_main_00113EB8(u8 *arg0) {
    u32 sp0;
    s32 sp18;
    s32 sp1C;
    s32 temp_r0_14;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r2_2;
    u64 temp_ret_4;
    u64 temp_ret_5;
    u64 temp_ret_6;

    if ((M2C_FIELD(arg0, u8 **, 0x1C) != 0) && (sub_main_0013F8DC() == 0)) {
        u8 *temp_r0_3;
        u8 *temp_r0;
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x1C);
        if (M2C_FIELD(temp_r0, u8 *, 0x2C) != 0) {
            u8 **temp_r0_2;
            u32 var_r4;
            s32 temp_r7;
            s32 temp_r6;
            temp_r6 = M2C_FIELD(temp_r0, s32 *, 0x34);
            temp_r7 = M2C_FIELD(temp_r0, s32 *, 0x38);
            var_r4 = 0;
loop_4:
            temp_r0_2 = M2C_FIELD((arg0 + (var_r4 * 4)), u8 ***, 0x4A0);
            if ((temp_r0_2 != 0) && (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *, s32, s32), 0x10)(temp_r0_2, temp_r0 + 0x68, temp_r7, temp_r6) != 0)) {
                u8 *temp_r4;
                temp_r4 = M2C_FIELD(arg0, u8 **, 0x1C);
                M2C_FIELD(temp_r4, u32 *, 0x3C) = sub_main_0010FAAC(temp_r4 + 0x40);
            } else {
                var_r4 += 1;
                if (var_r4 >= 0x10U) {

                } else {
                    goto loop_4;
                }
            }
        } else {
            sp0 = M2C_FIELD(temp_r0, u32 *, 0x3C);
            sub_main_00120608(arg0, &sp0);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x1C);
        if (temp_r0_3 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(...), 4)(temp_r0_3);
            M2C_FIELD(arg0, u8 **, 0x1C) = 0;
        }
    }
    if (M2C_FIELD(arg0, u8 **, 0x18) != 0) {
        if (sub_main_0013F8DC() != 0) {
            if (sub_main_001256F4() != 0) {

            } else {
                u8 *temp_r0_4;
                temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x18);
                if ((temp_r0_4 != 0) && (M2C_FIELD(temp_r0_4, s32 *, 0x38) != 0)) {
                    sub_main_0010FB38();
                }
            }
        } else {
            u8 *temp_r7_2;
            u8 *temp_r0_8;
            u8 *temp_r0_5;
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r7_2 = temp_r0_5 + 0x40;
            if (M2C_FIELD(temp_r0_5, u8 *, 0x30) != 0) {
                u32 var_r4_2;
                s32 temp_r8;
                s32 temp_r6_2;
                temp_r8 = M2C_FIELD(arg0, s32 *, 0x458);
                temp_r6_2 = M2C_FIELD(temp_r0_5, s32 *, 0x34);
                var_r4_2 = 0;
                do {
                    u8 **temp_r0_6;
                    temp_r0_6 = M2C_FIELD((arg0 + (var_r4_2 * 4)), u8 ***, 0x4A0);
                    if (temp_r0_6 != 0) {
                        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u8 *, s32, s32), 0x14)(temp_r0_6, temp_r7_2, temp_r8, temp_r6_2);
                    }
                    var_r4_2 += 1;
                } while (var_r4_2 < 0x10U);
            } else {
                u32 var_r4_3;
                s32 spC;
                spC = M2C_FIELD(temp_r0_5, s32 *, 0x3C);
                if (sub_main_0011FECC(&spC) != 0) {
                    sub_main_0010FA64();
                    sub_main_0010F9AC(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u16 *, 0x34), 0);
                }
                var_r4_3 = 0;
                do {
                    u8 **temp_r0_7;
                    temp_r0_7 = M2C_FIELD((arg0 + (var_r4_3 * 4)), u8 ***, 0x4A0);
                    if (temp_r0_7 != 0) {
                        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, u8 *, s32 *), 0x18)(temp_r0_7, temp_r7_2, &spC);
                    }
                    var_r4_3 += 1;
                } while (var_r4_3 < 0x10U);
            }
            temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x18);
            if (temp_r0_8 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(...), 4)(temp_r0_8);
                M2C_FIELD(arg0, u8 **, 0x18) = 0;
            }
        }
    }
    if ((M2C_FIELD(arg0, u8 **, 0x28) != 0) && (sub_main_0013F8DC() == 0)) {
        u8 *temp_r0_9;
        u8 *temp_r0_10;
        temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x28);
        if (M2C_FIELD(temp_r0_9, u8 *, 0x2C) == 0) {
            sp0 = M2C_FIELD(temp_r0_9, u32 *, 0x38);
            sub_main_00120608(arg0, &sp0);
        }
        temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x28);
        if (temp_r0_10 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(...), 4)(temp_r0_10);
            M2C_FIELD(arg0, u8 **, 0x28) = 0;
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x454) != 0) && (M2C_FIELD(arg0, u8 **, 0x24) != 0)) {
        if (sub_main_0013F8DC() == 0) {
            u8 *temp_r0_13;
            u8 *temp_r0_11;
            s32 var_r6;
            temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x24);
            var_r6 = 0;
            if (M2C_FIELD(temp_r0_11, u8 *, 0x2C) != 0) {
                var_r6 = 1;
            } else {
                u32 temp_r2;
                u32 temp_r1;
                temp_r1 = M2C_FIELD(temp_r0_11, u32 *, 0x30);
                temp_r2 = temp_r1 >> 0x1F;
                if (temp_r2 != 0) {
                    sp0 = temp_r1;
                    sub_main_00120608(arg0, &sp0, temp_r2);
                } else {
                    u8 temp_r8_2;
                    u32 var_r4_4;
                    s32 temp_fp;
                    temp_r8_2 = M2C_FIELD(temp_r0_11, u8 *, 0x848);
                    var_r4_4 = 0;
                    temp_fp = M2C_FIELD(&data_00617970, s32 *, 0x3C);
                    do {
                        u8 **temp_r0_12;
                        temp_r0_12 = M2C_FIELD((arg0 + (var_r4_4 * 4)), u8 ***, 0x4A0);
                        if (temp_r0_12 != 0) {
                            M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32, u8), 0x20)(temp_r0_12, temp_fp, temp_r8_2);
                        }
                        var_r4_4 += 1;
                    } while (var_r4_4 < 0x10U);
                }
            }
            temp_r0_13 = M2C_FIELD(arg0, u8 **, 0x24);
            if (temp_r0_13 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_13, u8 **, 0), s32 (**)(...), 4)(temp_r0_13);
                M2C_FIELD(arg0, u8 **, 0x24) = 0;
            }
            M2C_FIELD(arg0, u8 *, 0x454) = 0U;
            if (var_r6 != 0) {
                u64 temp_ret_3;
                u64 temp_ret_2;
                u64 temp_ret;
                s32 temp_r1_3;
                s32 temp_r1_2;
                s32 spC;
                s32 sp8;
                sub_main_00113E04(arg0);
                temp_ret = armintr_svc40();
                temp_ret_2 = sub_main_00131A88(temp_ret, (u32) (temp_ret >> 32), 0xBAD34AEE, 3);
                temp_r1_2 = (u32) (temp_ret_2 >> 32);
                sp8 = (u32) temp_ret_2;
                spC = temp_r1_2;
                sp0 = 0x12;
                temp_ret_3 = sub_main_0013EB2C(&sp8, temp_r1_2, 0xD7B634DB, 0x431BDE82);
                temp_r1_3 = (u32) (temp_ret_3 >> 32);
                M2C_FIELD(arg0, s32 *, 0x40) = temp_ret_3;
                M2C_FIELD(arg0, s32 *, 0x44) = temp_r1_3;
            }
        }
    }
    temp_ret_4 = armintr_svc40();
    temp_ret_5 = sub_main_00131A88(temp_ret_4, (u32) (temp_ret_4 >> 32), 0xBAD34AEE, 3);
    temp_r1_4 = (u32) (temp_ret_5 >> 32);
    sp18 = (u32) temp_ret_5;
    sp1C = temp_r1_4;
    sp0 = 0x12;
    temp_ret_6 = sub_main_0013EB2C(&sp18, temp_r1_4, 0xD7B634DB, 0x431BDE82);
    temp_r0_14 = (u32) temp_ret_6;
    temp_r1_5 = (u32) (temp_ret_6 >> 32);
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r2_2 != 0) {
        u32 temp_ip;
        temp_ip = temp_r0_14 - M2C_FIELD(arg0, s32 *, 0x40);
        if ((s64) (s32) ((0 - ((temp_r1_5 - M2C_FIELD(arg0, s32 *, 0x44)) + ((s64) temp_ip < 0))) + ((s64) (u32) (temp_r2_2 - temp_ip) < 0)) < 0) {
            if ((M2C_FIELD(arg0, u8 **, 0x1C) == 0) && (M2C_FIELD(arg0, u8 **, 0x18) == 0) && (M2C_FIELD(arg0, u8 *, 0x454) == 0)) {
                if (M2C_FIELD(arg0, u8 **, 0x20) == 0) {
                    if ((M2C_FIELD(arg0, u8 **, 0x24) == 0) && (M2C_FIELD(arg0, u8 **, 0x28) == 0)) {
                        M2C_FIELD(arg0, s32 *, 0x40) = temp_r0_14;
                        M2C_FIELD(arg0, s32 *, 0x44) = temp_r1_5;
                        sub_main_00113E04(arg0);
                        goto block_73;
                    }
                    return;
                }
                goto block_74;
            }
            goto block_73;
        }
    }
block_73:
    if (M2C_FIELD(arg0, u8 **, 0x20) != 0) {
block_74:
        if (sub_main_0013F8DC(M2C_FIELD(arg0, u8 **, 0x20)) == 0) {
            u8 *temp_r0_20;
            u8 *temp_r0_15;
            temp_r0_15 = M2C_FIELD(arg0, u8 **, 0x20);
            if (M2C_FIELD(temp_r0_15, u8 *, 0x2C) != 0) {
                u16 var_r6_2;
                u16 temp_r0_16;
                temp_r0_16 = M2C_FIELD((temp_r0_15 + 0x34), u16 *, 4);
                var_r6_2 = 0;
                if ((s64) (u32) temp_r0_16 > 0) {
                    do {
                        u8 **temp_r0_17;
                        u32 var_r4_5;
                        s32 temp_sb;
                        s32 var_r8;
                        if ((var_r6_2 + 1) == temp_r0_16) {
                            var_r8 = 1;
                        } else {
                            var_r8 = 0;
                        }
                        temp_sb = sub_main_0010F8FC(M2C_FIELD(arg0, u8 **, 0x20) + 0x34, var_r6_2);
                        var_r4_5 = 0;
loop_81:
                        temp_r0_17 = M2C_FIELD((arg0 + (var_r4_5 * 4)), u8 ***, 0x4A0);
                        if (temp_r0_17 != 0) {
                            M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, s32, s32), 8)(temp_r0_17, temp_sb, var_r8);
                        }
                        var_r4_5 += 1;
                        if (var_r4_5 < 0x10U) {
                            goto loop_81;
                        }
                        var_r6_2 += 1;
                    } while ((u32) var_r6_2 < (u32) temp_r0_16);
                }
            } else {
                u32 temp_r0_18;
                temp_r0_18 = M2C_FIELD(temp_r0_15, u32 *, 0x30);
                if ((temp_r0_18 >> 0x1F) == 0) {
                    u32 var_r4_6;
                    var_r4_6 = 0;
                    do {
                        u8 **temp_r0_19;
                        temp_r0_19 = M2C_FIELD((arg0 + (var_r4_6 * 4)), u8 ***, 0x4A0);
                        if (temp_r0_19 != 0) {
                            M2C_FIELD(*temp_r0_19, s32 (**)(...), 0xC)(temp_r0_19);
                        }
                        var_r4_6 += 1;
                    } while (var_r4_6 < 0x10U);
                } else {
                    sp0 = temp_r0_18;
                    sub_main_00120608(arg0, &sp0);
                }
            }
            temp_r0_20 = M2C_FIELD(arg0, u8 **, 0x20);
            if (temp_r0_20 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_20, u8 **, 0), s32 (**)(...), 4)(temp_r0_20);
                M2C_FIELD(arg0, u8 **, 0x20) = 0;
            }
        }
    }
}
