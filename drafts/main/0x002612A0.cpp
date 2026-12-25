//@flags: fpreg
//! 0x002612A0 sub_main_002612A0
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


extern "C" s32 sub_main_0010046E(void);
extern "C" s32 sub_main_0016035C(void* mutex);
extern "C" s32 sub_main_0017E9BC(u8 *);
extern "C" s32 sub_main_0017EA10(u8 *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_0017F378(s32 *, s32 *);
extern "C" s32 sub_main_0018627C(void* obj);
extern "C" u8 *sub_main_00217A94(u8 *, s32);
extern "C" s32 sub_main_004AA9EC(...);
extern "C" s32 sub_main_004AAAA8(...);










extern s32 data_0059CAAC;
extern s32 data_006124E0;

extern "C" s32 sub_main_002612A0(u8 *arg0, s32 arg1) {
    s32 uninit_r4;
    s32 sp4;
    s32 spC;
    s32 sp0;
    s32 sp8;
    s32 *var_r0_2;
    s32 *var_r0_5;
    s32 *var_r1;
    s32 *var_r1_2;
    s32 *var_r4_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r6;
    u8 *temp_r6_2;
    s32 temp_r6_3;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_6;
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;
    s8 temp_sb;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r7;
    u8 *var_r0_4;
    u8 *var_r0_7;
    u8 *var_r0_8;
    u8 *var_r4_3;

    temp_r0 = sub_main_0017F058();
    var_r0 = 0;
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    temp_sb = (uninit_r4 & ~0xFF) | 1;
    temp_r7 = (u8 *) (var_r0 + 0x58);
    sub_main_0017E9BC(temp_r7);
    temp_r0_2 = sub_main_00217A94(arg0 + 0x50, arg1);
    if (temp_r0_2 != 0) {
        if (M2C_FIELD(temp_r0_2, s32 *, 0x78) == -1) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (temp_sb != 0) {
            sub_main_0017EA10(temp_r7);
        }
        return var_r4;
    }
    if (sub_main_00217A94(arg0 + 0x34, arg1) != 0) {
        if (temp_sb != 0) {
            sub_main_0017EA10(temp_r7);
        }
        /* Duplicate return node #72. Try simplifying control flow for better match */
        return 0;
    }
    var_r4_2 = *M2C_FIELD(arg0, s32 ***, 0x2C);
loop_18:
    if ((s32 **)var_r4_2 != M2C_FIELD(arg0, s32 ***, 0x2C)) {
        sub_main_004AA9EC(&sp0, var_r4_2 + 8);
        sub_main_004AA9EC(&sp8, arg1);
        var_r0_2 = (s32 *) (sp4);
        var_r1 = (s32 *) (spC);
        if (var_r0_2 != var_r1) {
            if (var_r0_2 == 0) {
                var_r0_2 = &data_0059CAAC;
                goto block_27;
            }
            if (var_r1 == 0) {
                var_r1 = &data_0059CAAC;
block_27:
                if (sub_main_0017F378(var_r0_2, var_r1) != 0) {
                    goto block_28;
                }
                goto block_30;
            }
            if (sub_main_0010046E() != 0) {
                goto block_30;
            }
            goto block_28;
        }
block_28:
        temp_r6 = sub_main_004AAAA8(var_r4_2 + 8, M2C_FIELD(&data_006124E0, s32 *, 0x164) + 0x34, 0);
        if (temp_r6 == sub_main_004AAAA8(arg1, M2C_FIELD(&data_006124E0, s32 *, 0x164) + 0x34, 0)) {
            var_r6 = 1;
        } else {
block_30:
            var_r6 = 0;
        }
        sub_main_0018627C(&sp8);
        sub_main_0018627C(&sp0);
        if (var_r6 == 0) {
            var_r4_2 = *(s32 * *)var_r4_2;
            goto loop_18;
        }
        if (temp_sb != 0) {
            if (M2C_FIELD(temp_r7, u8 *, 0x2C) == 2) {
                var_r0_3 = 1;
                goto block_39;
            }
            if (M2C_FIELD(temp_r7, u8 *, 0x2C) != 1) {
                var_r0_3 = 0;
block_39:
                if (var_r0_3 != 0) {
                    goto block_40;
                }
            } else {
                temp_r0_3 = M2C_FIELD(temp_r7, s32 *, 0x28);
                if (temp_r0_3 != 0) {
                    if (temp_r0_3 & ~M2C_FIELD(&data_006124E0, s32 *, 0x54)) {

                    } else {
block_40:
                        var_r0_4 = temp_r7 + 4;
                        if (M2C_FIELD(&data_006124E0, u8 *, 4) == 0) {
                            goto block_45;
                        }
                    }
                }
            }
        }
        /* Duplicate return node #72. Try simplifying control flow for better match */
        return 0;
    }
    var_r4_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x104), u8 **, 8);
