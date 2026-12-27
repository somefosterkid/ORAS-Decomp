//@flags: fpreg
//! DllBattle:0x0000FE44 sub_DllBattle_0000FE44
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0003C084(s32);
extern "C" s32 sub_DllBattle_0003DA50(s32, u8 *, u8, s32, u8 *);
extern "C" s32 sub_DllBattle_00042448(s32);
extern "C" s32 sub_DllBattle_000470C0(s32);
extern "C" s32 sub_DllBattle_00047D08(s32);
extern "C" s32 sub_DllBattle_000768C8(s32 *, u8, u8);
extern "C" s32 sub_DllBattle_000797F8(u8 *, u8 *, u8 *, s16 *);
extern "C" s32 sub_DllBattle_00079A5C(u8 *, s32);
extern "C" u32 sub_DllBattle_0007A770(u8);
extern "C" s32 sub_DllBattle_0007A7D4(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_000D17D0(u8 *, u8, u16);













extern s32 data_DllBattle_000DB258;
extern s32 data_DllBattle_000DB25B;
extern s32 data_DllBattle_000DB3B0;
extern s32 data_DllBattle_000DB3C0;
extern s32 data_DllBattle_000DB3F8;

extern "C" s32 sub_DllBattle_0000FE44(u8 *arg0, s32 *arg1) {
    u8 *arg0_s = arg0;
    s32 * *count;
    u8 * h2 = arg0;
    u8 sp4;
    s16 sp8;
    s32 var_r3;
    s32 temp_r0;
    s32 temp_r0_6;
    s32 temp_r2;
    u16 temp_r5;
    u32 temp_r0_5;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 temp_r1_3;
    u8 temp_r2_2;
    u8 temp_r6;
    u8 temp_r7_2;
    u8 temp_sb;
    u8 temp_sb_c;
    u8 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1_2;
    u8 *temp_r4_2;
    u8 *temp_r7;
    temp_r0 = *arg1;
    bool kHeld1 = true;
    if (!(temp_r0 == 0)) {
        if (temp_r0 != kHeld1) {
        } else {
            goto block_12;
        }
        if (temp_r0 != 2) {
            return 0;
        }
    } else {
        sp4 = 0x1F;
        temp_r7 = M2C_FIELD(arg0, u8 **, 0xC);
        if (!(((sub_DllBattle_00079A5C(temp_r7, M2C_FIELD(arg0, s32 *, 0x40)) - 0x100) - 0x27) == 0)) {
            if (!(sub_DllBattle_000797F8(arg0, temp_r7, &sp4, &sp8) != 5)) {
                sp4 = 0x1F;
                sp8 = 0;
                goto block_8;
            }
        } else {
block_8:;
            if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x19) == sp4)) {
                var_r3 = 0;
                goto block_11;
            }
        }
        var_r3 = 1;
block_11:;
        sub_DllBattle_0003DA50(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x240, M2C_FIELD(arg0, u8 *, 0xBD), var_r3, arg0 + 0x24C);
        *arg1 += kHeld1;
        goto block_37;
