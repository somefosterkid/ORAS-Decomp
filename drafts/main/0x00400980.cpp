//@flags: fpreg
//! 0x00400980 sub_main_00400980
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
extern "C" u16 sub_main_00402D40(const void *);


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u8 *sub_main_0011234C(s32, s32);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_003F1688(u8 *, int);
extern "C" s32 sub_main_003FE7C0(...);
extern "C" u8 *sub_main_004E42BC(u8 *, u16);






extern s32 data_005DF5CC;
extern u8 *data_005F46FC;

static __forceinline void Step1(u8 *arg0, u8 *sp0, u32 var_r4, u8 *temp_r8_2, u8 *var_r7, s32 *count) {
    u8 *sp4;
    s32 temp_r8_3;
    u8 *temp_ip;
    u8 *temp_r0_3;
    u8 *temp_sl_2;
    temp_sl_2 = M2C_FIELD(arg0, u8 **, 8);
            temp_r0_3 = sub_main_004E42BC(temp_sl_2, M2C_FIELD(temp_r8_2, u16 *, 0x16));
            sp4 = temp_r0_3;
            if (((temp_r0_3 - 0xFF00) - 0xFF) == 0) {
                sub_00126174(0, 0, 0);
            }
            temp_ip = sp4 + ((s32) sp4 * 2);
            sp4 = temp_ip;
            if (((s32) ((M2C_FIELD((M2C_FIELD(temp_sl_2, s32 *, 4) + (((s32) temp_ip * 4) + 8)), u16 *, 0) - 0xFF00) - 0xFF)) == 0) {
                sub_00126174(0, 0, 0);
            }
            s32 val_2 = M2C_FIELD((M2C_FIELD(temp_sl_2, s32 *, 4) + ((s32) sp4 * 4)), s32 *, 0);
            s32 val_3 = M2C_FIELD(temp_r8_2, s32 *, 0x18);
            M2C_FIELD(M2C_FIELD(var_r7, u8 **, 0), s32 (**)(u8 *, s32, u8 *, s32), 8)(var_r7, val_2, sp0, val_3);
            temp_r8_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0xC);
            if (!(var_r4 < 5U)) {
                sub_00126174(0, 0, 0);
            }
            (*count) = (s32) (temp_r8_3 + (var_r4 * 8));
}
static __forceinline s32 Step2(u8 * &temp_r3_c) {
    u8 *temp_r3;
    s32 var_r0;
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r3 = M2C_FIELD(data_005F46FC, u8 **, 0x2C);
    temp_r3_c = temp_r3;
    var_r0 = 1;
    return var_r0;
}
extern "C" void sub_main_00400980(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    s32 sp18;
    u8 *sp0;
    u8 *sp4;
    u8 *sp8;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r8;
    s32 temp_r8_3;
    s32 var_r0;
    s32 var_r0_3;
    s8 temp_r3_3;
    u16 temp_sb;
    u32 var_r4;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r3_c;
    u8 *temp_r8_2;
    u8 *temp_sl;
    u8 *temp_sl_2;
    u8 *var_r0_2;
    u8 *var_r0_4;
    u8 *var_r7;
    s32 *count = &M2C_FIELD(var_r7, s32 *, 0xA0);
    s32 * count_self = count;
    sp0 = arg0;
    sp4 = arg1;
    sp8 = arg2;
    var_r4 = 0;
loop_1:
    u8 *arg1_in1 = arg1;
    if (M2C_FIELD((arg1 + (var_r4 * 4)), u8 **, 0x18) == arg1_in1) {
        s8 temp_r2_2;
        if (arg2 != 0) {
            if (!(arg3 & 4)) {
                goto block_6;
            }
            sub_main_003F1688(arg2, 0x40);
            sub_main_003F1688(arg2, 0x40000);
        } else {
            s32 kept_3 = 0;
            sub_00126174(0, kept_3, 0);
        }
block_6:
        {
            u16 rc = sub_main_00402D40(arg2);
            temp_sb = rc;
        }
        if (data_005F46FC == 0) {
            sub_00126174(0, 0, 0);
        }
        sp0 = (u8 *)0x80;
        temp_r8 = sub_main_003FE7C0(data_005F46FC, 0, arg2, arg1_in1, 0x80);
        var_r0 = Step2(temp_r3_c);
        {
            s32 rc = M2C_FIELD(temp_r3_c, s32 *, 8);
            temp_r1 = rc;
        }
loop_11:
        if (M2C_FIELD((temp_r1 + (var_r0 * 0x10)), s32 *, 4) != temp_sb) {
            goto block_19;
        }
        if (var_r0 != 0xC) {
            var_r0_2 = (u8 *) (temp_r1 + (var_r0 * 0x10));
            if (M2C_FIELD(var_r0_2, u8 *, 0) == 0) {
                if (M2C_FIELD(var_r0_2, u8 *, 1) != 0) {
                    goto block_17;
                }
                if (M2C_FIELD(var_r0_2, u8 *, 2) != 0) {
                    goto block_17;
                }
            } else {
block_17:
                goto block_24;
            }
            goto block_50;
block_19:
            var_r0 += 1;
            if (var_r0 < 0xC) {
                goto loop_11;
            }
        }
        var_r0_3 = 0;
loop_21:
        s32 rhs = (var_r0_3 * 0x10);
        if (M2C_FIELD((temp_r1 + rhs), s32 *, 4) != 0xF0) {
            var_r0_3 += 1;
            if (var_r0_3 < 0xC) {
                goto loop_21;
            }
            sub_00126174(0, 0, 0);
block_24:
            temp_r0 = sub_main_001235A8(0xA4, M2C_FIELD(arg1, void **, 0xC));
            if (temp_r0 == 0) {
                var_r7 = 0;
                M2C_FIELD(var_r7, u8 **, 0x9C) = arg1_in1;
            } else {
                var_r7 = sub_main_0011234C(temp_r0, M2C_FIELD(arg1, s32 *, 0xC));
                M2C_FIELD(var_r7, s32 *, 0x90) = 0;
                M2C_FIELD(var_r7, s32 **, 0) = &data_005DF5CC;
                M2C_FIELD(var_r7, s32 *, 0x98) = 0;
                (*count_self) = 0;
                M2C_FIELD(var_r7, u8 **, 0x9C) = arg1_in1;
            }
            M2C_FIELD(var_r7, s32 *, 0x98) = (s32) temp_sb;
            M2C_FIELD(var_r7, s32 *, 0x90) = temp_r8;
            M2C_FIELD((var_r7 + 0x90), u8 **, 4) = arg2;
            temp_r8_2 = (u8 *) (temp_r8 + 0x24);
            temp_sl = M2C_FIELD(arg1, u8 **, 8);
            temp_r0_2 = sub_main_004E42BC(temp_sl, M2C_FIELD(temp_r8_2, u16 *, 0x16));
            if (((temp_r0_2 - 0xFF00) - 0xFF) == 0) {
                sub_00126174(0, 0, 0);
            }
            temp_r2 = temp_r0_2 + ((s32) temp_r0_2 * 2);
            if (((M2C_FIELD((M2C_FIELD(temp_sl, s32 *, 4) + (((s32) temp_r2 * 4) + 8)), u16 *, 0) - 0xFF00) - 0xFF) == 0) {
                s32 kept = 0;
                sub_00126174(0, kept, kept);
            }
            sp0 = M2C_FIELD((M2C_FIELD(temp_sl, s32 *, 4) + (((s32) temp_r2 * 4) + 4)), u8 **, 0);
            Step1(arg0, sp0, var_r4, temp_r8_2, var_r7, count);
            M2C_FIELD((arg0 + (var_r4 * 4)), u8 **, 0x40) = var_r7;
            if (arg4 != 0) {
                {
                    u8 * rc = M2C_FIELD(arg0, u8 **, 4);
                    temp_r1_2 = rc;
                }
                var_r0_4 = M2C_FIELD(temp_r1_2, u8 **, 0x10);
                temp_r3_3 = M2C_FIELD(var_r0_4, s8 *, 0x1F);
                if (temp_r3_3 == 1) {
                    if (M2C_FIELD(var_r0_4, u16 *, 0) != temp_sb) {
                        goto block_41;
                    }
                } else {
block_41:
                    temp_r2_2 = M2C_FIELD(var_r0_4, s8 *, 0x3F);
                    if (temp_r2_2 == 1) {
                        if (M2C_FIELD(var_r0_4, u16 *, 0x20) != temp_sb) {
                            goto block_44;
                        }
                        var_r0_4 += 0x20;
                        goto block_47;
                    }
block_44:
                    if (temp_r3_3 == 0) {
                        goto block_51;
                    }
                    if (temp_r2_2 == 0) {
                        goto block_52;
                    }
                    sub_00126174(0, 0, 0);
                    var_r0_4 = 0;
                }
block_47:
                {
                    s32 *at_10 = &M2C_FIELD(var_r0_4, s32 *, 8);
                    *at_10 = arg3;
                }
                M2C_FIELD(var_r0_4, s16 *, 2) = (s16) arg1_in1;
                M2C_FIELD(var_r0_4, s8 *, 0x1E) = 0;
                M2C_FIELD(var_r0_4, s16 *, 0xC) = 0x7D0;
                M2C_FIELD(var_r0_4, s16 *, 0xE) = 0;
                M2C_FIELD(var_r0_4, s16 *, 0x10) = 0;
                M2C_FIELD(var_r0_4, s16 *, 0x12) = 0x7D0;
                M2C_FIELD(var_r0_4, s16 *, 0x14) = 0;
                M2C_FIELD(var_r0_4, s16 *, 0x16) = 0;
                M2C_FIELD(var_r0_4, s16 *, 0x18) = 0x7D0;
                M2C_FIELD(var_r0_4, s16 *, 0x1A) = 0;
                M2C_FIELD(var_r0_4, s16 *, 0x1C) = 0;
            }
            return;
        }
        M2C_FIELD((temp_r1 + (var_r0_3 * 0x10)), s32 *, 4) = (s32) temp_sb;
        var_r0_2 = M2C_FIELD(temp_r3_c, u8 * *, 8) + (var_r0_3 * 0x10);
block_50:
        M2C_FIELD(var_r0_2, s8 *, 2) = 1;
        goto block_24;
block_51:
        s8 kept_2 = 1;
        M2C_FIELD(var_r0_4, s8 *, 0x1F) = kept_2;
        M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x10), u16 *, 0) = temp_sb;
        var_r0_4 = M2C_FIELD(temp_r1_2, u8 **, 0x10);
        goto block_47;
block_52:
        M2C_FIELD(var_r0_4, s8 *, 0x3F) = kept_2;
        M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x10), u16 *, 0x20) = temp_sb;
        var_r0_4 = M2C_FIELD(temp_r1_2, u8 **, 0x10) + 0x20;
        goto block_47;
    }
    var_r4 += 1;
    if (var_r4 < 5U) {
        goto loop_1;
    }
    return;
}
