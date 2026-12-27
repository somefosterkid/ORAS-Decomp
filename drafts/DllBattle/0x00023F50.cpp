//@flags: fpreg
//! DllBattle:0x00023F50 sub_DllBattle_00023F50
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


extern "C" s32 sub_DllBattle_0001E11C(u8 *, u8 *, u8, s32);
extern "C" s32 sub_DllBattle_0006A408(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_0006C034(u8 *);
extern "C" s32 sub_DllBattle_0007042C(u8 *, int, int, int, int, int);
extern "C" u8 *sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_0007126C(int, u32);
extern "C" s32 sub_DllBattle_000715CC(int);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(u8 *);
extern "C" s32 sub_DllBattle_00071F78(s32, int);
extern "C" s32 sub_DllBattle_000729B4(u8 *, u8, int);
extern "C" u8 *sub_DllBattle_00075DB4(u8 *, int);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
















extern "C" s32 sub_DllBattle_00023F50(u8 *arg0, u8 *arg1) {
    u8 *sp0;
    s32 sp4;
    s32 temp_r1;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r1_2;
    u8 *temp_sb_2_p;
    s32 var_r0;
    s32 var_r7;
    u32 var_sl;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_7;
    u8 temp_r1_3;
    u8 temp_r2;
    u8 var_r8;
    u8 *temp_r0;
    u8 * h1 = arg0 + 0x4000 + 0x37C;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *var_r0_2;
    temp_sb_2_p = h1;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x1C);
    if (!(M2C_FIELD(temp_r0, u8 *, 1) == 0)) {
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
        if (temp_r1 == 0xFF) {
            goto block_3;
        }
    } else {
block_3:
        goto block_5;
    }
    temp_r1_2 = temp_r1 - 1;
    M2C_FIELD(temp_r0, s32 *, 4) = temp_r1_2;
    if (temp_r1_2 != 0) {
block_5:
        var_r7 = 0;
        sub_DllBattle_000718D0(temp_r0);
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_000716F0(arg0, 0x83);
        temp_r0_2 = sub_DllBattle_00071668(0x42);
        if (temp_r0_2 == 0) {
            goto block_13;
        }
        sub_DllBattle_000715CC(temp_r0_2);
        const u8 &zero8 = 0U;
        var_r8 = zero8;
        goto block_14;
    }
    temp_r2 = M2C_FIELD(temp_r0, u8 *, 1);
    const u8 &c = 0U;
    M2C_FIELD(temp_r0, u8 *, 1) = c;
    if (temp_r2 == 0) {
        goto block_5;
    }
    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x46);
    u8 * arg0_c = arg0;
    u8 *arg0_c_s = arg0_c;
    temp_r0_3 = sub_DllBattle_00070FD0(temp_sb_2_p);
    sub_DllBattle_000718D0(temp_r0_3);
    const u32 &k_6 = 0U;
    sub_DllBattle_0007180C(0x3A, k_6);
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_000716F0(arg0_c_s, 0x86);
    var_r0 = sub_DllBattle_00071668(0x42);
    if (!(var_r0 != 0)) {
        var_r0 = sub_DllBattle_000716F0(arg0_c_s, 0x87);
    }
    sub_DllBattle_000715CC(var_r0);
    M2C_FIELD(temp_sb_2_p, u8 **, 0) = temp_r0_3;
    temp_r1_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c_s, u8 **, 4), u8 **, 0x10), u8 *, 6);
    if (!(temp_r1_3 == 0)) {
        sub_DllBattle_000729B4(arg0_c_s, temp_r1_3, 0xFF);
    }
    return 0;
block_13:
    sub_DllBattle_000715CC(temp_r0_2);
    var_r8 = M2C_FIELD(M2C_FIELD(arg0_c_s, u8 **, 0x1C), u8 *, 1);
block_14:
    M2C_FIELD(arg1, u8 *, 0x70) = 0U;
