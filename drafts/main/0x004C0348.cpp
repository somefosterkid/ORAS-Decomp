//@flags: O2
//! 0x004C0348 sub_main_004C0348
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


extern "C" s32 *sub_main_004BF714(s32);
extern "C" u8 *sub_main_004BF764(s32 *, s32);


static inline s32 ihget_ub_main_004C0348_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline u8 ihget_ub_main_004C0348_1_c(u8 * p) { return M2C_FIELD(p, u8 *, 0); }
static inline u8 ihget_ub_main_004C0348_2_c(u8 * p) { return M2C_FIELD(p, u8 *, 1); }
static inline u8 ihget_ub_main_004C0348_3_c(u8 * p) { return M2C_FIELD(p, u8 *, 2); }
static inline u8 ihget_ub_main_004C0348_4_c(u8 * p) { return M2C_FIELD(p, u8 *, 3); }
static inline s32 ihget_ub_main_004C0348_5_c(u8 * p) { return M2C_FIELD(p, s32 *, 8); }
//! 0x004C0348 sub_main_004C0348
extern "C" s32 *sub_main_004C0348(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 *var_r0;
    u32 n;
    u32 i;
    u8 *src;

    var_r0 = sub_main_004BF714(ihget_ub_main_004C0348_0_c(arg0));
    if (var_r0 != 0) {
        if ((s32) *var_r0 <= arg2) {
            return 0;
        }
        src = sub_main_004BF764(var_r0, arg2);
        M2C_FIELD(arg1, u8 *, 0) = (u8) ihget_ub_main_004C0348_1_c(src);
        M2C_FIELD(arg1, u8 *, 1) = (u8) ihget_ub_main_004C0348_2_c(src);
        M2C_FIELD(arg1, u8 *, 2) = (u8) ihget_ub_main_004C0348_3_c(src);
        M2C_FIELD(arg1, u8 *, 3) = (u8) ihget_ub_main_004C0348_4_c(src);
        n = (u8) M2C_FIELD((ihget_ub_main_004C0348_5_c(src) + src), s32 *, 0);
        M2C_FIELD(arg1, u8 *, 4) = (u8) n;
        i = 0;
        if (n > 2U) {
            n = 2;
        } while (i < n) {
            M2C_FIELD(arg1 + i, u8 *, 5) = (u8) M2C_FIELD(ihget_ub_main_004C0348_5_c(src) + src + i, u8 *, 4); i++; }
        return (s32 *)1;
    }
    return var_r0;
}
