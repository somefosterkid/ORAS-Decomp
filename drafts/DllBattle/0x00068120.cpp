//! DllBattle:0x00068120 sub_DllBattle_00068120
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


extern "C" s32 sub_DllBattle_0006AB04(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0006ABDC(u8 *, int, u16, int);
extern "C" s32 sub_DllBattle_0006AE5C(u8 *, u8 *, u32);
extern "C" s32 sub_DllBattle_0006D63C(u8 *);
extern "C" s32 sub_DllBattle_0006D6F0(u8 *);
extern "C" s32 sub_DllBattle_00070FD0(...);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, u8, int);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" u8 sub_DllBattle_00072018(u8 *, u8);
extern "C" s32 sub_DllBattle_000763F4(u8 *, int);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_00081064(u32, s32, u8 *, u8 *);

















extern s32 data_DllBattle_001092B0;

extern "C" void sub_DllBattle_00068120(u8 *arg0, u8 *arg1, u8 *arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    u8 *arg1_l;
    u8 *arg2_l;
    u8 *arg0_c;
    u8 *arg1_c;
    u8 *arg7_c;
    s32 sp4;
    s32 var_sl;
    s32 temp_fp;
    s32 temp_r0_10;
    s32 temp_r4;
    s32 temp_r8;
    s32 temp_sb;
    u8 temp_r0_2;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r0_8;
    u8 var_r1;
    u8 var_r1_2;
    u8 var_r2;
    u8 *temp_r0;
    u8 *temp_r0_9;
    u8 *temp_r3_2;
    u8 *var_r0;
    u8 *temp_r3_2_in;
    u16 v_2;
    s32 arg0_241;
    u8 arg3_243;
    arg1_l = arg1;
    arg2_l = arg2;
    arg0_c = arg0;
    arg1_c = arg1_l;
    arg7_c = arg7;
    temp_sb = M2C_FIELD(&arg4, s32 *, 4);
    s32 h3 = M2C_FIELD(&arg4, s32 *, 8);
    temp_fp = h3;
    sp4 = M2C_FIELD(&arg4, s32 *, 0);
    sub_DllBattle_0006AE5C(arg0_c, arg1_c, arg3);
    temp_r0 = arg1_l + 0x1000 + 0x20C;
    switch (arg3) {
    case 5:
        goto sw0_5;
    case 4:
        goto sw0_4;
    case 1:
        goto sw0_1;
    case 3:
        goto sw0_3;
    case 2:
        goto sw0_2;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    default:
        goto block_2;
    }
block_2:
    goto block_25;
sw0_5:
    var_sl = 0x296;
    temp_r0_2 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1_c, u8 *, 0x19));
    var_r2 = temp_r0_2;
    if (temp_r0_2 != 0xA) {
        goto block_24;
sw0_4:
        var_sl = 0x297;
        u8 temp_r0_3 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1_c, u8 *, 0x19));
        var_r2 = temp_r0_3;
        if (temp_r0_3 == 0xA) {
            goto block_25;
        }
        goto block_24;
sw0_1:
        var_sl = 0x299;
        temp_r0_4 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1_c, u8 *, 0x19));
        var_r2 = temp_r0_4;
        if (temp_r0_4 == 0xA) {
            goto block_25;
        }
        goto block_24;
sw0_3:
        var_sl = 0x298;
        temp_r0_5 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1_c, u8 *, 0x19));
        var_r2 = temp_r0_5;
        if (temp_r0_5 == 0xA) {
            goto block_25;
        }
        goto block_24;
sw0_2:
        var_sl = 0x295;
        temp_r0_6 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1_c, u8 *, 0x19));
        var_r2 = temp_r0_6;
        if (temp_r0_6 == 0xA) {
            goto block_25;
        }
        goto block_24;
sw0_6:
        var_sl = 0x29A;
        temp_r0_7 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1_c, u8 *, 0x19));
        u8 h1 = temp_r0_7;
        var_r2 = h1;
        if (temp_r0_7 == 0xA) {
            goto block_25;
        }
        goto block_24;
sw0_7:
        var_sl = 0x29B;
        temp_r0_8 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1_c, u8 *, 0x19));
        var_r2 = temp_r0_8;
        if (temp_r0_8 == 0xA) {
            goto block_25;
        }
block_24:
        sub_DllBattle_00071F78(M2C_FIELD(arg0_c, s32 *, 0xC), 0x57, var_r2, var_sl);
    }
