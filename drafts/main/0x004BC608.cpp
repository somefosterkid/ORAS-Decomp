//@flags: fpreg
//! 0x004BC608 sub_main_004BC608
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


extern "C" f32 sub_main_004BBF0C(const void *);

static inline void Part_sub_main_004BC608(s32 temp_r2, s8 var_r1, u16 temp_r0_2, u8 temp_r1) {
    s32 temp_r3;
    u32 var_r1_2;
    temp_r3 = 1 << (temp_r0_2 & 7);
    if (!(var_r1 == 0)) {
        var_r1_2 = temp_r1 | temp_r3;
    } else {
        var_r1_2 = temp_r1 & ~temp_r3;
    }
    M2C_FIELD((temp_r2 + (temp_r0_2 >> 3)), s8 *, 0) = var_r1_2;
}
//! 0x004BC608 sub_main_004BC608
extern "C" f32 sub_main_004BC608(u8 *arg0, u8 *arg1, s32 *arg2, f32 arg_s0) {
    f32 temp_s16;
    f32 var_s0;
    s32 temp_r2;
    s32 temp_r3;
    s8 var_r1;
    u32 var_r1_2;
    u16 temp_r0_2;
    u32 temp_r0;
    u32 var_r4;
    u8 temp_r1;
    var_r4 = 0;
    u8 *temp_r5;
    u8 *temp_r8;
    var_s0 = arg_s0;
    temp_s16 = var_s0;
    if (!IsIndexValid(0, (u32) M2C_FIELD(arg0, u32 *, 0x10))) {
        return var_s0;
    }
    do {
        if (M2C_FIELD((*arg2 + (var_r4 * 2)), u16 *, 0) != 0xFFFF) {
            temp_r8 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (var_r4 * 4)), u8 **, 0);
            var_s0 = temp_s16;
            temp_r5 = temp_r8 + 8;
            if (!(M2C_FIELD(temp_r8, s32 *, 0x18) == 1)) {
                var_s0 = sub_main_004BBF0C(temp_r5) - M2C_FIELD(temp_r5, f32 *, 0);
                if (M2C_FIELD(temp_r5, f32 *, 4) != var_s0) {
                    goto block_10;
                }
                temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x10) - 1;
                if (M2C_FIELD((M2C_FIELD(temp_r5, u8 **, 0xC) + (temp_r0 >> 3)), u8 *, 0) & (1 << (temp_r0 & 7))) {
                    goto block_11;
                }
            } else {
                if (*M2C_FIELD(temp_r5, u8 **, 0xC) & 1) {
                    goto block_11;
                }
                goto block_12;
block_10:
                ;
                var_s0 = M2C_BITWISE(f32, (u32) var_s0);
                if (M2C_FIELD((M2C_FIELD(temp_r5, u8 **, 0xC) + (M2C_BITWISE(u32, var_s0) >> 3)), u8 *, 0) & (1 << (M2C_BITWISE(s32, var_s0) & 7))) {
block_11:
                    ;
                    var_r1 = 1;
                    goto block_13;
                }
            }
block_12:
            ;
            var_r1 = 0;
block_13:
            ;
            if (M2C_FIELD(temp_r8, u16 *, 4) == 0x2F) {
                goto block_18;
            } else {
                M2C_FIELD(arg1, s8 *, 8) = var_r1;
            }
        }
block_16:
        ;
        var_r4 += 1;
    } while ((u32) M2C_FIELD(arg0, u32 *, 0x10) > var_r4);
    return var_s0;
block_18:
    ;
    temp_r0_2 = M2C_FIELD((*arg2 + (var_r4 * 2)), u16 *, 0);
    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    temp_r1 = M2C_FIELD((temp_r2 + (temp_r0_2 >> 3)), u8 *, 0);
    Part_sub_main_004BC608(temp_r2, var_r1, temp_r0_2, temp_r1);
    goto block_16;
}
