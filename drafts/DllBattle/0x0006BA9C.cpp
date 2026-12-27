//@flags: fpreg
//! DllBattle:0x0006BA9C sub_DllBattle_0006BA9C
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000828(...);
extern "C" s32 sub_DllBattle_0006DAA8(u8 *, int, s32, int);
extern "C" s32 sub_DllBattle_0006DBB8(u8 *, int, s32, int, int);
extern "C" s32 sub_DllBattle_00071F78(s32, int, int, s32, u32, s32);
extern "C" s32 sub_DllBattle_00072018(u8 *, u8);
extern "C" s32 sub_DllBattle_00077F28(u8 *, s32);
extern "C" s32 sub_DllBattle_00079794(u8 *);
extern "C" s32 sub_DllBattle_0007A934(s32 *, int);









static __forceinline bool IsDead(s32 *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

//! DllBattle:0x0006BA9C sub_DllBattle_0006BA9C
static __forceinline void Step1(u8 *arg0, s32 temp_r0_4, s32 temp_r6_2, u8 var_sl, u8 var_sb) {
    {
                              sub_DllBattle_0006DBB8(arg0, (u32) var_sb, temp_r6_2, 1, 1);
                        }
                        {
                            sub_DllBattle_0006DBB8(arg0, var_sl, temp_r0_4, 1, 1);
                        }
}
static __forceinline void Call1(s32 a0, u32 a2, s32 a3, u8 a4, s32 a5) { sub_DllBattle_00071F78(a0, 0x5C, a2, a3, a4, a5); }
extern "C" void sub_DllBattle_0006BA9C(u8 *arg0) {
    s32 *temp_r5;
    s32 *temp_r5_2;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_3_c;
    s32 temp_r5_4;
    s32 temp_r6_2;
    s32 var_r4;
    s32 var_r4_2;
    u8 var_sl;
    u8 temp_r0_2;
    u8 temp_r5_3;
    u8 temp_r5_3_c;
    u8 var_sb;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r6;
    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x10), u8 *, 1) == 2) {
        var_sb = M2C_FIELD(temp_r0, u8 *, 0x815);
        u32 odd = var_sb & 1;
        var_sl = (u8) (odd ^ 1);
        if ((u32) var_sb > var_sl) {
            temp_r0_2 = var_sb;
            var_sb = (u8) var_sl;
            var_sl = (u32) temp_r0_2;
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 8);
        if ((u32) var_sb >= 4U) {
            {
                u32 k2;
                u32 k0;
                u32 k1;
                k0 = 0;
                k1 = 0;
                k2 = 0;
                sub_DllBattle_000003A8(k0, k1, k2);
            }
        }
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 8);
        temp_r6 = (u8 *) (temp_r4 + (var_sb * 0x1C) + 4);
        if (var_sl >= 4U) {
            {
                u32 k4;
                u32 k3;
                u32 k5;
                k3 = 0;
                k4 = 0;
                k5 = 0;
                sub_DllBattle_000003A8(k3, k4, k5);
            }
        }
        temp_r7 = (u8 *) (temp_r4_2 + (var_sl * 0x1C) + 4);
        if ((sub_DllBattle_00079794(temp_r6) == 1) && (sub_DllBattle_00079794(temp_r7) == 1)) {
            var_r4 = 0;
            s32 held1 = M2C_FIELD(temp_r6, u8 *, 0x18);
            if ((s32) held1 > 0) {
loop_10:
                temp_r5 = M2C_FIELD((temp_r6 + (var_r4 * 4)), s32 **, 0);
                if ((sub_DllBattle_00000828(*temp_r5, 2) == 0) && (!IsDead(temp_r5))) {
                    var_r6 = M2C_FIELD((temp_r6 + (var_r4 * 4)), u8 **, 0);
                } else {
                    var_r4 += 1;
                    if ((s32) M2C_FIELD(temp_r6, u8 *, 0x18) <= var_r4) {
                        goto block_14;
                    }
                    goto loop_10;
                }
            } else {
block_14:
                var_r6 = 0;
            }
            var_r4_2 = 0;
            while (var_r4_2 < (s32) M2C_FIELD(temp_r7, u8 *, 0x18)) {
                temp_r5_2 = M2C_FIELD((temp_r7 + (var_r4_2 * 4)), s32 **, 0);
                if ((sub_DllBattle_00000828(*temp_r5_2, 2) == 0) && (!IsDead(temp_r5_2))) {
                    var_r0 = M2C_FIELD((temp_r7 + (var_r4_2 * 4)), u8 **, 0);
                } else {
                    var_r4_2 += 1;
                    if ((s32) M2C_FIELD(temp_r7, u8 *, 0x18) <= var_r4_2) {
                        goto block_20;
                    }
                    continue;
                }
                goto done_16;
            }
block_20:
            var_r0 = 0;
done_16:
            ;
            temp_r5_3 = M2C_FIELD(var_r0, u8 *, 0x19);
            temp_r5_3_c = temp_r5_3;
            temp_r4_3 = sub_DllBattle_00072018((arg0 + 0x1000 + 0x20C), M2C_FIELD(var_r6, u8 *, 0x19));
            temp_r4_3_c = temp_r4_3;
            temp_r5_4 = sub_DllBattle_00072018((arg0 + 0x1000 + 0x20C), temp_r5_3_c);
            if ((temp_r4_3_c != 0xA) && (temp_r5_4 != 0xA)) {
                temp_r6_2 = sub_DllBattle_00077F28(M2C_FIELD(arg0, u8 **, 4), temp_r4_3_c);
                temp_r0_4 = sub_DllBattle_00077F28(M2C_FIELD(arg0, u8 **, 4), temp_r5_4);
                if (temp_r6_2 == temp_r0_4) {
                    if ((temp_r4_3_c != 2) && (temp_r4_3_c != 3)) {
                        u8 * arg1_0 = arg0;
                        {
                            Call1(M2C_FIELD(arg0, s32 *, 0xC), (u32) var_sb, temp_r6_2, var_sl, temp_r0_4);
                        }
                        Step1(arg0, temp_r0_4, temp_r6_2, var_sl, var_sb);
                        sub_DllBattle_0006DAA8(arg1_0, (u32) var_sb, temp_r6_2, 1);
                        sub_DllBattle_0006DAA8(arg0, var_sl, temp_r0_4, 1);
                    }
                }
            }
        }
    }
}
