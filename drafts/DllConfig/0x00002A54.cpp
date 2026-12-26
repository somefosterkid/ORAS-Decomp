//! DllConfig:0x00002A54 sub_DllConfig_00002A54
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


extern "C" s32 sub_DllConfig_000001F8(...);
extern "C" s32 sub_DllConfig_000002A0(u32 size, void* heap);
extern "C" s32 sub_DllConfig_00000320(u8 *);
extern "C" s32 sub_DllConfig_00000488(...);
extern "C" s32 sub_DllConfig_00000490(s32, s32);
extern "C" s32 sub_DllConfig_00000498(s32, s32 *, s32, s32);
extern "C" s32 sub_DllConfig_000004A0(int);
extern "C" s32 sub_DllConfig_000004A8(s32, s32, int, s32);
extern "C" s32 sub_DllConfig_000004B0(s32, s32);









extern s32 data_DllConfig_00004000;

extern "C" u8 *sub_DllConfig_00002A54(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u8 *arg2_c = arg2;
    s32 sp0[2];
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    u8 *temp_r0;
    u8 *temp_r1;

    M2C_FIELD(arg0, u8 **, 0) = arg1;
    M2C_FIELD(arg0, u8 **, 4) = arg2_c;
    M2C_FIELD((arg0 + 4), s32 *, 4) = 0;
    { s32 *at_3 = &M2C_FIELD(arg0, s32 *, 0xC); *at_3 = 0; }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    sub_DllConfig_00000488(sub_DllConfig_00000320(arg2), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x10));
    temp_r0 = M2C_FIELD(arg0, u8 **, 0);
    sub_DllConfig_00000490(M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 0x10));
    sp0[0] = data_DllConfig_00004000;
    var_r0 = sub_DllConfig_000002A0(4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
    if (var_r0 != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 **, 0);
        var_r0 = sub_DllConfig_00000498(var_r0, &sp0[0], M2C_FIELD(temp_r1, s32 *, 0xC), M2C_FIELD(temp_r1, s32 *, 0x10));
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    var_r0_2 = sub_DllConfig_000002A0(0x28, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
    if (var_r0_2 != 0) {
        temp_r0_2 = sub_DllConfig_000004A0(8);
        sp0[1] = 5;
        sp0[0] = 1;
        var_r0_2 = sub_DllConfig_000004A8(var_r0_2, temp_r0_2, 0x5D, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    if (sub_DllConfig_000001F8(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x14C00 + 0x368) != 0) {
        var_r0_3 = sub_DllConfig_000002A0(0x28, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
        if (var_r0_3 != 0) {
            temp_r0_3 = sub_DllConfig_000004A0(0);
            sp0[1] = 5;
            sp0[0] = 1;
            var_r0_3 = sub_DllConfig_000004A8(var_r0_3, temp_r0_3, 0x5D, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0_3;
        var_r0_4 = sub_DllConfig_000002A0(0x28, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
        if (var_r0_4 != 0) {
            temp_r0_4 = sub_DllConfig_000004A0(1);
            sp0[1] = 5;
            sp0[0] = 1;
            var_r0_4 = sub_DllConfig_000004A8(var_r0_4, temp_r0_4, 0x5D, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 0x14) = var_r0_4;
    }
    var_r0_5 = sub_DllConfig_000002A0(0x28, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllConfig_000004B0(var_r0_5, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0_5;
    return arg0;
}
