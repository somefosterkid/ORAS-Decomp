//! 0x00463AF8 sub_main_00463AF8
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


extern "C" s32 sub_00126174(s16 a, s32 b, s32 c);
extern "C" u32 sub_main_0016A7CC(u8 *, u8 *, u32);


extern s32 data_0058DE14;

//! 0x00463AF8 sub_main_00463AF8
extern "C" u32 sub_main_00463AF8(u8 *arg0, u8 *arg1, u32 arg2) {
    u8 *arg0_c = arg0;
    u32 var_r0;
    s32 h6 = 0x58DCD2;
    u32 var_r4;
    u32 var_r5;
    s32 temp_r0;
    s32 h2 = (s32) arg1;
    s32 h13 = h2;
    s32 h1 = h6 + h13;
    u8 * arg0_l = arg0_c;
    var_r4 = arg2;
    var_r5 = 0;
    u32 h0 = (u32) arg1;
    temp_r0 = M2C_FIELD((h1), u8 *, 0);
    if (((u32) arg1 < 0xC8U) && ((s32) temp_r0 < 8)) {
        u32 h7 = M2C_FIELD(((u8 *)&data_0058DE14 + (temp_r0 * 4)), u32 *, 0);
        {
            var_r5 = h7;
        }
    }
    if (h0 < 0x64U) {
        s32 h12 = h2;
        var_r0 = M2C_FIELD((arg0_c + (h12 * 4)), u32 *, 4);
    } else if ((u32) arg1 < 0xC8U) {
        u8 * h8 = arg0_l;
        var_r0 = (u32) M2C_FIELD((h8 + (h2 * 2)), u16 *, 0xCC);
    } else {
        s32 h11 = 0;
        s32 h4 = 0;
        s32 h3 = 0;
        sub_00126174(h4, h3, h11);
        var_r0 = 0;
    }
    if (M2C_FIELD(arg0_l, u8 *, 0x260) != 0) {
        var_r4 = var_r0;
    } else {
        u32 h9 = var_r5;
        arg2 = h9;
        u32 h10 = arg2;
        if (var_r4 > h10) {
            var_r5 = h10;
            u32 h5 = var_r5;
            var_r4 = h5;
        }
        if (var_r0 < var_r4) {
            u32 a_97 = var_r4;
            var_r4 = sub_main_0016A7CC(arg0_c, arg1, a_97);
        }
    }
    return var_r4;
}
