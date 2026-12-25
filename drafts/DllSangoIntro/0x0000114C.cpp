//@flags: fpreg
//! DllSangoIntro:0x0000114C sub_DllSangoIntro_0000114C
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


extern "C" s32 sub_DllSangoIntro_00000250(u8 *);
extern "C" s32 sub_DllSangoIntro_00000258(u8 *);
extern "C" s32 sub_DllSangoIntro_00000260(u8 *);
extern "C" s32 sub_DllSangoIntro_00000268(u8 *, int);
extern "C" s32 sub_DllSangoIntro_00000270(u8 *, s32);
extern "C" s32 sub_DllSangoIntro_00000278(u8 *);
extern "C" s32 sub_DllSangoIntro_00000280(...);
extern "C" s32 sub_DllSangoIntro_00000288(s32);
extern "C" s32 sub_DllSangoIntro_00000290(s32);
extern "C" s32 sub_DllSangoIntro_00000298(s32);
extern "C" s32 sub_DllSangoIntro_000002A0(...);
extern "C" s32 sub_DllSangoIntro_000002A8(u8 *);
extern "C" s32 sub_DllSangoIntro_000002B0(s32);
extern "C" s32 sub_DllSangoIntro_000002B8(...);
extern "C" s32 sub_DllSangoIntro_000002C0(s32);
extern "C" s32 sub_DllSangoIntro_000002C8(s32);
extern "C" s32 sub_DllSangoIntro_000002D0(s32, s32);
extern "C" s32 sub_DllSangoIntro_000002D8(s32);
extern "C" s32 sub_DllSangoIntro_00000B24(u8 *);
extern "C" s32 sub_DllSangoIntro_00000C68(u8 *);




















extern "C" void sub_DllSangoIntro_0000114C(u8 *arg0) {
    s32 var_r1;
    s32 var_r1_2;
    M2C_UNK32 temp_s17;
    s32 temp_r0;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_s16;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x98);
    switch (temp_r0) {
    default:
        if (!(temp_r0 == 2)) {
            M2C_FIELD(arg0, s8 *, 0x28) = 1;
            {
                return;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0xCC) == 0) {
            goto block_30;
        }
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
        M2C_FIELD(arg0, s32 *, 0x98) = 3;
        return;
    case 0:
        if (!(sub_DllSangoIntro_00000250(M2C_FIELD(arg0, u8 **, 0x14)) == 0)) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0xC8) > (u32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), u32 *, 0x2D8)) {
                goto block_15;
            }
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x94) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
                goto block_13;
            }
        }
        goto block_15;
block_13:
        if (!(M2C_FIELD(arg0, u8 *, 0xC5) != 0)) {
            sub_DllSangoIntro_00000258(M2C_FIELD(arg0, u8 **, 0x14));
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xBC);
            temp_s16 = M2C_FIELD(arg0, u8 **, 0x14);
            temp_s17 = M2C_FIELD(arg0, M2C_UNK32 *, 0xAC);
            M2C_FIELD(arg0, u8 **, 0x14) = temp_r0_2;
            M2C_FIELD(arg0, M2C_UNK32 *, 0xAC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0xC0);
            sub_DllSangoIntro_00000260(temp_r0_2);
            M2C_FIELD(arg0, u8 **, 0xBC) = temp_s16;
            M2C_FIELD((arg0 + 0xBC), M2C_UNK32 *, 4) = temp_s17;
            M2C_FIELD(arg0, u8 *, 0xC5) = 1U;
        }
block_15:
        if (!(sub_DllSangoIntro_00000250(M2C_FIELD(arg0, u8 **, 0x14)) == 0)) {
            {
                u8 *at_8 = &M2C_FIELD(arg0, u8 *, 0x94);
                *at_8 = 1U;
            }
            if (!(M2C_FIELD(arg0, u8 *, 0xB0) != 0)) {
                var_r1 = 1;
                sub_DllSangoIntro_00000270(M2C_FIELD(arg0, u8 **, 0x14), var_r1);
            } else {
                sub_DllSangoIntro_00000B24(arg0);
                sub_DllSangoIntro_00000268(M2C_FIELD(arg0, u8 **, 0x14), M2C_FIELD(arg0, M2C_UNK32 *, 0xAC));
                var_r1 = 0;
                sub_DllSangoIntro_00000270(M2C_FIELD(arg0, u8 **, 0x14), var_r1);
            }
            sub_DllSangoIntro_00000278(M2C_FIELD(arg0, u8 **, 0x14));
            sub_DllSangoIntro_00000280(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x268));
            sub_DllSangoIntro_00000288(M2C_FIELD(arg0, s32 *, 0x10));
            sub_DllSangoIntro_00000290(M2C_FIELD(arg0, s32 *, 0x10));
            sub_DllSangoIntro_00000298(M2C_FIELD(arg0, s32 *, 0xC));
            sub_DllSangoIntro_000002A0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x268));
            sub_DllSangoIntro_000002A8(M2C_FIELD(arg0, u8 **, 0x14));
            sub_DllSangoIntro_000002B0(M2C_FIELD(arg0, s32 *, 0x10));
            sub_DllSangoIntro_000002B8(M2C_FIELD(arg0, s32 *, 0xC), 1, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x10));
            sub_DllSangoIntro_00000C68(arg0);
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), u8 *, 0x26E) == 0) {
                return;
            }
            sub_DllSangoIntro_000002C0(M2C_FIELD(arg0, s32 *, 8));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x94) != 1) {
            return;
        }
block_22:
        var_r0 = M2C_FIELD(arg0, s32 *, 0x98) + 1;
        {
            M2C_FIELD(arg0, s32 *, 0x98) = var_r0;
            return;
        }
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0xA0) == 0) {
            break;
        }
        if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
            break;
        }
        if (!(sub_DllSangoIntro_000002C8(M2C_FIELD(arg0, s32 *, 0xB8)) == 0)) {
            var_r1_2 = 0;
        } else {
            var_r1_2 = 1;
        }
        sub_DllSangoIntro_000002D0(M2C_FIELD(arg0, s32 *, 4), var_r1_2);
        break;
    }
    sub_DllSangoIntro_00000258(M2C_FIELD(arg0, u8 **, 0x14));
    goto block_22;
block_30:
    if (sub_DllSangoIntro_000002D8(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x98) + 1;
    M2C_FIELD(arg0, s32 *, 0x98) = var_r0;
    return;
}