block_12:;
        if (!(sub_DllBattle_0007A7D4(arg0_s, M2C_FIELD(&data_DllBattle_000DB3F8, s32 *, 0), M2C_FIELD(&data_DllBattle_000DB3F8, s32 *, 4)) == 0)) {
            sub_DllBattle_00042448(M2C_FIELD(arg0_s, s32 *, 0xC8));
            *arg1 = 2;
            return 0;
        }
        if (sub_DllBattle_0003C084(M2C_FIELD(arg0_s, s32 *, 0xC8)) == 0) {
            goto block_37;
        }
        if (M2C_FIELD(arg0_s, u8 *, 0x267) == 0) {
            {
                s32 arg2_2 = 0x265;
                temp_r1 = M2C_FIELD(arg0_s, u8 *, arg2_2);
            }
            temp_r0_2 = arg0_s + 0x24C;
            if (temp_r1 != 0) {
                temp_r2 = temp_r1 - 1;
                temp_r5 = M2C_FIELD((temp_r0_2 + (temp_r2 * 2)), u16 *, 0xA);
                if (temp_r5 == 0) {
                } else {
                    temp_r0_3 = M2C_FIELD((temp_r0_2 + temp_r2), u8 *, 0);
                    temp_sb = M2C_FIELD((temp_r0_2 + temp_r2), u8 *, 0x14);
                    temp_sb_c = temp_sb;
                    {
                        u8 * rc = M2C_FIELD(h2, u8 **, 0xB8);
                        temp_r1_2 = rc;
                    }
                    if (!((u32) M2C_FIELD(temp_r1_2, u8 *, 0x18) <= (u32) temp_r0_3)) {
                        s32 h4 = temp_r0_3 * 4;
                        {
                            u8 * rc = M2C_FIELD((temp_r1_2 + (h4)), u8 **, 0);
                            temp_r0_4 = rc;
                        }
                        if (temp_r0_4 == 0) {
                            goto block_25;
                        }
                        temp_r7_2 = M2C_FIELD(temp_r0_4, u8 *, 0x19);
                        temp_r0_5 = sub_DllBattle_0007A770(temp_r7_2);
                        if (!(temp_r0_5 < 4U)) {
                            s32 h5 = 0;
                            var_r3 = h5;
                            sub_DllBattle_000003B8(0, var_r3, 0);
                        }
                        s32 h3 = temp_r7_2 - M2C_FIELD(((u8 *) &data_DllBattle_000DB25B + temp_r0_5), u8 *, 0);
                        temp_r0_6 = h3;
                        if (temp_r0_6 < 0) {
                            goto block_25;
                        }
                        if ((u32) temp_r0_6 >= 6U) {
                            goto block_25;
                        }
                        var_r0 = (u8) temp_r0_6;
                    } else {
block_25:;
                        sub_DllBattle_000003A8(0, 0, 0);
                        var_r0 = 0;
                    }
                    count = &M2C_FIELD(arg0_s, s32 **, 0x10);
                    s32 h7 = temp_sb_c << 0x17;
                    s32 h6 = (0x70 & (var_r0 * 0x10)) | ((2 | (temp_r5 << 7)) & ~0x70) | (h7);
                    *(*count) = h6;
                    sub_DllBattle_00047D08(M2C_FIELD(arg0_s, s32 *, 0xC8));
                    temp_r6 = M2C_FIELD(arg0_s, u8 *, 0xBD);
                    if (!(M2C_FIELD(arg0_s, u8 *, 0x94) != 0)) {
                        temp_r0_7 = M2C_FIELD(arg0_s, u8 **, 0);
                        temp_r1_3 = M2C_FIELD(arg0_s, u8 *, 0x90);
                        if (temp_r1_3 != M2C_FIELD(temp_r0_7, u8 *, 0x815)) {
                            goto block_30;
                        }
                        if (sub_DllBattle_000D17D0(temp_r0_7, temp_r1_3, temp_r5) == 0) {
                            goto block_30;
                        }
                        temp_r0_8 = arg0_s + (temp_r6 * 4);
                        M2C_FIELD(temp_r0_8, u16 *, 0x7C) = temp_r5;
                        M2C_FIELD(temp_r0_8, s8 *, 0x7E) = kHeld1;
                    }
block_30:;
                    s32 first1 = (s32) M2C_FIELD(&data_DllBattle_000DB3C0, s32 *, 0);
                    s32 first2 = (s32) M2C_FIELD(&data_DllBattle_000DB3C0, s32 *, 4);
                    M2C_FIELD(arg0_s, s32 *, 0x1EC) = first1;
                    M2C_FIELD(((u8 *) (arg0_s + 0x1EC)), s32 *, 4) = first2;
                    M2C_FIELD(((u8 *) (arg0_s + 0x1EC)), s32 *, 8) = 0;
                    goto block_37;
                }
            }
            const u8 &jt = temp_r1;
            if (!(jt == 0)) {
                u8 * h1 = temp_r0_2 - 1;
                temp_r2_2 = M2C_FIELD((temp_r1 + (h1)), u8 *, 0);
                if ((u32) temp_r2_2 >= 6U) {
                    goto block_34;
                }
                sub_DllBattle_000768C8((*(&M2C_FIELD(arg0_s, s32 **, 0x10))), M2C_FIELD(arg0_s, u8 *, 0xBD), temp_r2_2);
                goto block_30;
            }
        }
block_34:;
        u8 * h8 = arg0_s + 0x1EC;
        temp_r4_2 = h8;
        s32 first1_2 = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 0);
        s32 first2_2 = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 4);
        u8 *arg0_1ec = h8;
        M2C_FIELD(arg0_1ec, s32 *, 0x0) = first1_2;
        M2C_FIELD(temp_r4_2, s32 *, 4) = first2_2;
        M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
        goto block_37;
    }
    if (!(sub_DllBattle_000470C0(M2C_FIELD(arg0_s, s32 *, 0xC8)) == 0)) {
        s32 h0 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x174);
        M2C_FIELD(arg0_s, s32 *, 0x1EC) = (s32) M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x170);
        M2C_FIELD(((u8 *) (arg0_s + 0x1EC)), s32 *, 4) = (s32) h0;
        M2C_FIELD((((u8 *) (arg0_s + 0x1EC)) + 4), s32 *, 4) = 0;
    }
block_37:;
    return 0;
}
