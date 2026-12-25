//@flags: fpreg
//! DllSparring:0x00008E78 sub_DllSparring_00008E78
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


#include "Vec3.h"
extern "C" s32 sub_DllSparring_00000228(s32, int, s32, int);
extern "C" s32 sub_DllSparring_00000230(s32, int, s32, int, int);
extern "C" s32 sub_DllSparring_000002C0(s32, s32, s32, f32);
extern "C" s32 sub_DllSparring_00000468(...);
extern "C" s32 sub_DllSparring_00000470(...);
extern "C" s32 sub_DllSparring_0000AEC4(s32, int, s32, s32);






extern u8 data_DllSparring_0001855C;
extern u8 data_DllSparring_0001857C;

extern "C" void sub_DllSparring_00008E78(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Vec3 sp4;
    Vec3 sp10;
    s32 var_r1;
    u8 * arg0_l = arg0;
    s32 arg3_l = arg3;
    if (sub_DllSparring_0000AEC4(M2C_FIELD(arg0_l, s32 *, 0x6D8), 1, arg1, arg3_l) != 0) {
        u8 * temp_r5 = M2C_FIELD(arg0_l, u8 **, 0x6D0);
        sub_DllSparring_00000228(M2C_FIELD(temp_r5, s32 *, 4), 0, arg2 + 0x78, 0);
        if (arg3_l != 0) {
            var_r1 = 0xA8;
        } else {
            var_r1 = 0x88;
        }
        sub_DllSparring_00000230(M2C_FIELD(temp_r5, s32 *, 4), 0, var_r1 + arg2, 1, 1);
        sub_DllSparring_00000468(&sp4, M2C_FIELD(temp_r5, s32 *, 4), 0, M2C_FIELD((&data_DllSparring_0001855C + (arg2 * 4)), s32 *, 0));
        sp10 = sp4;
        s32 val = M2C_FIELD(temp_r5, s32 *, 4);
        s32 val_in = val;
        const s32 &k = 0;
        sub_DllSparring_00000470(val_in, k, M2C_FIELD((&data_DllSparring_0001857C + (arg2 * 4)), s32 *, 0), &sp10);
        sub_DllSparring_00000230(M2C_FIELD(temp_r5, s32 *, 4), 0, arg2 + 0xC0, 0, 1);
        {
            f32 ld0 = (f32) (arg4 - 0xC);
            sub_DllSparring_000002C0(M2C_FIELD(temp_r5, s32 *, 4), 0, arg2 + 0xC0, ld0);
        }
        sub_DllSparring_00000230(M2C_FIELD(temp_r5, s32 *, 4), 0, arg2 + 0xC8, 1, 1);
    }
    M2C_FIELD((arg0_l + (arg1 * 0x1B4) + (arg2 * 0x28)), s8 *, 0x24) = 1;
}