block_25:
    if (!(temp_sb == 0)) {
        temp_r3_2 = ((u8 *) (arg0_c + 0x4000)) + 0x33C;
        u8 * h0 = temp_r3_2;
        sub_DllBattle_00081064(arg3, sp4, arg1_c, h0);
        sub_DllBattle_00071934(arg0_c, temp_r3_2);
        u8 * h4 = temp_r3_2;
        temp_r3_2_in = h4;
        M2C_FIELD(temp_r3_2, s32 *, 0) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 4) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 8) = 0;
        v_2 = M2C_FIELD(temp_r3_2_in, u16 *, 2);
        M2C_FIELD(temp_r3_2_in, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r3_2_in, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r3_2_in, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r3_2_in, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r3_2_in, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r3_2_in, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r3_2_in, u16 *, 2) = (u16) (v_2 & ~0x7F);
    } else {
        if (!(arg7_c == 0)) {
            sub_DllBattle_00071934(arg0_c, arg7_c);
        }
    }
    if (!(arg3 != 3)) {
        if (M2C_FIELD(arg1_c, u16 *, 0xC) != 0x1EC) {
            goto block_33;
        }
        if (M2C_FIELD(arg1_c, u8 *, 0x153) != 1) {
            goto block_33;
        }
    } else {
block_33:
        goto block_35;
    }
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, M2C_FIELD(arg1_c, u8 *, 0x19));
    sub_DllBattle_000716F0(arg0_c, 0xB9);
    sub_DllBattle_000715CC();
    sub_DllBattle_0006D6F0(arg1_c);
    sub_DllBattle_000763F4(arg1_c, 0);
    arg0_241 = M2C_FIELD(arg0_c, s32 *, 0xC);
    sub_DllBattle_00071F78(arg0_241, 0x5B, M2C_FIELD(arg1_c, u8 *, 0x19), 0);
    sub_DllBattle_0006D63C(arg1_c);
    arg3_243 = M2C_FIELD(arg1_c, u8 *, 0x19);
    sub_DllBattle_0007132C(M2C_FIELD(arg0_c, s32 *, 0xC), 0x6A, 0xDE, arg3_243, 0xFFFF0000);
block_35:
    temp_r0_9 = arg0_c + 0x400c;
    temp_r8 = sub_DllBattle_00070FD0(arg0_c);
    if (!(arg3 >= 6U)) {
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(4, M2C_FIELD(arg1_c, u8 *, 0x19));
        if (!(arg2_l == 0)) {
            var_r1 = M2C_FIELD(arg2_l, u8 *, 0x19);
        } else {
            var_r1 = 0x1F;
        }
        sub_DllBattle_0007180C(3, var_r1);
        sub_DllBattle_0007180C(0x1E, arg3);
        sub_DllBattle_0007180C(0x1F, sp4);
        sub_DllBattle_000716F0(arg0_c, 0x71);
        sub_DllBattle_000715CC();
    } else {
        if (arg3 != 0x10) {
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(4, M2C_FIELD(arg1_c, u8 *, 0x19));
            if (!(arg2_l == 0)) {
                var_r1_2 = M2C_FIELD(arg2_l, u8 *, 0x19);
            } else {
                var_r1_2 = 0x1F;
            }
            sub_DllBattle_0007180C(3, var_r1_2);
            sub_DllBattle_0007180C(0x1E, arg3);
            sub_DllBattle_000716F0(arg0_c, 0x72);
            sub_DllBattle_000715CC();
            goto block_50;
        }
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, M2C_FIELD(arg1_c, u8 *, 0x19));
        M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x68) = (s32) (M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x68) + 1);
        const s32 &k = 7;
        const s32 &k_2 = 0x73;
        sub_DllBattle_0006ABDC(arg0_c, k_2, k, 0);
        temp_r0_10 = M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x68) - 1;
        M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x68) = temp_r0_10;
        if (!(temp_r0_10 != 0)) {
            var_r0 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60);
            if (var_r0 == 0) {
                goto block_48;
            }
            do {
                M2C_FIELD(var_r0, s16 *, 0x18) = 0;
                var_r0 = M2C_FIELD(var_r0, u8 **, 4);
            } while (var_r0 != 0);
        }
block_48:
        sub_DllBattle_000715CC();
        if (!(sub_DllBattle_0007A934(arg1_c, 0x10) != 0x7F)) {
            sub_DllBattle_0006AB04(arg0_c, arg1_c);
        }
    }
block_50:
    s32 *at1 = &M2C_FIELD(temp_r0_9, s32 *, 0x37C);
    *at1 = temp_r8;
    if (!(temp_fp != 0)) {
        u32 h2 = 4U;
        if (M2C_FIELD(arg1_c, u16 *, 0x12) == 0) {
            goto block_53;
        }
        temp_r4 = sub_DllBattle_00070FD0(arg0_c);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, M2C_FIELD(arg1_c, u8 *, 0x19));
        sub_DllBattle_0007180C(0x2F, h2);
        sub_DllBattle_000716F0(arg0_c, 0x9C);
        sub_DllBattle_000715CC();
        *at1 = temp_r4;
    }
block_53:
    return;
}
