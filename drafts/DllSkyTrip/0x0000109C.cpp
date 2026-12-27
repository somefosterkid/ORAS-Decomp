//@flags: fpreg
//! DllSkyTrip:0x0000109C sub_DllSkyTrip_0000109C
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


extern "C" s32 sub_DllSkyTrip_00000240(u32, s32);
extern "C" u8 *sub_DllSkyTrip_00000260(void);
extern "C" u16 sub_DllSkyTrip_00000268(s32);
extern "C" u32 sub_DllSkyTrip_00000270(s32);
extern "C" s32 sub_DllSkyTrip_00000278(void* a, u32 b);
extern "C" s32 sub_DllSkyTrip_00000280(s32, u16);






static __forceinline bool Same1(u16 temp_r5, s32 sp0, u16 var_r4) { u32 rhs = sub_DllSkyTrip_00000280(sp0, var_r4); u32 lhs = temp_r5; return lhs != rhs; }
extern "C" s32 sub_DllSkyTrip_0000109C(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    u8 * h0 = arg1;
    u8 *arg2_c = arg2;
    s32 sp0;
    void *sp4;
    s32 temp_r0;
    s32 temp_r0_3;
    u16 temp_r5;
    u16 temp_r7;
    u16 var_r4;
    u32 temp_s0;
    u32 temp_s0_c;
    u32 temp_sb;
    u32 var_r6;
    u8 *temp_r4;
    u8 *temp_sl;
    M2C_FIELD(arg0, u8 **, 0) = h0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    u32 h2 = 0U;
    if (!(M2C_FIELD(h0, s32 *, 0) != 0x4C4F4353)) {
        if (M2C_FIELD(h0, s32 *, 4) != 0x13111900) {
            return 0;
        }
        M2C_FIELD(arg0, u8 **, 4) = h0;
        M2C_FIELD(arg0, u8 **, 8) = (u8 *) (M2C_FIELD(h0, s32 *, 0x24) + h0);
        M2C_FIELD(arg0, u8 **, 0xC) = (u8 *) (M2C_FIELD(h0, s32 *, 0x28) + h0);
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *) (M2C_FIELD(h0, s32 *, 0x2C) + h0);
        {
            temp_s0 = M2C_FIELD(h0, u32 *, 8);
            temp_s0_c = temp_s0;
        }
        M2C_FIELD(arg0, u32 *, 0x14) = temp_s0_c;
        M2C_FIELD(arg0, u8 **, 0x18) = (u8 *) (h0 + 0xC);
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) ((M2C_FIELD(h0, f32 *, 0x18) - M2C_FIELD(h0, f32 *, 0xC)) / (f32) temp_s0_c);
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((M2C_FIELD(h0, f32 *, 0x20) - M2C_FIELD(h0, f32 *, 0x14)) / (f32) temp_s0_c);
        M2C_FIELD(arg0, u8 **, 0x24) = arg2_c;
        if (M2C_FIELD(arg2_c, s32 *, 0) != 0x4E414C53) {
            return 0;
        }
        if (M2C_FIELD(arg2_c, s32 *, 4) != 0x14040300) {
            return 0;
        }
        temp_sb = M2C_FIELD(arg2_c, u32 *, 8);
        s32 rhs = M2C_FIELD(arg2_c, s32 *, 0x14);
        temp_sl = arg2_c + rhs;
        M2C_FIELD(arg0, s32 *, 0x40) = sub_DllSkyTrip_00000240(temp_sb, arg3);
        sp4 = (void *) (*M2C_FIELD(sub_DllSkyTrip_00000260(), s32 **, 0x1C) + 0x13140);
        temp_r0 = *M2C_FIELD(sub_DllSkyTrip_00000260(), s32 **, 0x1C) + 0x27C00 + 0x2D8;
        s32 h1 = temp_r0;
        sp0 = h1;
        M2C_FIELD(arg0, u16 *, 0x44) = sub_DllSkyTrip_00000268(temp_r0);
        temp_r7 = sub_DllSkyTrip_00000270(sp0);
        var_r6 = 0;
        if (temp_sb > h2) {
            goto loop_7;
        }
    } else {
        s32 temp_r0_2;
        return 0;
loop_7:
        temp_r4 = temp_sl + (var_r6 * 0x34);
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x40) + var_r6), s8 *, 0) = 0;
        if (M2C_FIELD(temp_r4, s32 *, 0x20) != 0) {
            temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x10);
            if (!(temp_r0_2 < 0)) {
                if (sub_DllSkyTrip_00000278(sp4, (u16) temp_r0_2) == 0) {
                    goto block_19;
                }
            }
            temp_r0_3 = M2C_FIELD(temp_r4, s32 *, 0x18);
            switch (temp_r0_3) {
            default:
                temp_r5 = (u16) M2C_FIELD(temp_r4, s32 *, 0x14);
                if (M2C_FIELD(arg0, u16 *, 0x44) == temp_r5) {
                    break;
                }
                var_r4 = 0;
                if (!IsIndexValid(0, (u32) temp_r7)) {
                    goto block_19;
                }
loop_16:
                if (Same1(temp_r5, sp0, var_r4)) {
                    goto block_18;
                }
                break;
            case 1:
            case 0:
                break;
            }
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x40) + var_r6), s8 *, 0) = 1;
            goto block_19;
block_18:
            var_r4 += 1;
            if ((u32) var_r4 < (u32) temp_r7) {
                goto loop_16;
            }
        }
block_19:
        var_r6 += 1;
        if (var_r6 < temp_sb) {
            goto loop_7;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return 1;
}
