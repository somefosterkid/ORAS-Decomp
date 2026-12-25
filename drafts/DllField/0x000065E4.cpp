//! DllField:0x000065E4 sub_DllField_000065E4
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


extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" s32 sub_DllField_000001F0(...);
extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000200(int);
extern "C" s32 sub_DllField_00000208(...);
extern "C" s32 sub_DllField_00000210(s32, int, int, s32);







extern s32 data_DllField_000FCDAC;
extern s32 data_DllField_00142438;

//! DllField:0x000065E4 sub_DllField_000065E4
extern "C" void sub_DllField_000065E4(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    if (!(M2C_FIELD(((s32 *)((u8 *)(&data_DllField_00142438) - 0x78)), s32 *, 0x14) & 1) && (sub_DllField_000001E0((s32 *)((u8 *)(&data_DllField_00142438) - 0x64)) != 0)) {
        { s32 *at_0 = &M2C_FIELD(&data_DllField_00142438, s32 *, 8); *at_0 = 0; }
        sub_DllField_000001E8((s32 *)((u8 *)(&data_DllField_00142438) - 0x64));
    }
    sub_DllField_000001F0(arg0, arg1, 0, 1, &data_DllField_00142438, 1, &data_DllField_000FCDAC, 1, 0x3C, 0, 0, 8);
    u8 *arg0_s = arg0;
    if (M2C_FIELD(arg0_s, u8 *, 0x84) != 0) {
        var_r0 = sub_DllField_000001F8(0x28, M2C_FIELD(arg1, void **, 4));
        if (var_r0 != 0) {
            u8* a_72 = arg1;
            var_r0 = sub_DllField_00000208(var_r0, sub_DllField_00000200(8), 0x38, M2C_FIELD(a_72, s32 *, 4), 1, 5);
        }
        M2C_FIELD(arg0_s, s32 *, 0x74) = var_r0;
    }
    if (M2C_FIELD(arg0_s, u8 *, 0x85) != 0) {
        var_r0_2 = sub_DllField_000001F8(0x28, M2C_FIELD(arg1, void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllField_00000208(var_r0_2, sub_DllField_00000200(8), 0x39, M2C_FIELD(arg1, s32 *, 4), 1, 5);
        }
        M2C_FIELD(arg0_s, s32 *, 0x78) = var_r0_2;
    }
    if (M2C_FIELD(arg0_s, u8 *, 0x86) != 0) {
        var_r0_3 = sub_DllField_000001F8(0x28, M2C_FIELD(arg1, void **, 4));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllField_00000208(var_r0_3, sub_DllField_00000200(8), 0x35, M2C_FIELD(arg1, s32 *, 4), 1, 5);
        }
        M2C_FIELD(arg0_s, s32 *, 0x7C) = var_r0_3;
    }
    var_r0_4 = sub_DllField_000001F8(0x28, M2C_FIELD(arg1, void **, 4));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllField_00000210(var_r0_4, 8, 0x40, M2C_FIELD(arg1, s32 *, 4));
    }
    M2C_FIELD(arg0_s, s32 *, 0x80) = var_r0_4;
}
