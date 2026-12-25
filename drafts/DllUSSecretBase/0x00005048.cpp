//! DllUSSecretBase:0x00005048 sub_DllUSSecretBase_00005048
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


extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_00000338(u16);
extern "C" s32 sub_DllUSSecretBase_000079B4(...);
extern "C" s32 sub_DllUSSecretBase_00007B48(u8 *, u32, int, u32 *, u32 *);




/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x74, 0x78, 0x8c, 0x90, 0x94, 0x98, 0x9c, 0xa0, 0xa4, 0xa8, 0xac], gap at: 0x7c. */
static __forceinline void Call1(u8 * a0, u32 a1, u8 a2, u32 * const &a3, u32 * a4) { sub_DllUSSecretBase_00007B48(a0, a1, a2, a3, a4); }
extern "C" s32 sub_DllUSSecretBase_00005048(u8 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    u32 arg1_c = arg1;
    s32 sp88 = arg3;
    u32 sp8[2];
    s32 var_r6;
    u16 temp_sb;
    u16 temp_sb_2;
    u32 temp_r0_3;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r3_3;
    u32 var_r3_4;
    u8 temp_r0;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r1;
    u8 *var_r1_2;
    int kHeld0 = 0;
    // no store before the loop
    // sp8[1] is not written before the loop
    var_r6 = 3;
loop_1:
    temp_r0 = var_r6 - 1;
    arg1_c = kHeld0;
    u8 *arg0_4 = arg0 + 0x4;
    var_r0 = M2C_FIELD(arg0_4, u8 **, 0x0);
    var_r3 = 0;
    if (!((u32) M2C_FIELD((arg0_4), u32 *, 4) <= 0U)) {
loop_2:
        temp_r7 = M2C_FIELD(var_r0, u8 **, 4);
        if (temp_r7 != 0) {
            if (M2C_FIELD(var_r0, u8 *, 0) != 0) {
                goto block_10;
            }
            temp_ip = M2C_FIELD(temp_r7, u8 **, 4);
            if (M2C_FIELD(temp_ip, u8 *, 0x38) != temp_r0) {
                goto block_10;
            }
            u8 * temp_ip_in = temp_ip;
            temp_sb = M2C_FIELD(temp_ip_in, u16 *, 0x3A);
            if ((u32) temp_sb > arg1) {
                goto block_10;
            }
            if (arg1 >= (u32) (temp_sb + M2C_FIELD(temp_ip, u16 *, 0x3E))) {
                goto block_10;
            }
            temp_sb_2 = M2C_FIELD(temp_ip, u16 *, 0x3C);
            if (arg2 < (u32) temp_sb_2) {
                goto block_10;
            }
            if ((u32) (M2C_FIELD(temp_ip, u16 *, 0x40) + temp_sb_2) <= arg2) {
                goto block_10;
            }
            (&sp8[0])[arg1_c] = (u32) temp_r7;
            arg1_c += 1;
        }
block_10:
        var_r3 += 1;
        var_r0 += 8;
        if ((u32) M2C_FIELD(arg0, u32 *, 8) > var_r3) {
            goto loop_2;
        }
    }
    if (arg1_c == 0) {
        goto block_35;
    }
    if (arg1_c != 1) {
        var_r1 = (u8 *) (sp88 + 0x14);
        M2C_FIELD(sp88, s32 *, 4) = 0;
        M2C_FIELD(sp88, s16 *, 8) = 0;
        M2C_FIELD(sp88, s16 *, 0xA) = 0;
        {
            f32 *at = &M2C_FIELD(sp88, f32 *, 0xC);
            *at = 0.0f;
        }
        var_r3_2 = 0;
        M2C_FIELD(sp88, s8 *, 0x10) = 9;
loop_14:
        M2C_FIELD(var_r1, s16 *, 0) = 0;
        M2C_FIELD(var_r1, s16 *, 2) = 0;
        M2C_FIELD(var_r1, s8 *, 4) = 9;
        var_r3_2 += 1;
        M2C_FIELD(var_r1, s32 *, 8) = 0;
        var_r1 = var_r1 + 8 + 4;
        if (var_r3_2 < 0x19U) {
            goto loop_14;
        }
        M2C_FIELD(sp88, s16 *, 0x140) = 0;
    } else {
        if (temp_r0 != 0) {
        } else {
            goto block_23;
        }
        temp_r0_2 = M2C_FIELD(sp8[0], u8 **, 4);
        if (M2C_FIELD(temp_r0_2, s32 *, 0x44) != 0) {
            if (sub_DllUSSecretBase_00000338(M2C_FIELD(temp_r0_2, u16 *, 4)) == 2) {
                if (temp_r0 != 1) {
                    goto block_21;
                }
            } else {
block_21:
                goto block_26;
            }
            goto block_32;
block_23:
            {
                int k0 = 0;
                unsigned int k1 = 0U;
                sub_DllUSSecretBase_000079B4(sp88, sp8[0], k0, k1);
            }
block_24:
            return sp88;
        }
        sub_DllUSSecretBase_000001B0(0, 0, 0);
block_26:
        temp_r0_3 = temp_r0 + 1;
        if (!(temp_r0_3 >= 3U)) {
            Call1(arg0, sp8[0], (u8) temp_r0_3, &sp8[0], &arg1_c);
            if (arg1_c == 0) {
                goto block_34;
            }
            var_r0_2 = (u8 *) (sp88 + 0x14);
            M2C_FIELD(sp88, s32 *, 4) = 0;
            M2C_FIELD(sp88, s16 *, 8) = 0;
            M2C_FIELD(sp88, s16 *, 0xA) = 0;
            M2C_FIELD(sp88, f32 *, 0xC) = 0.0f;
            var_r3_3 = 0;
            M2C_FIELD(sp88, s8 *, 0x10) = 9;
loop_29:
            M2C_FIELD(var_r0_2, s16 *, 0) = 0;
            M2C_FIELD(var_r0_2, s16 *, 2) = 0;
            M2C_FIELD(var_r0_2, s8 *, 4) = 9;
            var_r3_3 += 1;
            M2C_FIELD(var_r0_2, s32 *, 8) = 0;
            var_r0_2 = var_r0_2 + 8 + 4;
            if (var_r3_3 < 0x19U) {
                goto loop_29;
            }
            M2C_FIELD(sp88, s16 *, 0x140) = 0;
block_31:
            goto block_24;
block_32:
            sub_DllUSSecretBase_00007B48(arg0, sp8[0], 2U, &sp8[0], &arg1_c);
            if (arg1_c == 0) {
                goto block_34;
            }
            sub_DllUSSecretBase_000079B4(sp88, sp8[0], &sp8[0], (u16) arg1_c);
            goto block_24;
        }
block_34:
        sub_DllUSSecretBase_000079B4(sp88, sp8[0], 0, 0U);
        goto block_31;
block_35:
        var_r6 -= 1;
        if (var_r6 != 0) {
            goto loop_1;
        }
        var_r1_2 = (u8 *) (sp88 + 0x14);
        M2C_FIELD(sp88, s32 *, 4) = 0;
        M2C_FIELD(sp88, s16 *, 8) = 0;
        M2C_FIELD(sp88, s16 *, 0xA) = 0;
        M2C_FIELD(sp88, f32 *, 0xC) = 0.0f;
        var_r3_4 = 0;
        M2C_FIELD(sp88, s8 *, 0x10) = 9;
loop_37:
        M2C_FIELD(var_r1_2, s16 *, 0) = 0;
        M2C_FIELD(var_r1_2, s16 *, 2) = 0;
        M2C_FIELD(var_r1_2, s8 *, 4) = 9;
        var_r3_4 += 1;
        M2C_FIELD(var_r1_2, s32 *, 8) = 0;
        var_r1_2 = var_r1_2 + 8 + 4;
        if (var_r3_4 < 0x19U) {
            goto loop_37;
        }
        M2C_FIELD(sp88, s16 *, 0x140) = 0;
    }
    goto block_31;
}
