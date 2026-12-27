//@flags: fpreg
//! 0x004D4568 sub_main_004D4568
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



//! 0x004D4568 sub_main_004D4568
extern "C" u8 *sub_main_004D4568(s32 arg2, s32 arg3, u8 * arg0, u32 arg1) {
    u32 h3 = arg1;
    s32 h10 = M2C_FIELD(arg0, s32 *, 0x80);
    u32 temp_sb;
    s32 temp_r5;
    u32 temp_sb_c;
    u8 *temp_r4;
    u8 * h12 = M2C_FIELD(arg0, u8 * *, 0x78);
    u8 *var_r0;
    var_r0 = 0;
    temp_r5 = h10;
    u8 *var_ip;
    var_ip = h12 - temp_r5;
    goto loop_14;
block_1:
    s32 h1 = M2C_FIELD(var_ip, u32 *, 8);
    temp_sb = h1;
    u32 h5 = arg1;
    if ((temp_sb_c = temp_sb) < h5) {
        goto block_13;
    }
    s32 h2 = M2C_FIELD(var_ip, s32 *, 0xC) + 0x10;
    temp_r4 = (u8)h2 + var_ip;
    int h8 = (int)temp_r4;
    u32 h4 = temp_sb_c;
    s32 h6 = arg2;
    u32 h9 = (((h6 + (h8)) - 1) & ~(h6 - 1)) - ((int)temp_r4);
    u32 h11 = h4;
    if ((u32) (h3 + (h9)) > h11) {
        goto block_13;
    }
    if (arg3 == 0) {
        goto block_8;
    }
    if (var_r0 == 0) {
        goto block_12;
    }
    if (arg3 == 1) {
        goto block_9;
    }
    if (arg3 == 2) {
        goto block_11;
    }
    goto block_13;
block_8:
    return var_ip;
block_9:
    if ((u32) M2C_FIELD(var_r0, u32 *, 8) <= temp_sb_c) {
        goto block_13;
    }
    goto block_12;
block_11:
    if ((u32) M2C_FIELD(var_r0, u32 *, 8) >= temp_sb_c) {
        goto block_13;
    }
block_12:
    var_r0 = var_ip;
block_13:
    var_ip = M2C_FIELD((var_ip + temp_r5), u8 * *, 4) - temp_r5;
loop_14:
    arg0 = (arg0 + 0x74) - h10;
    if (var_ip != (arg0)) {
        goto block_1;
    }
    u8 * h0 = var_r0;
    return h0;
}
