//@flags: fpreg
//! DllSparring:0x000099C0 sub_DllSparring_000099C0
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


extern "C" s32 sub_DllSparring_00000180(u32 size, void* heap);
extern "C" s32 sub_DllSparring_00000188(int, s32);
extern "C" s32 sub_DllSparring_00000720(s32);
extern "C" s32 sub_DllSparring_00000728(s32, s32, s32, s32, s32, int);
extern "C" s32 sub_DllSparring_00000730(...);





extern "C" s32 sub_DllSparring_000099C0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r6_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r8;
    u8 *temp_r7;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r8 = 0;
    if (!(temp_r1 <= 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    } else {
        return var_r8;
    }
    do {
        temp_r2 = M2C_FIELD((temp_r0 + (var_r8 * 0x10)), s32 *, 0);
        if (temp_r2 != arg1) {
            if (temp_r2 == -1) {
                {
                    s32 *at = &M2C_FIELD((temp_r0 + (var_r8 * 0x10)), s32 *, 0);
                    *at = arg1;
                }
                var_r0 = sub_DllSparring_00000180(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
                if (!(var_r0 == 0)) {
                    var_r0 = sub_DllSparring_00000720(var_r0);
                }
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + ((s32) ((var_r8 * 0x10) + 4))), s32 *, 0) = var_r0;
                {
                    s32 arg1_136 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4);
                    s32 arg2_136 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4);
                    s32 arg3_136 = M2C_FIELD(arg0, s32 *, 8);
                    sub_DllSparring_00000728(var_r0, arg1_136, arg2_136, arg3_136, arg1, 1);
                }
                sub_DllSparring_00000730(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + ((s32) ((var_r8 * 0x10) + 4))), s32 *, 0), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u8 **, 4), 0, 1);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + ((var_r8 * 0x10) + 8)), s32 *, 0) = arg2;
                if (arg2 == 0) {
                    break;
                }
                u8 * arg4_1 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + ((var_r8 * 0x10) + 0xC)), s32 *, 0) = sub_DllSparring_00000188(arg2 * 8, M2C_FIELD(arg4_1, s32 *, 4));
                temp_r6_2 = (var_r8 * 0x10) + 0xC;
                var_r5 = 0;
                if (arg2 <= 0) {
                    break;
                }
                for (;;) {
                    temp_r7 = (u8 *) (arg3 + (var_r5 * 8));
                    M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + temp_r6_2), s32 *, 0) + (var_r5 * 8)), s32 *, 0) = 0;
                    M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + temp_r6_2), s32 *, 0) + ((s32) ((var_r5 * 8) + 4))), s32 *, 0) = 0;
                    if (!(M2C_FIELD(temp_r7, s32 *, 0) == -1)) {
                        var_r0_2 = sub_DllSparring_00000180(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
                        if (!(var_r0_2 == 0)) {
                            var_r0_2 = sub_DllSparring_00000720(var_r0_2);
                        }
                        M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + temp_r6_2), s32 *, 0) + (var_r5 * 8)), s32 *, 0) = var_r0_2;
                        s32 arg2_159 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4);
                        sub_DllSparring_00000728(var_r0_2, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4), arg2_159, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r7, s32 *, 0), 1);
                        sub_DllSparring_00000730(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + temp_r6_2), s32 *, 0) + (var_r5 * 8)), s32 *, 0), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u8 **, 4), 0, 0);
                    }
                    if (!(M2C_FIELD(temp_r7, s32 *, 4) == -1)) {
                        var_r0_3 = sub_DllSparring_00000180(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
                        if (!(var_r0_3 == 0)) {
                            var_r0_3 = sub_DllSparring_00000720(var_r0_3);
                        }
                        M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + temp_r6_2), s32 *, 0) + ((s32) ((var_r5 * 8) + 4))), s32 *, 0) = var_r0_3;
                        u8 * v_0 = M2C_FIELD(arg0, u8 **, 0);
                        s32 val = M2C_FIELD(arg0, s32 *, 8);
                        sub_DllSparring_00000728(var_r0_3, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8), M2C_FIELD(v_0, s32 *, 4), val, M2C_FIELD(temp_r7, s32 *, 4), 1);
                        sub_DllSparring_00000730(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + temp_r6_2), s32 *, 0) + ((s32) ((var_r5 * 8) + 4))), s32 *, 0), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u8 **, 4), 0, 0);
                    }
                    var_r5 += 1;
                    if (var_r5 >= arg2) {
                        return var_r8;
                    }
                }
            } else {
                var_r8 += 1;
            }
        } else {
            break;
        }
    } while (temp_r1 > var_r8);
    return var_r8;
}
