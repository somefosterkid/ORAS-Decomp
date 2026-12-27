//@flags: fpregO2
//! 0x0038C230 _ZN10Unk_KeyMap6UpdateEji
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


extern "C" u8 *_ZN10Unk_KeyMap9FindEntryEjPiPh(...);

extern "C" void _ZN10Unk_KeyMap6UpdateEji(s32 arg0, s32 arg1, u32 arg2) {
    u32 h0 = arg2;
    s32 sp0;
    s8 sp4;
    u8 sp8;
    s32 temp_r1_2;
    s32 var_r2;
    u32 temp_ip;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r1_3;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r3;
    sp4 = 0;
    sp0 = -1;
    temp_r0 = _ZN10Unk_KeyMap9FindEntryEjPiPh(arg0, arg1, &sp0, &sp4);
    if (temp_r0 == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, u8 **, 0xC);
    u32 h3 = (u32) M2C_FIELD(temp_r1, u32 *, 0);
    if (!(h3 <= arg2)) {
        s32 h12 = 1;
        u32 h2 = h0 & 7;
        temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 4);
        u32 h5 = h0;
        s32 h10 = 3;
        M2C_FIELD((temp_r1_2 + (h5 >> h10)), s8 *, 0) = M2C_FIELD((temp_r1_2 + (h5 >> 3)), u8 *, 0) & ~(h12 << (h2));
    }
    temp_r3 = M2C_FIELD(temp_r0, u8 **, 0xC);
    var_r2 = 0;
    var_r1 = 0;
    u32 val = 0U;
    if ((temp_ip = M2C_FIELD(temp_r3, u32 *, 0)) <= val) {
        s16 const &c0 = -1;
        M2C_FIELD(temp_r0, s16 *, 8) = c0;
        return;
    }
    do {
        u32 h1 = temp_ip;
        u8 * h4 = temp_r3;
        if (!(h1 <= var_r1)) {
            s32 h6 = var_r1 & 7;
            u8 * h11 = h4;
            if (!(((u8) M2C_FIELD((M2C_FIELD(h11, s32 *, 4) + (var_r1 >> 3)), u8 *, 0) >> (h6)) & 1)) {
                goto block_7;
            }
            var_r2 += 1;
        }
block_7:
        var_r1 += 1;
    } while (temp_ip > var_r1);
    if (var_r2 == 0) {
        s16 const &c1 = -1;
        M2C_FIELD(temp_r0, s16 *, 8) = c1;
        return;
    }
    if (!(var_r2 == 1)) {
        var_r1_2 = -2U;
    } else {
        goto block_15;
    }
block_12:
    M2C_FIELD(temp_r0, s16 *, 8) = (s16) var_r1_2;
    return;
    s16 const &c2 = -1;
    M2C_FIELD(temp_r0, s16 *, 8) = c2;
    return;
block_15:
    u32 temp_ip_in = temp_ip;
    for (var_r1_3 = 0; temp_ip_in > var_r1_3; var_r1_3 += 1) {
        if (!(temp_ip_in <= var_r1_3)) {
            u8 * temp_r3_in = temp_r3;
            u8 h13 = M2C_FIELD((M2C_FIELD(temp_r3_in, s32 *, 4) + (var_r1_3 >> 3)), u8 *, 0);
            u32 h8 = var_r1_3 & 7;
            if (((u8) h13 >> (h8)) & 1) {
                s32 h9 = !(&sp8 == 0);
                if (h9) {
                    sp8 = var_r1_3;
                }
                s8 h7 = (s8)sp8;
                var_r1_2 = h7;
                goto block_12;
            }
        }
    }
    var_r1_2 = (s8)sp8;
    goto block_12;
}
