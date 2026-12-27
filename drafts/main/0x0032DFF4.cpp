//@flags: fpregO2
//! 0x0032DFF4 sub_main_0032DFF4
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_0032E37C(u8 *);

static __forceinline void Piece1(u8 *arg0, u32 temp_s0, s32 temp_r0, s32 temp_r1) { M2C_FIELD ( arg0 , u32 * , 0xFC ) = temp_s0 ; M2C_FIELD ( arg0 , s32 * , 0x108 ) = temp_r0 ; M2C_FIELD ( arg0 , s32 * , 0x104 ) = temp_r1 ; }
extern "C" void sub_main_0032DFF4(u8 *arg0) {
    f32 var_s1;
    f32 var_s2;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    u32 temp_s0;
    u32 temp_s1;
    u32 span1;
    u32 span2;
    s32 count;
    s32 off38;
    s32 off3c;
    s32 off40;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_s0 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    u32 h6 = M2C_FIELD(arg0, u32 *, 0xC);
    temp_r0_c = temp_r0;
    temp_s1 = h6;
    { u8 *g_10c = &M2C_FIELD(arg0, u8 *, 0x10C); (*g_10c) = (u8) M2C_FIELD(arg0, u8 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x100) = temp_r2;
    Piece1(arg0, temp_s0, temp_r0_c, temp_r1);
    M2C_FIELD(arg0, u32 *, 0xF8) = temp_s1;
    f32 kept1 = 4.888f;
    var_s2 = kept1;
    const int kHeld409C6A7F = 0x409C6A7F;
    s32 v_30 = M2C_FIELD(arg0, s32 *, 0x30);
    if (M2C_BITWISE(s32, (f32) temp_s1) > kHeld409C6A7F) {
        var_s1 = (f32) temp_s1;
    } else {
        var_s1 = kept1;
    }
    count = (s32) M2C_FIELD(arg0, u8 *, 0x10D);
    s32 h3 = temp_r2 * 4;
    s32 h1 = temp_r0_c * 4;
    off40 = h1;
    s32 h2 = temp_r1 * 4;
    off3c = h2;
    off38 = h3;
    var_r1 = (v_30 + 0x1F) & ~0x1F;
    span1 = (u32) (var_s1 * 0.20458265f) * 0x280;
    if (M2C_BITWISE(s32, (f32) temp_s0) > kHeld409C6A7F) {
        var_s2 = (f32) temp_s0;
    }
    var_r0 = 0;
    u32 h7 = (u32) (var_s2 * 0.20458265f) * 0x280;
    span2 = h7;
    u8 * h5 = arg0;
    if (count > 0) {
        do {
            s32 *q;
            s32 a;
            s32 b;
            s32 c;
            s32 d;
            u8 *p4 = h5 + (var_r0 * 4);
            s32 * h0 = (s32 *) (arg0 + (var_r0 * 8) + 0x64);
            a = var_r1 + span1;
            M2C_FIELD(p4, s32 *, 0x44) = var_r1;
            b = a + span2;
            u8 * h4 = p4;
            M2C_FIELD(h4, s32 *, 0x54) = a;
            q = h0;
            c = b + off38;
            q[0] = b;
            q[1] = c;
            d = c + off3c;
            M2C_FIELD(h4, s32 *, 0x84) = d;
            var_r0 += 1;
            var_r1 = d + off40;
        } while ((s32) M2C_FIELD(arg0, u8 *, 0x10D) > var_r0);
    }
    sub_main_0032E37C(arg0);
    M2C_FIELD(arg0, s8 *, 0x10E) = 1; }
}