loop_46:
    if (var_r4_3 != M2C_FIELD(arg0, u8 **, 0x104)) {
        temp_r6_2 = var_r4_3 + 0x20;
        sub_main_004AA9EC(&sp0, temp_r6_2);
        sub_main_004AA9EC(&sp8, arg1);
        var_r0_5 = (s32 *) (sp4);
        var_r1_2 = (s32 *) (spC);
        if (var_r0_5 != var_r1_2) {
            if (var_r0_5 == 0) {
                var_r0_5 = &data_0059CAAC;
                goto block_59;
            }
            if (var_r1_2 == 0) {
                var_r1_2 = &data_0059CAAC;
block_59:
                if (sub_main_0017F378(var_r0_5, var_r1_2) != 0) {
                    goto block_60;
                }
                goto block_62;
            }
            if (sub_main_0010046E() != 0) {
                goto block_62;
            }
            goto block_60;
        }
block_60:
        temp_r6_3 = sub_main_004AAAA8(temp_r6_2, M2C_FIELD(&data_006124E0, s32 *, 0x164) + 0x34, 0);
        if (temp_r6_3 == sub_main_004AAAA8(arg1, M2C_FIELD(&data_006124E0, s32 *, 0x164) + 0x34, 0)) {
            var_r6_2 = 1;
        } else {
block_62:
            var_r6_2 = 0;
        }
        sub_main_0018627C(&sp8);
        sub_main_0018627C(&sp0);
        if (var_r6_2 != 0) {
            if (temp_sb != 0) {
                if (M2C_FIELD(temp_r7, u8 *, 0x2C) == 2) {
                    var_r0_6 = 1;
                    goto block_70;
                }
                if (M2C_FIELD(temp_r7, u8 *, 0x2C) != 1) {
                    var_r0_6 = 0;
block_70:
                    if (var_r0_6 != 0) {
                        goto block_71;
                    }
                } else {
                    temp_r0_4 = M2C_FIELD(temp_r7, s32 *, 0x28);
                    if (temp_r0_4 != 0) {
                        if (temp_r0_4 & ~M2C_FIELD(&data_006124E0, s32 *, 0x54)) {

                        } else {
block_71:
                            var_r0_4 = temp_r7 + 4;
                            if (M2C_FIELD(&data_006124E0, u8 *, 4) == 0) {
block_45:
                                sub_main_0016035C(var_r0_4 + 4);
                            }
                        }
                    }
                }
            }
            return 0;
        }
        var_r0_7 = M2C_FIELD(var_r4_3, u8 **, 0xC);
        if (var_r0_7 != 0) {
            do {
                var_r4_3 = var_r0_7;
                var_r0_7 = M2C_FIELD(var_r0_7, u8 **, 8);
            } while (var_r0_7 != 0);
        } else {
            var_r0_8 = M2C_FIELD(var_r4_3, u8 **, 4);
            if (var_r4_3 == M2C_FIELD(var_r0_8, u8 **, 0xC)) {
                do {
                    var_r4_3 = var_r0_8;
                    var_r0_8 = M2C_FIELD(var_r0_8, u8 **, 4);
                } while (var_r4_3 == M2C_FIELD(var_r0_8, u8 **, 0xC));
            }
            if (M2C_FIELD(var_r4_3, u8 **, 0xC) != var_r0_8) {
                var_r4_3 = var_r0_8;
            }
        }
        goto loop_46;
    }
    if (temp_sb != 0) {
        sub_main_0017EA10(temp_r7);
    }
    return 1;
}
