//! 0x00414320 sub_main_00414320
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


extern "C" s32 sub_main_001F43EC(void);
extern "C" s32 sub_main_001F4424(void);
extern "C" s8 sub_main_0040B6DC(s32, int);
extern "C" s8 sub_main_0040BBE4(s32, int);
extern "C" s32 sub_main_00412EF4(int);
extern "C" s32 sub_main_004159B4(int);
extern "C" s32 sub_main_004E5684(s32, int);







extern s32 data_0062F84C;
extern u8 **data_0062F854;

static s32 sub_main_00414320_body(s8 *arg0, s32 k0) {
    s32 temp_r7;
    s32 var_r5;
    s8 var_r4;
    u8 **temp_r4;
    temp_r7 = data_0062F84C;
    temp_r4 = data_0062F854;
    if (sub_main_001F43EC() == 0) {
        var_r4 = 8;
        goto block_9;
    }
    if ((sub_main_001F43EC() != 0) && (M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x10)(temp_r4) == 0)) {
        var_r4 = 0xE;
        goto block_9;
    }
    if (sub_main_001F4424() == 0) {
        var_r4 = 9;
        var_r5 = 0;
    } else {
        var_r4 = sub_main_0040B6DC(temp_r7, 1);
        if (var_r4 != 0) {
            var_r4 = sub_main_0040BBE4(temp_r7, 1);
block_9:
            var_r5 = k0;
            if (var_r4 == 0) {
                goto block_10;
            }
        } else {
block_10:
            var_r5 = sub_main_004159B4(1);
            if (var_r5 == 0) {
                if (sub_main_004E5684(temp_r7, 1) == 0) {
                    var_r4 = 3;
                } else {
                    var_r4 = 0xA;
                }
            } else {
                if (sub_main_00412EF4(1) != 0) {
                    var_r4 = 0xD;
                }
            }
        }
    }
    if (arg0 != 0) {
        *arg0 = var_r4;
    }
    return var_r5;
}

extern "C" s32 sub_main_00414320(s8 *arg0) {
    return sub_main_00414320_body(arg0, 0);
}
