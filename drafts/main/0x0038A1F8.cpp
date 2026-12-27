//@flags: fpregO2
//! 0x0038A1F8 _ZN10Unk_KeyMap8SetValueEji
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


extern "C" u8 *_ZN10Unk_KeyMap9FindEntryEjPiPh(...);

extern "C" u8 *_ZN10Unk_KeyMap8SetValueEji(s32 arg0, s32 arg1, u32 arg2) {
    u32 h7 = arg2;
    s32 sp0;
    s8 sp4;
    s8 sp8;
    s32 temp_r1_2;
    s32 var_r2;
    u8 temp_ip;
    u32 temp_r3;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r1_3;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *var_r0;
    sp4 = 0;
    s32 h4 = -1;
    sp0 = h4;
    var_r0 = _ZN10Unk_KeyMap9FindEntryEjPiPh(arg0, arg1, &sp0, &sp4);
    if (var_r0 == 0) {
        goto block_14;
    }
    temp_r1 = M2C_FIELD(var_r0, u8 **, 0xC);
    int kHeld1 = 1;
    if (!((u32) M2C_FIELD(temp_r1, u32 *, 0) <= arg2)) {
        temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 4);
        M2C_FIELD((temp_r1_2 + (h7 >> 3)), s8 *, 0) = M2C_FIELD((temp_r1_2 + (h7 >> 3)), u8 *, 0) | (kHeld1 << (h7 & 7));
    }
    temp_r4 = M2C_FIELD(var_r0, u8 **, 0xC);
    u8 *temp_r4_s = temp_r4;
    var_r2 = 0;
    var_r1 = 0;
    { u8 rc = M2C_FIELD(temp_r4, u32 *, 0); temp_ip = rc; }
    if (!IsIndexValid(0, temp_ip)) {
        goto block_15;
    }
    do {
        if (!(temp_ip <= var_r1)) {
            if (!(((u8) M2C_FIELD((M2C_FIELD(temp_r4_s, s32 *, 4) + (var_r1 >> 3)), u8 *, 0) >> (var_r1 & 7)) & 1)) {
                goto block_7;
            }
            var_r2 += 1;
        }
block_7:
        var_r1 += 1;
    } while (temp_ip > var_r1);
    if (var_r2 == 0) {
        goto block_15;
    }
    if (!(var_r2 == 1)) {
        var_r1_2 = -2U;
        goto block_12;
    }
    goto block_16;
block_12:
    M2C_FIELD(var_r0, s16 *, 8) = (s16) var_r1_2;
block_13:
    var_r0 = (u8 *)1;
block_14:
    return var_r0;
block_15:
    M2C_FIELD(var_r0, s16 *, 8) = h4;
    goto block_13;
block_16:
    temp_r3 = M2C_FIELD(temp_r4_s, u32 *, 0);
    for (var_r1_3 = 0; temp_r3 > var_r1_3; var_r1_3 += 1) {
        u32 h0 = var_r1_3;
        if (!(temp_r3 <= h0)) {
            u32 h6 = h0;
            s32 h1 = h6 & 7;
            s32 h2 = M2C_FIELD((M2C_FIELD(temp_r4_s, s32 *, 4) + (h6 >> 3)), u8 *, 0);
            s32 h5 = h1;
            u8 h8 = (u8) h2;
            if (!((h8 >> (h5)) & 1)) {
                goto block_22;
            }
            if (!(&sp8 == 0)) {
                sp8 = h6;
            }
            goto block_23;
        }
block_22:
    }
block_23:
    u32 h3 = (u16)sp8;
    var_r1_2 = (s16)h3;
    goto block_12;
}
