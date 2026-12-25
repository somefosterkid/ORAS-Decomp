//@flags: fpreg
//! 0x00490C18 sub_main_00490C18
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


extern "C" s32 sub_main_0010E0A0(s32, s32);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0012FC88(u8 *, s32);
extern "C" s32 sub_main_0014B904(s32 *);
extern "C" s32 sub_main_0036B674(s32 *, u8 **, s32, s32, void **);
extern "C" s32 sub_main_0036B7BC(s32 *);
extern "C" s32 sub_main_0036B7D8(s32 *);
extern "C" s32 sub_main_0036DFA4(s32, u8 * *);
extern "C" s32 sub_main_0048F16C(u8 *);
extern "C" s32 sub_main_0048F28C(u8 *);
extern "C" s32 sub_main_0048FD1C(u8 *);
extern "C" s32 sub_main_0048FFF4(u8 *);












static inline void TwinHeld(u8 * arg0, s32 var_r4, int kHeld)
{
    if (!((s32) M2C_FIELD(arg0, u8 *, 0x3C) <= kHeld)) {
      do {
      M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x94) + (var_r4 * 4)), s32 *, 0) = sub_main_0012FC88(arg0 + 0x8C, var_r4);
      var_r4 += 1;
      } while ((s32) M2C_FIELD(arg0, u8 *, 0x3C) > var_r4);
    }
}

extern "C" s32 sub_main_00490C18(u8 *arg0) {
    u8 *sp0;
    /* compiler-managed */
    s32 sp4[9];
    s32 var_r4;
    u8 **temp_r0;
    if (!(M2C_FIELD(arg0, u8 *, 0x98) == 0)) {
        if (!(sub_main_0010E0A0(M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD((arg0 + 0x114), s32 *, 4)) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x98) = 0U;
            goto block_4;
        }
        if (M2C_FIELD(arg0, u8 *, 0x98) != 0) {
            goto block_8;
        }
    }
block_4:
    if (!(M2C_FIELD(arg0, s32 *, 0x9C) == 0)) {
        sub_main_0036B7BC(&sp4[0]);
        sp0 = arg0 + 0x90;
        sub_main_0036B674(&sp4[0], M2C_FIELD(arg0, u8 ***, 8), M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD((arg0 + 0x118), s32 *, 4), (void **) sp0);
        if (sub_main_0014B904(&sp4[0]) == 0) {
            goto block_9;
        }
        const s32 &k = 0;
        sub_main_0011F074(0, k, 0);
        sub_main_0036B7D8(&sp4[0]);
        goto block_12;
    }
    M2C_FIELD(sp4, u8 *, 0) = 0x10;
    M2C_FIELD(sp4, s8 *, 0x8) = 0;
    sp4[5] = 0;
    sp4[6] = 0;
    {
        s32 ahead = M2C_FIELD(arg0, s32 *, 0x50);
        sp4[3] = 0;
        sp4[4] = 0;
        sp4[1] = ahead;
    }
    sp4[0] = 0x3C;
    sp4[7] = 0;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 8);
    sp4[4] = M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x34)(temp_r0);
    sp4[5] = M2C_FIELD(arg0, s32 *, 0x118);
    sp4[6] = 0x6400;
    M2C_FIELD(sp4, u8 * *, 0x1C) = (u8 *) (arg0 + 0x11C);
    sub_main_0036DFA4(M2C_FIELD(arg0, s32 *, 0x114), (u8 **) &sp4[0]);
    M2C_FIELD(arg0, u8 *, 0x98) = 1U;
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + 1);
block_8:
    return 0;
block_9:
    {
        s32 *at_6 = &M2C_FIELD(arg0, s32 *, 0x8C);
        *at_6 = (s32) M2C_FIELD(arg0, s32 *, 0x90);
    }
    var_r4 = 0;
    TwinHeld(arg0, var_r4, 0);
    sub_main_0036B7D8(&sp4[0]);
block_12:
    sub_main_0048F16C(arg0);
    sub_main_0048F28C(arg0);
    sub_main_0048FD1C(arg0);
    sub_main_0048FFF4(arg0);
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x9A) = 1;
    M2C_FIELD(arg0, s8 *, 0x99) = 1;
    return 1;
}
