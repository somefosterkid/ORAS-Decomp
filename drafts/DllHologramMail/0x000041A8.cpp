//@flags: fpreg
#include <math.h>
//! DllHologramMail:0x000041A8 sub_DllHologramMail_000041A8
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


#include "Vec3.h"
#include "Unk_Rec12_DllHologramMail_00000660.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" s32 sub_DllHologramMail_00000660(s32, f32 *);
extern "C" s32 sub_DllHologramMail_00000668(s32, Vec3 *);
extern "C" s32 sub_DllHologramMail_0000BE7C(...);



extern "C" void sub_DllHologramMail_000041A8(u8 * arg0, s32 arg1, s32 arg3, s32 arg2) {
    s32 sp0[5];
    Unk_Rec12_DllHologramMail_00000660 rec_18;
    Vec3 sp24;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s16;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s2_2;
    s32 var_r1;
    u32 var_r0;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r5;
    if (M2C_FIELD(arg0, u8 *, 0x20) != 2) {
        goto block_13;
    }
    if (!((M2C_FIELD(arg0, u32 *, 0x1C)) == 0)) {
        var_r0 = (M2C_FIELD(arg0, u32 *, 0x1C));
        var_r1 = 0;
        goto loop_4;
    }
    goto block_5;
loop_4:
    var_r0 -= 1;
    u8 * h1 = arg0;
    (&sp0[0])[var_r1] = (s32) (M2C_FIELD((h1 + (var_r1 * 4)), u8 **, 0xC));
    var_r1 += 1;
    if (var_r0 != 0) {
        goto loop_4;
    }
block_5:
    var_r5 = 0;
    if (!(!IsIndexValid(0, (u32) ((M2C_FIELD(arg0, u32 *, 0x1C)) - 0)))) {
        do {
            var_r4 = var_r5 + 1;
            if (!((u32) M2C_FIELD(arg0, u32 *, 0x1C) <= var_r4)) {
                do {
                    sub_DllHologramMail_00000660(M2C_FIELD((&sp0[0])[var_r5], s32 *, 0x10), &rec_18.m_0);
                    s32 h2 = 0;
                    sub_DllHologramMail_00000668(arg3, &sp24);
                    temp_s0 = M2C_FIELD(&rec_18.m_4, f32 *, 0) - sp24.y;
                    f32 temp_s2 = rec_18.m_0 - sp24.x;
                    temp_s1 = M2C_FIELD(&rec_18.m_4, f32 *, 4) - sp24.z;
                    temp_s16 = sqrtf((temp_s2 * temp_s2) + (temp_s0 * temp_s0) + (temp_s1 * temp_s1));
                    sub_DllHologramMail_00000660(M2C_FIELD((&sp0[h2])[var_r4], s32 *, 0x10), &rec_18.m_0);
                    sub_DllHologramMail_00000668(arg3, &sp24);
                    temp_s2_2 = rec_18.m_0 - sp24.x;
                    f32 h3 = sp24.z;
                    temp_s1_2 = rec_18.m_4 - sp24.y;
                    temp_s0_2 = rec_18.m_8 - h3;
                    if (!(temp_s16 >= sqrtf((temp_s2_2 * temp_s2_2) + (temp_s1_2 * temp_s1_2) + (temp_s0_2 * temp_s0_2)))) {
                        (&sp0[h2])[var_r5] = (u8)(&sp0[h2])[var_r4];
                        (&sp0[h2])[var_r4] = (&sp0[h2])[var_r5];
                    }
                    var_r4 += 1;
                } while ((u32) M2C_FIELD(arg0, u32 *, 0x1C) > var_r4);
            }
            var_r5 += 1;
        } while ((u32) (M2C_FIELD(arg0, u32 *, 0x1C) - 1) > (s16)var_r5);
    }
    for (var_r4_2 = 0; (u32) M2C_FIELD(arg0, u32 *, 0x1C) > var_r4_2; var_r4_2 += 1) {
        s32 h0 = 0;
        s32 h4 = (&sp0[h0])[var_r4_2];
        sub_DllHologramMail_0000BE7C(h4, arg1, arg2, arg3);
    }
block_13:
    return;
}
