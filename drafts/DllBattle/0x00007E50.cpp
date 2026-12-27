//! DllBattle:0x00007E50 sub_DllBattle_00007E50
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
extern "C" s32 sub_DllBattle_00000408(s32, s32 *);
extern "C" s32 sub_DllBattle_00000410(s32, s32 *);
extern "C" s32 sub_DllBattle_00045968(s32);
extern "C" s32 sub_DllBattle_00046DC0(s32);
extern "C" s32 sub_DllBattle_00078024(s32, s32, u8 *, int);
extern "C" s32 sub_DllBattle_00079B48(s32 *, int, s32, int);
extern "C" s32 sub_DllBattle_00079B78(u8 *, u8 *, u16, int);
extern "C" s32 sub_DllBattle_0007A5C4(u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_0007A6C0(u8 *);










extern s32 data_DllBattle_000DB258;
extern s32 data_DllBattle_001092B0;

extern "C" s32 sub_DllBattle_00007E50(u8 *arg0, s32 *arg1) {
    s32 sp8;
    u8 flags[4];
    s32 *sp14;
    __align(8) s32 sp20[5];
    s32 *temp_r0_4;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4_4;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_sb;
    s32 temp_sb_c;
    u8 *var_r0;
    s32 temp_r0_3;
    u16 temp_r4_2;
    u32 var_r1;
    u32 var_r3;
    u32 var_r4;
    u32 var_sb;
    u8 *var_r1_2;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r2;
    u8 temp_r4_5;
    u8 temp_r7;
    u8 var_ip;
    u8 var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r6;
    u8 *temp_r8;
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        {
            goto block_4;
        }
        break;
    case 1:
        {
            goto block_5;
        }
        break;
    }
    if (temp_r0 != 2) {
        return 0;
    }
    goto block_31;
block_4:
    sub_DllBattle_00046DC0(M2C_FIELD(arg0, s32 *, 0xC8));
    goto block_30;
block_5:
    if (sub_DllBattle_00045968(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
        u32 var_r0_3;
        if (!((u32) M2C_FIELD(arg0, u8 *, 0xBD) >= (u32) M2C_FIELD(arg0, u8 *, 0xBC))) {
loop_7:
            sub_DllBattle_0007A6C0(arg0);
            *M2C_FIELD(arg0, s32 **, 0x10) = 0;
            if (sub_DllBattle_0007A5C4(arg0, M2C_FIELD(arg0, u8 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4)) == 0) {
                var_sb = 4;
                {
                    u8 * rc = M2C_FIELD(arg0, u8 **, 0xC);
                    temp_r6 = rc;
                }
                var_r4 = 0;
                temp_r7 = M2C_FIELD(temp_r6, u8 *, 0x152);
                if (!((u32) temp_r7 <= 0U)) {
loop_9:
                    if (!((u32) M2C_FIELD(temp_r6, u8 *, 0x152) <= var_r4)) {
                        temp_r0_2 = temp_r6 + (var_r4 * 0xE);
                        if (M2C_FIELD(temp_r0_2, u8 *, 0x11E) != 0) {
                            temp_r0_3 = sub_DllBattle_00079B78(arg0, temp_r6, M2C_FIELD(temp_r0_2, u16 *, 0x11C), 0) ^ 1;
                            flags[var_r4] = temp_r0_3;
                            if (var_sb != 4) {
                                goto block_15;
                            }
                            goto block_25;
                        }
                        goto block_14;
                    }
                    sub_DllBattle_000003A8(0, 0, 0);
block_14:
                    flags[var_r4] = 0;
block_15:
                    var_r4 = (u32) (u8) (var_r4 + 1);
                    if (var_r4 < (u32) temp_r7) {
                        goto loop_9;
                    }
                    if ((s32) (4 - var_r4) <= 0) {
                        goto block_21;
                    }
                }
                temp_r1 = 4 - var_r4;
                var_r0 = (flags + var_r4) - 1;
                if (temp_r1 & 1) {
                    var_r0 += 1;
                    int const &c0 = 0; *var_r0 = c0;
                }
                var_r1 = (u32) (temp_r1 << 0x17) >> 0x18;
                if (var_r1 != 0) {
loop_20:
                    M2C_FIELD(var_r0, u8 *, 1) = 0;
                    var_r1 = (u32) (u8) (var_r1 - 1);
                    var_r0 += 2;
                    *var_r0 = 0;
                    if (var_r1 != 0) {
                        goto loop_20;
                    }
                }
block_21:
                if (!(var_sb >= 4U)) {
                    temp_r4 = M2C_FIELD(arg0, u8 **, 0xC);
                    if (!((u32) M2C_FIELD(temp_r4, u8 *, 0x152) > var_sb)) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0);
                    u8 * h1 = arg0;
                    temp_r0_4 = (s32 *)(h1 + 0x44);
                    u8 * temp_r4_in = temp_r4;
                    temp_r4_2 = M2C_FIELD((temp_r4_in + (var_sb * 0xE)), u16 *, 0x11C);
                    temp_r8 = M2C_FIELD(arg0, u8 **, 0xC);
                    temp_sb = M2C_FIELD(arg0, s32 *, 8);
                    temp_sb_c = temp_sb;
                    sp14 = temp_r0_4;
                    sub_DllBattle_00000408(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), temp_r0_4);
                    s32 h0 = sub_DllBattle_00078024(temp_r6_2, temp_sb_c, temp_r8, temp_r4_2);
                    temp_r6_3 = h0;
                    sub_DllBattle_00000410(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), sp14);
                    s32 *ptr0 = M2C_FIELD(arg0, s32 **, 0x10);
                    *ptr0 = ((0xF0 & (temp_r6_3 * 0x10)) | 1 | (temp_r4_2 << 8)) & ~0x10000000;
                    goto block_29;
block_25:
                    if (temp_r0_3 != 0) {
                        var_sb = var_r4;
                    }
                    goto block_15;
                }
                sp14 = M2C_FIELD(arg0, s32 **, 0x10);
                temp_r4_3 = M2C_FIELD(arg0, u8 **, 0xC);
                u8 * h2 = arg0;
                u8 * arg0_in = h2;
                sp8 = M2C_FIELD(arg0_in, s32 *, 0);
                temp_r6_4 = M2C_FIELD(arg0_in, s32 *, 8);
                sub_DllBattle_00000408(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), sp20);
                temp_r4_4 = sub_DllBattle_00078024(sp8, temp_r6_4, temp_r4_3, 0xA5U);
                sub_DllBattle_00000410(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), sp20);
                s32 temp_r4_4_in = temp_r4_4;
                sub_DllBattle_00079B48(sp14, 0xA5, temp_r4_4_in, 0);
            }
