//@flags: fpreg
//! DllTitle:0x00018AD0 sub_DllTitle_00018AD0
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


extern "C" s32 sub_DllTitle_00011040(u8 *, s32, s32);
extern "C" s32 sub_DllTitle_000113F4(...);
extern "C" s32 sub_DllTitle_000116FC(...);



//! DllTitle:0x00018AD0 sub_DllTitle_00018AD0
extern "C" s32 sub_DllTitle_00018AD0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r1;
    s32 var_r0;
    u32 temp_r1_2;
    u32 temp_r3;
    u32 temp_r6;
    u32 temp_r6_c3;
    u32 temp_r6_c2;
    u32 temp_r6_c;
    u32 temp_r7;
    u32 var_r0_2;
    u32 var_r2;
    u8 *temp_r3_2;
    u8 *temp_r5;
    if (arg1 != 0) {
        sub_DllTitle_00011040(arg0, arg1, arg2);
    }
    for (;;) {
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            var_r0 = sub_DllTitle_000113F4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30) + (M2C_FIELD(arg0, s32 *, 0x3C) * 0x10));
            if (var_r0 == 0) {
                return var_r0;
            }
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
            temp_r3 = M2C_FIELD(arg0, u32 *, 0xC);
            temp_r7 = temp_r1 + 1;
            temp_r5 = arg0 + 0x2C;
            {
                s32 c24_0 = M2C_FIELD(arg0, s32 *, 0x30);
                temp_r0 = M2C_FIELD(M2C_FIELD((c24_0 + (temp_r1 * 0x10)), u8 **, 4), s32 *, 0xC);
                s32 temp_r0_t57 = temp_r0;
                temp_r0_c = temp_r0_t57;
            }
            var_r2 = M2C_FIELD(arg0, s32 *, 0x14) + temp_r0_c;
            if (temp_r3 <= var_r2) {
                u32 temp_r3_t85 = temp_r3;
                var_r2 -= temp_r3_t85;
            }
            {
                temp_r3_2 = arg0 + 0x10;
                u8 * arg0_in = arg0;
                M2C_FIELD(arg0_in, s32 *, 0x10) = (s32) (M2C_FIELD(arg0_in, s32 *, 0x10) - temp_r0_c);
                M2C_FIELD(temp_r3_2, u32 *, 4) = var_r2;
                temp_r6 = M2C_FIELD(arg0, u32 *, 0x34);
            }
            temp_r6_c3 = temp_r6;
            temp_r6_c2 = temp_r6_c3;
            temp_r6_c = temp_r6_c2;
            if (temp_r7 <= temp_r6_c) {
                sub_DllTitle_000116FC(temp_r5, temp_r1, temp_r7, temp_r3_2);
            } else {
                sub_DllTitle_000116FC(temp_r5, temp_r1, temp_r6_c, temp_r3_2);
                sub_DllTitle_000116FC(temp_r5, 0, temp_r7 - temp_r6_c);
            }
            temp_r1_2 = M2C_FIELD(temp_r5, u32 *, 8);
            var_r0_2 = M2C_FIELD(temp_r5, u32 *, 0x10) + 1;
            if (var_r0_2 >= temp_r1_2) {
                var_r0_2 -= temp_r1_2;
            }
            M2C_FIELD(temp_r5, u32 *, 0x10) = var_r0_2;
            M2C_FIELD(temp_r5, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) - 1);
        } else {
            break;
        }
    }
    var_r0 = 1;
    return var_r0;
}
