//@flags: fpreg
//! DllBattle:0x0000E38C sub_DllBattle_0000E38C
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
extern "C" u8 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" s32 sub_DllBattle_000064E4(u8 *, u8 *, u8);
extern "C" s32 sub_DllBattle_00076850(u8 *, u8 *);
extern "C" s32 sub_DllBattle_000768E8(u8 *, u8, s32 *, u8 *);
extern "C" s32 sub_DllBattle_00079030(u8 *, u8 *, int, s32);
extern "C" u32 sub_DllBattle_000793D4(u8 *, s32 *);
extern "C" s32 sub_DllBattle_000795DC(...);
extern "C" s32 sub_DllBattle_0007A934(s32, int);
extern "C" u16 sub_DllBattle_0007AD00(s32, s32 *, s32, s32);










extern "C" s32 sub_DllBattle_0000E38C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp10;
    u8 sp14;
    s32 temp_r0_3;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r3;
    u32 temp_r0_2;
    u32 var_r5;
    u8 temp_r0;
    u8 temp_r6;
    u8 temp_r8;
    u8 var_r5_2;
    u8 var_r7;
    s32 var_r8;
    u8 *temp_fp;
    u8 *temp_r0_4;
    u8 *temp_r4_2;
    u8 *temp_r6_2;
    u8 *temp_r7;
    u8 *temp_r8_2;
    temp_r0 = sub_DllBattle_0007AD00(M2C_FIELD(arg0, s32 *, 0x54), &sp0, (u8)arg2, arg3);
    var_r5 = 0;
    var_r8 = 0;
    u8 * arg0_in = arg0;
    if (!(!IsIndexValid(0, (u32) temp_r0))) {
        do {
            temp_r7 = M2C_FIELD(arg0_in, u8 **, 0);
            temp_r6 = M2C_FIELD((sp0 + var_r5), u8 *, 0);
            if (!((u32) temp_r6 < 0xAU)) {
                {
                    u32 k0 = 0;
                    u32 k1 = 0;
                    u32 k2 = 0;
                    sub_DllBattle_000003A8(k0, k1, k2);
                }
            }
            if (!(M2C_FIELD((temp_r7 + temp_r6), u8 *, 0x7EC) != M2C_FIELD(arg0_in, u8 *, 0x90))) {
                u8 * val_3 = arg0_in + 0xA2;
                M2C_FIELD((val_3 + var_r8), u8 *, 0) = M2C_FIELD((sp0 + var_r5), u8 *, 0);
                var_r8 += 1;
            }
            var_r5 += 1;
        } while (var_r5 < (u32) temp_r0);
    }
    temp_fp = arg0 + 0xF4;
    M2C_FIELD(arg0, u8 *, 0xA0) = var_r8;
    if (!((u8)var_r8 == 0)) {
        temp_r0_2 = sub_DllBattle_000793D4(arg0, &sp4);
        if (temp_r0_2 == 0) {
            goto block_25;
        }
        var_r7 = M2C_FIELD(arg0, u8 *, 0xA0);
        if ((u32) var_r7 <= temp_r0_2) {
            goto block_15;
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10), u8 *, 1) != 3) {
            goto block_14;
        }
    } else {
        M2C_FIELD(arg0, u8 **, 0xA8) = temp_fp;
        M2C_FIELD(((u8 *) (arg0 + 0xA8)), s32 *, 4) = 4;
        M2C_FIELD(((u8 *) (arg0 + 0xA8)), s32 *, 0x4C) = 1;
        return 1;
    }
    if ((var_r0 = sub_DllBattle_00076850(arg0, arg0 + 0xF4)) != 0) {
block_13:
        M2C_FIELD(arg0, u8 **, 0xA8) = temp_fp;
        M2C_FIELD((arg0 + 0xA8), s32 *, 4) = var_r0;
    } else {
block_14:
        var_r7 = (u8) temp_r0_2;
block_15:
        sub_DllBattle_000064E4(arg0, arg0 + 0xA2, M2C_FIELD(arg0, u8 *, 0xA0));
        var_r5_2 = 0;
        if (!((u32) var_r7 <= 0U)) {
            u8 spC;
            for (; (u32) var_r5_2 < (u32) var_r7; var_r5_2 += 1) {
                temp_r6_2 = arg0 + var_r5_2;
                sub_DllBattle_000768E8(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(temp_r6_2, u8 *, 0xA2), &sp10, &spC);
                s32 val = M2C_FIELD(arg0, s32 *, 8);
                temp_r0_3 = sub_DllBattle_000795DC(M2C_FIELD(arg0, u8 **, 0), val, M2C_FIELD(temp_r6_2, u8 *, 0xA2) | 0x100, &sp14);
                if (!(temp_r0_3 != 0)) {
                    var_r3 = 0;
                } else {
                    u8 ahead = M2C_FIELD((&sp14 + sub_DllBattle_000003E0(arg0 + 0x68, temp_r0_3)), u8 *, 0);
                    temp_sl = M2C_FIELD(arg0, s32 *, 8);
                    temp_r8 = ahead;
                    if (!((u32) temp_r8 < 0x18U)) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    temp_r8_2 = (u8 *) (temp_sl + (temp_r8 * 4));
                    if (!(M2C_FIELD(temp_r8_2, s32 *, 0x84) != 0)) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    var_r3 = M2C_FIELD(temp_r8_2, s32 *, 0x84);
                }
                sp0 = (s32) M2C_FIELD(temp_r6_2, u8 *, 0xA2);
                sub_DllBattle_00079030(arg0, (u8 *) &sp4 + var_r5_2, (u8) (temp_r0_2 - var_r5_2), var_r3);
                u8 var_r5_2_in = var_r5_2;
                {
                    s32 *at = &M2C_FIELD((arg0 + (var_r5_2_in * 4)), s32 *, 0xF4);
                    s32 val_2 = 3;
                    *at = (s32) ((0x70 & (spC * 0x10)) | val_2 | (0x380 & (M2C_FIELD(((u8 *) &sp4 + var_r5_2_in), u8 *, 0) << 7)));
                }
            }
        }
        M2C_FIELD(arg0, u8 **, 0xA8) = temp_fp;
        M2C_FIELD((arg0 + 0xA8), s32 *, 4) = (s32) (var_r7 * 4);
        goto block_32;
block_25:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10), u8 *, 1) == 3) {
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xB8);
            var_r0_2 = (!((u32) M2C_FIELD(temp_r0_4, u8 *, 0x18) <= 0U)) ? M2C_FIELD(temp_r0_4, s32 *, 0) : 0;
            if (!(sub_DllBattle_0007A934(var_r0_2, 0xD) != 0)) {
                var_r0 = sub_DllBattle_00076850(arg0, arg0 + 0xF4);
                if (var_r0 != 0) {
                    goto block_13;
                }
            }
        }
        temp_r4_2 = arg0 + 0xA8;
        M2C_FIELD(arg0, u8 **, 0xA8) = temp_fp;
        M2C_FIELD(temp_r4_2, s32 *, 4) = 4;
        M2C_FIELD(temp_r4_2, s32 *, 0x4C) = 0x403;
    }
block_32:
    return 1;
}