block_29:
            temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xBD) + 1;
            M2C_FIELD(arg0, u8 *, 0xBD) = temp_r0_5;
            u32 rhs = (u32) M2C_FIELD(arg0, u8 *, 0xBC);
            if ((u32) temp_r0_5 < rhs) {
                goto loop_7;
            }
        }
block_30:
        *arg1 += 1;
        goto block_40;
block_31:
        temp_r2 = M2C_FIELD(arg0, u8 *, 0xBC);
        var_r0_2 = 0;
        if (temp_r2 != 0) {
            var_r1_2 = arg0 + 0x97;
            if (temp_r2 & 1) {
                var_r1_2 += 1;
                var_r0_2 = *var_r1_2;
            }
            var_r3 = temp_r2 >> 1;
            var_ip = 0;
            if (var_r3 != 0) {
loop_35:
                temp_r4_5 = M2C_FIELD(var_r1_2, u8 *, 1);
                var_r1_2 += 2;
                var_r3 -= 1;
                var_r0_2 += temp_r4_5;
                var_ip += *var_r1_2;
                if (var_r3 != 0) {
                    goto loop_35;
                }
            }
            var_r0_2 += var_ip;
        }
        temp_r0_6 = var_r0_2 + temp_r2;
        var_r0_3 = 0;
        if (!((u32) temp_r0_6 <= 0U)) {
loop_38:
            var_r0_3 += 1;
            if ((u32) temp_r0_6 > var_r0_3) {
                goto loop_38;
            }
        }
        M2C_FIELD(arg0, u8 **, 0xA8) = (u8 *) (arg0 + 0xF4);
        {
            s32 *at_3 = &M2C_FIELD(arg0, s32 *, 0xAC);
            *at_3 = (s32) (temp_r0_6 * 4);
        }
        s32 w164 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x164);
        u8 * arg0_in_2 = arg0;
        M2C_FIELD(arg0_in_2, s32 *, 0x1EC) = (s32) M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x160);
        M2C_FIELD(((u8 *) (arg0 + 0x1EC)), s32 *, 4) = (s32) M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x164);
        M2C_FIELD((((u8 *) (arg0 + 0x1EC)) + 4), s32 *, 4) = 0;
    }
block_40:
    return 0;
}
