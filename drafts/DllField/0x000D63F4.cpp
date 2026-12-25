//@flags: fpreg
//! DllField:0x000D63F4 sub_DllField_000D63F4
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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00003B28(u8 *);
extern "C" s32 sub_DllField_00003B30(u8 *);
extern "C" u8 *sub_DllField_00005990(u8 *, s32);
extern "C" s32 sub_DllField_00005998(u8 *, s32);
extern "C" s32 sub_DllField_000059A0(u8 *, s32);
extern "C" u8 *sub_DllField_000059A8(u8 *, s32);
extern "C" s32 sub_DllField_000059B0(u8 *, s32);
extern "C" s32 sub_DllField_000059B8(u8 *, s32);
extern "C" s32 sub_DllField_000059C0(...);
extern "C" s32 sub_DllField_000D6C60(u8 *);











extern "C" s32 sub_DllField_000D63F4(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *arg0_s = arg0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *var_r0_2;
    u8 *var_r0_3;

    if (M2C_FIELD(arg0, u8 **, 4) == 0) {
        var_r0_2 = sub_DllField_000001F8(0x14, arg2);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllField_00005990(var_r0_2, arg1);
        }
        M2C_FIELD(arg0, u8 **, 4) = var_r0_2;
        sub_DllField_00005998(var_r0_2, arg2);
        sub_DllField_000059A0(M2C_FIELD(arg0, u8 **, 4), arg2);
    }
    if (M2C_FIELD(arg0, u8 **, 8) == 0) {
        var_r0_3 = sub_DllField_000001F8(0xC, arg2);
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllField_000059A8(var_r0_3, arg1);
        }
        M2C_FIELD(arg0, u8 **, 8) = var_r0_3;
        sub_DllField_000059B0(var_r0_3, arg2);
        sub_DllField_000059B8(M2C_FIELD(arg0, u8 **, 8), arg2);
    }
    var_r0 = sub_DllField_00003B28(M2C_FIELD(arg0, u8 **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00003B30(M2C_FIELD(arg0, u8 **, 8));
        if (var_r0 != 0) {
            s32 heap = arg2;
            var_r4 = 0;
            s32 zero = var_r4;
            do {
                temp_r0 = sub_DllField_000001F8(0x34, heap);
                if (temp_r0 != 0) {
                    f32 fy = M2C_FIELD(arg0, f32 *, 0x20);
                    f32 fz = M2C_FIELD(arg0, f32 *, 0x24);
                    f32 fx = M2C_FIELD(arg0, f32 *, 0x18);
                    M2C_FIELD(temp_r0, f32 *, 0) = fx;
                    M2C_FIELD(temp_r0, f32 *, 4) = fy;
                    M2C_FIELD(temp_r0, f32 *, 8) = fz;
                    M2C_FIELD(temp_r0, s8 *, 0x12) = (s8) zero;
                    M2C_FIELD(temp_r0, s8 *, 0x1C) = (s8) zero;
                    M2C_FIELD(temp_r0, s32 *, 0x24) = zero;
                    M2C_FIELD(temp_r0, s32 *, 0x28) = zero;
                }
                temp_r1 = arg0_s + (var_r4 * 4);
                var_r4 += 1;
                M2C_FIELD(temp_r1, u8 **, 0x28) = temp_r0;
            } while (var_r4 < 5);
            M2C_FIELD(arg0_s, s32 *, 0x3C) = -1;
            M2C_FIELD(arg0_s, s32 *, 0x40) = -1;
            var_r4_2 = 0;
            M2C_FIELD(arg0_s, s32 *, 0x44) = -1;
            do {
                sub_DllField_000059C0(M2C_FIELD(arg0_s, s32 *, 0x10), arg0_s + (var_r4_2 << 5) + 0x48);
                var_r4_2 += 1;
            } while (var_r4_2 < 5);
            sub_DllField_000D6C60(arg0_s);
            var_r0 = 1;
        }
    }
    return var_r0;
}
