//@flags: fpreg
//! DllBattle:0x000A97BC sub_DllBattle_000A97BC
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
extern "C" s32 sub_DllBattle_00000408(s32, u8 *);
extern "C" s32 sub_DllBattle_00000410(s32, u8 *);
extern "C" s32 sub_DllBattle_00000490(u32);
extern "C" u32 sub_DllBattle_000004A0(u16, int);
extern "C" u8 sub_DllBattle_00078024(s32, s32, u8 *, u16);






extern s32 data_DllBattle_001092B0;

extern "C" void sub_DllBattle_000A97BC(u8 *arg0) {
    u8 *temp_sb_2;
    u8 *temp_sb;
    u8 *temp_r7_2;
    u8 *temp_r6_2_c;
    u8 *temp_r6_2;
    u8 *temp_r6;
    u8 var_r6_2;
    u8 var_r4_2;
    u8 var_r2_2;
    u32 var_r0_7;
    u32 var_r0_6;
    s32 var_r0_5;
    s32 var_r0_3;
    u8 temp_r7;
    u8 temp_r4_3;
    u8 temp_r4;
    u8 temp_r3_2;
    u8 temp_r1;
    u8 *var_r2_3;
    u32 var_r3_4;
    u32 var_r2;
    u32 var_r1_2;
    u32 var_r1;
    u32 var_r0_2;
    u32 var_r0;
    u32 temp_sb_3;
    u16 temp_r4_2;
    u16 temp_r0;
    s32 var_sb;
    s32 var_r6;
    s32 var_r4;
    s32 var_r3_3;
    s32 var_r3_2;
    s32 var_r3_c;
    s32 var_r3;
    s32 var_r0_4;
    s32 var_ip_2;
    s32 var_ip;
    s32 temp_r8;
    s32 temp_ip;
    s32 temp_fp;
    u8 sp0;
    var_r2 = 0;
    var_r4 = 1;
    var_r6 = 0x64;
    var_r1 = 0;
    do {
        var_r0 = 0;
        do {
            temp_sb = arg0 + (var_r1 * 4) + var_r0;
            if (!(M2C_FIELD(temp_sb, u8 *, 0x170) != 0)) {
                if (!((M2C_FIELD(arg0, u8 *, 0xC2) & 1) != (var_r1 & 1))) {
                    if ((s32) M2C_FIELD((arg0 + (var_r1 * 0x10) + (var_r0 * 4)), s32 *, 0xD0) >= 0x64) {
                    } else {
                        {
                            u8 *g_170 = &M2C_FIELD(temp_sb, u8 *, 0x170);
                            (*g_170) = 2U;
                            goto block_11;
                        }
                    }
                }
                if (!(var_r4 != 0)) {
                    temp_ip = M2C_FIELD((arg0 + (var_r1 * 0x10) + (var_r0 * 4)), s32 *, 0xD0);
                    if (!(temp_ip != var_r6)) {
                        var_r2 += 1;
                    }
                    if (temp_ip <= var_r6) {
                        goto block_11;
                    }
                }
                var_r4 = 0;
                {
                    s32 rc = M2C_FIELD((arg0 + (var_r1 * 0x10) + (var_r0 * 4)), s32 *, 0xD0);
                    var_r6 = rc;
                }
                var_r2 = 1;
            }
block_11:
            var_r0 += 1;
        } while (var_r0 < 4U);
        var_r1 += 1;
    } while (var_r1 < 0xAU);
    if (!(var_r2 == 0)) {
        var_r0_2 = 0;
    } else {
        goto block_71;
    }
loop_16:
    var_r0_2 += 1;
    if (var_r0_2 < 0xAU) {
        goto loop_16;
    }
    if (var_r2 == 0) {
        goto block_71;
    }
    var_r3 = sub_DllBattle_00000490(var_r2);
    var_r3_c = var_r3;
    var_r0_3 = 0;
    do {
        var_r4_2 = 0;
        do {
            if (!(M2C_FIELD((arg0 + (var_r0_3 * 4) + var_r4_2), u8 *, 0x170) != 0)) {
                if (M2C_FIELD((arg0 + (var_r0_3 * 0x10) + (var_r4_2 * 4)), s32 *, 0xD0) != var_r6) {
                    goto block_25;
                }
                if (!(var_r3_c == 0)) {
                    var_r3_c -= 1;
                    goto block_25;
                }
                goto block_28;
            }
block_25:
            var_r4_2 += 1;
        } while ((u32) var_r4_2 < 4U);
        var_r0_3 += 1;
    } while ((u32) var_r0_3 < 0xAU);
    return;
block_28:
    temp_sb_2 = M2C_FIELD(arg0, u8 **, 0x1C);
    var_r6_2 = var_r0_3;
    temp_r7 = M2C_FIELD(arg0, u8 *, 0xC2);
    if (!((u32) M2C_FIELD(temp_sb_2, u8 *, 0x152) > (u32) var_r4_2)) {
        s32 kept = 0;
        sub_DllBattle_000003A8(kept, 0, 0);
    }
    temp_r0 = M2C_FIELD((temp_sb_2 + (var_r4_2 * 0xE)), u16 *, 0x11C);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, u8 *, 0x279) = var_r6_2;
        M2C_FIELD(arg0, s8 *, 0x27D) = 1;
        M2C_FIELD(arg0, u8 *, 0x278) = var_r4_2;
        return;
    }
    temp_r1 = sub_DllBattle_000004A0(temp_r0, 0x1B);
    temp_sb_3 = temp_r7 & 1;
    {
        u32 temp_sb_3_s = temp_sb_3;
        if (!((var_r6_2 & 1) != temp_sb_3)) {
            var_r0_4 = 1;
        } else {
            var_r0_4 = 0;
        }
        if (!(temp_r1 == 1)) {
            switch (temp_r1) {
            case 2:
                {
                    goto block_41;
                }
                break;
            case 3:
                {
                    goto block_55;
                }
                break;
            case 7:
                {
                    goto block_40;
                }
                break;
            default:
                {
                    M2C_FIELD(arg0, u8 *, 0x279) = var_r6_2;
                    M2C_FIELD(arg0, s8 *, 0x27D) = 1;
                    M2C_FIELD(arg0, u8 *, 0x278) = var_r4_2;
                    return;
                }
                break;
            }
        }
        switch (var_r0_4) {
        case 0:
block_40:
            var_r6_2 = temp_r7;
            goto block_70;
block_41:
            if (var_r0_4 == 0) {
                u8 * arg0_c = arg0;
                u8 *arg0_c_s = arg0_c;
    u8 *arg0_c_s_s = arg0_c_s;
                var_ip = 0;
                var_r2_2 = 0xA;
                var_r3_2 = 0;
                var_r0_5 = 0;
loop_43:
                if (!(M2C_FIELD((arg0_c + (var_r0_5 * 4) + var_r4_2), u8 *, 0x170) == 1)) {
                    if ((var_r0_5 & 1) != temp_sb_3) {
                        goto block_49;
                    }
                    if ((u8)var_r0_5 == temp_r7) {
                        goto block_49;
                    }
                    if (!(var_r3_2 == 0)) {
                        if ((s32) M2C_FIELD((arg0_c_s_s + (var_r0_5 * 0x10) + (var_r4_2 * 4)), s32 *, 0xD0) <= var_ip) {
                            goto block_49;
                        }
                    }
                    var_r3_2 = 1;
                    var_ip = M2C_FIELD((arg0_c_s + (var_r0_5 * 0x10) + (var_r4_2 * 4)), s32 *, 0xD0);
                    var_r2_2 = var_r0_5;
                }
block_49:
                var_r0_5 += 1;
                if ((u32) var_r0_5 < 0xAU) {
                    goto loop_43;
                }
                if (!(var_r2_2 == temp_r7)) {
                    if (var_r2_2 != 0xA) {
                        goto block_54;
                    }
                }
                M2C_FIELD(arg0, u8 *, 0x279) = var_r6_2;
                M2C_FIELD(arg0, s8 *, 0x27D) = 1;
                M2C_FIELD(arg0, u8 *, 0x278) = var_r4_2;
                return;
block_54:
                var_r6_2 = var_r2_2;
                goto block_70;
block_55:
                if (var_r0_4 == 0) {
                    goto block_70;
                }
                if (!(temp_sb_3_s < 2U)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                if (!(temp_sb_3_s != 0)) {
                    var_r3_3 = 1;
                } else {
                    var_r3_3 = 0;
                }
                var_sb = 0;
                u8 * arg0_c_c = arg0_c_s;
                var_r2_2 = 0xA;
                var_ip_2 = 0;
                var_r0_6 = 0;
loop_62:
                if (!(M2C_FIELD((arg0_c_c + (var_r0_6 * 4) + var_r4_2), u8 *, 0x170) == 1)) {
                    if ((var_r0_6 & 1) != var_r3_3) {
                        goto block_68;
                    }
                    if ((u8)var_r0_6 == temp_r7) {
                        goto block_68;
                    }
                    if (!(var_ip_2 == 0)) {
                        if ((s32) M2C_FIELD((arg0_c_c + (var_r0_6 * 0x10) + (var_r4_2 * 4)), s32 *, 0xD0) <= var_sb) {
                            goto block_68;
                        }
                    }
                    var_sb = M2C_FIELD((arg0_c_c + (var_r0_6 * 0x10) + (var_r4_2 * 4)), s32 *, 0xD0);
                    var_ip_2 = 1;
                    var_r2_2 = var_r0_6;
                }
block_68:
                var_r0_6 += 1;
                if ((u32) var_r0_6 < 0xAU) {
                    goto loop_62;
                }
                if (var_r2_2 != 0xA) {
                    goto block_54;
                }
            default:
            }
block_70:
            M2C_FIELD(arg0, u8 *, 0x279) = var_r6_2;
            M2C_FIELD(arg0, s8 *, 0x27D) = 1;
            {
                u8 *at = &M2C_FIELD(arg0, u8 *, 0x278);
                *at = var_r4_2;
            }
            return;
block_71:
            var_r1_2 = 0;
            temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x152);
            if (temp_r3_2 == 0) {
                goto block_85;
            }
            var_r0_7 = 0;
            var_r2_3 = arg0 + 0x100 + 0x97;
            u8 temp_r3_2_in = temp_r3_2;
            if (!(!(temp_r3_2_in & 1))) {
                var_r2_3 += 1;
                if (*var_r2_3 != 0) {
                    var_r1_2 = 1;
                    sp0 = 0;
                }
                var_r0_7 = 1;
            }
            var_r3_4 = temp_r3_2 >> 1;
            if (var_r3_4 == 0) {
                break;
            }
loop_76:
            if (!(M2C_FIELD(var_r2_3, u8 *, 1) == 0)) {
                (&sp0)[var_r1_2] = var_r0_7;
                var_r1_2 += 1;
            }
            var_r2_3 += 2;
            if (!(*var_r2_3 == 0)) {
                (&sp0)[var_r1_2] = var_r0_7 + 1;
                var_r1_2 += 1;
            }
            var_r3_4 -= 1;
            var_r0_7 += 2;
            if (var_r3_4 != 0) {
                goto loop_76;
            }
            break;
        }
    }
    if (!(var_r1_2 == 0)) {
        temp_r4 = (&sp0)[sub_DllBattle_00000490(var_r1_2)];
        M2C_FIELD(arg0, u8 *, 0x278) = temp_r4;
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x1C);
        if (!((u32) M2C_FIELD(temp_r6, u8 *, 0x152) > (u32) temp_r4)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r7_2 = arg0 + 0x280;
        temp_r4_2 = M2C_FIELD((temp_r6 + (temp_r4 * 0xE)), u16 *, 0x11C);
        temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r6_2_c = temp_r6_2;
        temp_r8 = M2C_FIELD(arg0, s32 *, 8);
        temp_fp = M2C_FIELD(arg0, s32 *, 0);
        sub_DllBattle_00000408(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), temp_r7_2);
        temp_r4_3 = sub_DllBattle_00078024(temp_fp, temp_r8, temp_r6_2_c, temp_r4_2);
        sub_DllBattle_00000410(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), temp_r7_2);
        M2C_FIELD(arg0, u8 *, 0x279) = temp_r4_3;
        M2C_FIELD(arg0, s8 *, 0x27D) = 1;
        return;
    }
block_85:
    M2C_FIELD(arg0, s8 *, 0x27D) = 0;
    return;
}