loop_15:
    u32 val = (u32) M2C_FIELD(arg1, u8 *, 0x6E);
    temp_r0_4 = M2C_FIELD(arg1, u8 *, 0x70);
    if (!((u32) temp_r0_4 >= val)) {
        { u8 *at_4 = &M2C_FIELD(arg1, u8 *, 0x70); *at_4 = (u8) (temp_r0_4 + 1); }
        u8 h0 = temp_r0_4;
        temp_r5 = M2C_FIELD((arg1 + (h0 * 4)), u8 **, 0);
        if (temp_r5 == 0) {
            goto block_34;
        }
        u8 * temp_r5_in = temp_r5;
        if (sub_DllBattle_0007A934(temp_r5_in, 0xD) == 0) {
            goto loop_15;
        }
        temp_r0_5 = M2C_FIELD(temp_r5, u8 *, 0x169);
        if (temp_r0_5 & 0x20) {
            goto loop_15;
        }
        if (temp_r0_5 & 0x10) {
            goto loop_15;
        }
        u8 * h3 = temp_sb_2_p;
        var_r0_2 = sub_DllBattle_00070FD0(h3);
        sp0 = var_r0_2;
        u8 h2 = var_r8;
        if (!(h2 == 3)) {
            if (h2 != 4) {
                goto block_27;
            }
            var_r0_2 = sub_DllBattle_00075DB4(temp_r5, 5);
            if (var_r0_2 != 0) {
                goto block_27;
            }
            var_r0_2 = sub_DllBattle_00075DB4(temp_r5, 8);
            if (var_r0_2 != 0) {
                goto block_27;
            }
            var_r0_2 = sub_DllBattle_00075DB4(temp_r5, 4);
            if (var_r0_2 != 0) {
                goto block_27;
            }
        } else {
            var_r0_2 = sub_DllBattle_00075DB4(temp_r5, 0xE);
            if (var_r0_2 == 0) {
                goto block_28;
            }
block_27:
            var_sl = 0;
            goto block_30;
        }
block_28:
        temp_r0_6 = sub_DllBattle_0007A934(temp_r5, 0xE);
        var_r0_2 = (u8 *) ((temp_r0_6 + ((u32) (temp_r0_6 >> 0x1F) >> 0x1C)) << 0xC);
        var_sl = (u32) var_r0_2 >> 0x10;
        if (!(var_sl != 0)) {
            var_sl = 1;
        }
block_30:
        sub_DllBattle_000718D0(var_r0_2);
        sub_DllBattle_0007180C(2, M2C_FIELD(temp_r5, u8 *, 0x19));
        sub_DllBattle_0007180C(0x3A, var_r8);
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_0007126C(0x33, var_sl);
        sub_DllBattle_000716F0(arg0_c_s, 0x88);
        sp4 = sub_DllBattle_00071668(0x33);
        s32 ret42 = sub_DllBattle_00071668(0x42);
        temp_r0_7 = (u8) ret42;
        sub_DllBattle_000715CC(ret42);
        if (!(temp_r0_7 != 0)) {
            s32 sp4_in = sp4;
            if (sp4_in == 0) {
                goto block_33;
            }
            sub_DllBattle_0001E11C(arg0_c, temp_r5, var_r8, sp4_in);
            var_r7 = 1;
        }
block_33:
        M2C_FIELD(temp_sb_2_p, u8 **, 0) = sp0;
        const s32 &k_5 = 0;
        const s32 &k_7 = 0;
        sub_DllBattle_0006A408(arg0_c, M2C_FIELD((arg1 + (h0 * 4)), u8 **, 0), k_5, k_7);
        goto loop_15;
    }
block_34:
    if (!(var_r7 == 0)) {
        s32 k = 0x7D2;
        s32 k_3 = 0xA;
        s32 k_2 = 0xA;
        s32 k_4 = 0;
        u8 * arg2_0 = arg0_c;
        s32 arg2_4 = k_4;
        sub_DllBattle_0007042C(arg2_0, k, k_2, k_3, arg2_4, 0);
    }
    return sub_DllBattle_0006C034(arg0_c);
}
