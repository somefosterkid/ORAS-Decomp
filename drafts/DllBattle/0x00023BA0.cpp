//! DllBattle:0x00023BA0 sub_DllBattle_00023BA0
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
extern "C" u8 *sub_DllBattle_000004A8(int, int);
extern "C" s32 sub_DllBattle_00065830(...);
extern "C" s32 sub_DllBattle_000715CC(u8 *);
extern "C" u8 *sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, u8 *);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(u8 *);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8);
extern "C" s32 sub_DllBattle_00072018(u8 *, u8);
extern "C" s32 sub_DllBattle_00078818(u8 *, u8, s8);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);














extern "C" s32 sub_DllBattle_00023BA0(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 sp50;
    u8 *sp10;
    /* compiler-managed */
    s32 sp3C;
    s32 temp_r6;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 var_fp;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r5;
    u32 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_r0_2;
    u8 temp_r1_2;
    u8 temp_r8_2;
    u8 temp_r8_6;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r5_2;
    u8 *temp_r6_2;
    u8 *temp_r8;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_r8_5;
    u8 *temp_r8_7;
    u8 *temp_r8_8;
    u8 *var_sb;
    u8 *var_sl;
    var_sl = 0;
    temp_r0 = M2C_FIELD(arg1, s32 *, 0) << 0x13;
    u32 temp_r0_in = temp_r0;
    if (!((temp_r0_in >> 0x1B) == 0x1F)) {
        temp_r6 = M2C_FIELD(arg0, s32 *, 8);
        temp_r5 = temp_r0_in >> 0x1B;
        if (!(temp_r5 < 0x18U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r5_2 = (u8 *) (temp_r6 + (temp_r5 * 4));
        if (!(M2C_FIELD(temp_r5_2, u8 **, 0x84) != 0)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        var_sl = M2C_FIELD(temp_r5_2, u8 **, 0x84);
    }
    var_fp = 0;
    var_r5 = 0;
    temp_r6_2 = arg0 + 0x1000;
    sp3C = 0;
    if ((u32) M2C_FIELD(arg1, u8 *, 0x16) <= 0U) {
        goto block_19;
    }
loop_7:
    temp_r8 = arg1 + var_r5;
    if (sub_DllBattle_00072018(temp_r6_2, M2C_FIELD(temp_r8, u8 *, 0xC)) != 0xA) {
        temp_r8_2 = M2C_FIELD(temp_r8, u8 *, 0xC);
        temp_sb = M2C_FIELD(arg0, s32 *, 8);
        if (!((u32) temp_r8_2 < 0x18U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r8_3 = (u8 *) (temp_sb + (temp_r8_2 * 4));
        if (!(M2C_FIELD(temp_r8_3, u8 **, 0x84) != 0)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r8_4 = M2C_FIELD(temp_r8_3, u8 **, 0x84);
        if (sub_DllBattle_0007A934(temp_r8_4, 0xD) == 0) {
            goto block_25;
        }
        if (sub_DllBattle_00078818(temp_r8_4, M2C_FIELD(arg1, u8 *, 4), M2C_FIELD(arg1, s8 *, 0x17)) == 0) {
            goto block_25;
        }
        var_fp = 1;
        if (!(!(M2C_FIELD(arg1, s32 *, 0) & 0x800000))) {
            if (var_sl == 0) {
                goto block_17;
            }
        } else {
block_17:
            goto block_19;
        }
        sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x66, M2C_FIELD(var_sl, u8 *, 0x19));
block_19:
        var_r5_2 = 0;
        if (!IsIndexValid(0, (u32) M2C_FIELD(arg1, u8 *, 0x16))) {
            goto block_45;
        }
loop_20:
        temp_r8_5 = arg1 + var_r5_2;
        if (sub_DllBattle_00072018(temp_r6_2, M2C_FIELD(temp_r8_5, u8 *, 0xC)) == 0xA) {
            goto block_44;
        }
        temp_r8_6 = M2C_FIELD(temp_r8_5, u8 *, 0xC);
        temp_sb_2 = M2C_FIELD(arg0, s32 *, 8);
        if (!((u32) temp_r8_6 < 0x18U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r8_7 = (u8 *) (temp_sb_2 + (temp_r8_6 * 4));
        if (M2C_FIELD(temp_r8_7, u8 **, 0x84) != 0) {
            goto block_28;
        }
    } else {
block_25:
        var_r5 += 1;
        if ((u32) M2C_FIELD(arg1, u8 *, 0x16) > var_r5) {
            goto loop_7;
        }
        goto block_19;
    }
    sub_DllBattle_000003A8(0, 0, 0);
block_28:
    temp_r8_8 = M2C_FIELD(temp_r8_7, u8 **, 0x84);
    if (sub_DllBattle_0007A934(temp_r8_8, 0xD) != 0) {
        u8 *var_r0_2;
        temp_r0_2 = M2C_FIELD(arg1, u8 *, 0x18);
        var_sb = 0;
        if (!(!(temp_r0_2 & 8))) {
            var_sb = arg1 + 0x1C;
        }
        var_r0 = (u32) (temp_r0_2 & 0x10) >> 4;
        if (!(var_r0 != 0)) {
            temp_r1 = M2C_FIELD(arg1, s32 *, 0) << 0x13;
            if ((temp_r1 >> 0x1B) == 0x1F) {
                goto block_40;
            }
            {
                u8 * temp_r8_8_in = temp_r8_8;
                {
                    u32 temp_r0_3_in = ((u32) (temp_r1 >> 0x1B));
                    arg1 = (u8 *) (temp_r0_3_in);
                    arg2 = M2C_FIELD(arg0, s32 *, 8);
                    if (!(temp_r0_3_in < 0x18U)) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                }
                s32 arg2_in = arg2;
                temp_r0_4 = (u8 *)(arg2_in + (((int)arg1) * 4));
                arg1 = temp_r0_4;
                if (!(M2C_FIELD(temp_r0_4, s32 *, 0x84) != 0)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r0_5 = M2C_FIELD(temp_r0_4, u8 **, 0x84);
                sp10 = temp_r0_5;
                temp_r0_6 = sub_DllBattle_000004A8(0, 0xD);
                arg1 = temp_r0_6;
                sub_DllBattle_000718D0(temp_r0_6);
                sub_DllBattle_0007180C(3, M2C_FIELD(temp_r0_5, u8 *, 0x19));
                sub_DllBattle_0007180C(4, M2C_FIELD(temp_r8_8_in, u8 *, 0x19));
            }
            sub_DllBattle_0007180C(0x12, (u8) arg2);
            sub_DllBattle_00071748(0x53, temp_r0_6);
            sub_DllBattle_000716F0(arg0, 5);
            var_r0_2 = sub_DllBattle_00071668(0x53);
            if (!(var_r0_2 == 0)) {
                var_r0_2 = (u8 *)1;
            }
            arg1 = var_r0_2;
            sub_DllBattle_000715CC(var_r0_2);
        }
block_40:
        temp_r1_2 = M2C_FIELD(arg1, u8 *, 0x18);
        s32 val = (s32) (1 & ~temp_r1_2);
        if (!(sub_DllBattle_00065830(arg0, (u32) (M2C_FIELD(arg1, s32 *, 0) << 0x13) >> 0x1B, temp_r8_8, M2C_FIELD(arg1, u8 *, 4), (s32) M2C_FIELD(arg1, s8 *, 0x17), 31, sp50, M2C_FIELD(arg1, s32 *, 8), (u8 *)((u32) (temp_r1_2 & 2) >> 1), val, var_sb, (u8 *) var_r0) == 0)) {
            if (!(M2C_FIELD(arg1, u8 *, 0x18) & 8)) {
                sub_DllBattle_00071934(arg0, arg1 + 0x1C);
            }
            sp3C = 1;
        }
    }
block_44:
    var_r5_2 += 1;
    if ((u32) M2C_FIELD(arg1, u8 *, 0x16) > var_r5_2) {
        goto loop_20;
    }
block_45:
    if (var_fp == 0) {
        return sp3C;
    }
    if (!(!(M2C_FIELD(arg1, s32 *, 0) & 0x800000))) {
        if (var_sl == 0) {
            goto block_49;
        }
    } else {
block_49:
        goto block_51;
    }
    u8 * arg0_in = arg0;
    sub_DllBattle_00071F78(M2C_FIELD(arg0_in, s32 *, 0xC), 0x67, M2C_FIELD(var_sl, u8 *, 0x19));
block_51:
    return sp3C;
}
