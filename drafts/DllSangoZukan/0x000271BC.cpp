//! DllSangoZukan:0x000271BC sub_DllSangoZukan_000271BC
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


extern "C" s32 sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_0001177C(u8 *, u8 *, int, int);
extern "C" s32 sub_DllSangoZukan_00028414(s32, s32 *);



extern "C" s32 sub_DllSangoZukan_000271BC(u8 *arg0) {
    s32 sp0[5];
    s16 temp_r1;
    s32 temp_r0_3;
    s32 var_r0;
    s8 var_r0_2;
    s8 var_r0_3;
    s8 var_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_2;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 *var_r5_3;

    sp0[0] = M2C_FIELD(arg0, s32 *, 8);
    sp0[1] = M2C_FIELD(arg0, s32 *, 0xC);
    sp0[2] = M2C_FIELD(arg0, s32 *, 0x10);
    sp0[3] = 6;
    sp0[4] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0x28);
    var_r0 = sub_DllSangoZukan_00000210(0x24, M2C_FIELD(arg0, void **, 8));
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoZukan_00028414(var_r0, &sp0[0]);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x14);
    temp_r0_c = temp_r0;
    var_r5 = 0;
    temp_r1 = M2C_FIELD(temp_r0_c, s16 *, 0x66);
    temp_r0_2 = temp_r0_c + 0x68;
    M2C_FIELD(arg0, s16 *, 0x134) = temp_r1;
    if ((s32) temp_r1 >= 1) {
        var_r5 = temp_r0_2;
    }
    { u8 **at_2 = &M2C_FIELD(arg0, u8 **, 0x138); *at_2 = temp_r0_2; }
    sp0[0] = M2C_FIELD(arg0, s32 *, 0x20);
    sub_DllSangoZukan_0001177C(arg0, var_r5, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
    if (var_r5 != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x30) = var_r0_2;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x134) >= 2) {
        { u8 * rc = M2C_FIELD(arg0, u8 **, 0x138) + 4; var_r5_2 = rc; }
    } else {
        var_r5_2 = 0;
    }
    sp0[0] = M2C_FIELD(arg0, s32 *, 0x38);
    sub_DllSangoZukan_0001177C(arg0, var_r5_2, 1, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    if (var_r5_2 != 0) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s8 *, 0x48) = var_r0_3;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x134) >= 3) {
        var_r5_3 = M2C_FIELD(arg0, u8 **, 0x138) + 8;
    } else {
        var_r5_3 = 0;
    }
    sp0[0] = M2C_FIELD(arg0, s32 *, 0x50);
    sub_DllSangoZukan_0001177C(arg0, var_r5_3, 2, 2);
    M2C_FIELD(arg0, f32 *, 0x5C) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s32 *, 0x58) = 2;
    if (var_r5_3 != 0) {
        var_r0_4 = 1;
    } else {
        var_r0_4 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x60) = var_r0_4;
    M2C_FIELD(arg0, f32 *, 0x128) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x12C) = 1;
    M2C_FIELD(arg0, f32 *, 0x128) = (f32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s16 *, 0xBD0);
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 4) + 1;
    M2C_FIELD(arg0, u8 *, 4) = (u8) (temp_r0_3 + (((u32) MULTU_HI(0xAAAAAAAB, temp_r0_3) >> 3) * -0xC));
    return 0;
}
