//@flags: O2
//! 0x003BC45C sub_main_003BC45C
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


extern "C" s32 sub_main_003BD15C(...);
extern "C" s32 sub_main_003BD178(...);
extern "C" u8 *sub_main_004D4634(u8 *, s32, s32, u8);



//! 0x003BC45C sub_main_003BC45C
static inline u8 ihget_ub_main_003BC45C_0_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x70); }
static inline u32 ihget_ub_main_003BC45C_1_c(u8 * p) { return M2C_FIELD(p, u32 *, 0xC); }
static inline s32 ihget_ub_main_003BC45C_2_c(u8 * p) { return M2C_FIELD(p, s32 *, 8); }
static inline s32 ihget_ub_main_003BC45C_3_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xC); }
static inline s32 ihget_ub_main_003BC45C_4_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x80); }
static inline s32 ihget_ub_main_003BC45C_5_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x7C); }
extern "C" u8 *sub_main_003BC45C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 h2;
    u8 * h6 = arg0;
    u8 * h3 = arg0;
    u32 temp_r1_3;
    s32 temp_r2_2;
    u8 *temp_r2_2_p;
    u32 temp_r0;
    u32 temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;
    var_r0 = sub_main_004D4634(arg0, arg1, arg2, ihget_ub_main_003BC45C_0_c(arg0));
    if (var_r0 != 0) {
        temp_r0 = ihget_ub_main_003BC45C_1_c(var_r0) + 0x10;
        h2 = ihget_ub_main_003BC45C_2_c(var_r0) - arg1;
        temp_r2 = (h2) + (var_r0 + temp_r0);
        s32 h1 = arg2;
        temp_r2_2_p = (temp_r2 - ((s32) temp_r2 & ~(h1 - 1))) + arg1;
        temp_r1_2 = ihget_ub_main_003BC45C_2_c(var_r0) - ((int)temp_r2_2_p);
        u32 h7 = temp_r1_2;
        if (h7 > 0x10U) {
            temp_r1_3 = (s8)(h7 - 0x10);
            M2C_FIELD(var_r0, s32 *, 8) = temp_r1_3;
            u8 * h4 = temp_r0 + var_r0;
            temp_r4 = h4 + temp_r1_3;
            if (temp_r4 != 0) {
                s32 h8 = 0;
                M2C_FIELD(temp_r4, s32 *, h8) = h8;
                M2C_FIELD(temp_r4, s32 *, 4) = h8;
                s32 h11 = h8;
                M2C_FIELD(temp_r4, s32 *, 8) = (u8)h11;
                M2C_FIELD(temp_r4, s32 *, 0xC) = h11;
            }
            temp_r5 = arg0 + 0x84;
            M2C_FIELD(temp_r4, u8 **, 8) = temp_r2_2_p;
            u8 * h10 = temp_r5;
            sub_main_003BD15C(temp_r5, ihget_ub_main_003BC45C_3_c(h10) + temp_r4, temp_r2_2_p);
            M2C_FIELD(temp_r5, s32 *, 8) = (s32) (ihget_ub_main_003BC45C_2_c(temp_r5) + 1);
            var_r0 = temp_r4;
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return var_r0;
        }
        M2C_FIELD(var_r0, u32 *, 0xC) = temp_r1_2;
        u8 * h0 = var_r0;
        if (temp_r1_2 != 0) {
            int k53 = 0x10;
            M2C_FIELD((h0 + (temp_r1_2 + k53)), u8 **, -4) = (u8 *) (h0 + 1);
        }
        M2C_FIELD(var_r0, u8 **, 8) = temp_r2_2_p;
        h0 = var_r0;
        sub_main_003BD178(ihget_ub_main_003BC45C_4_c(h3) + h0, temp_r1_2);
        temp_r2_2_p = arg0 + 0x7C;
        u32 h9 = ihget_ub_main_003BC45C_5_c(h6);
        M2C_FIELD(h6, s32 *, 0x7C) = (s32) (h9 - 1);
        temp_r5_2 = temp_r2_2_p + 8;
        sub_main_003BD15C(temp_r5_2, ihget_ub_main_003BC45C_3_c(temp_r5_2) + var_r0);
        M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (ihget_ub_main_003BC45C_2_c(temp_r5_2) + 1);
        return var_r0;
    }
    return var_r0;
}
