//@flags: fpregO2
//! DllUSSecretBase:0x0000B18C sub_DllUSSecretBase_0000B18C
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllUSSecretBase_00000508(...);
extern "C" s32 sub_DllUSSecretBase_00000510(...);
extern "C" u8 *sub_DllUSSecretBase_00000630(s32, s32, int, int);
extern "C" s32 sub_DllUSSecretBase_000092EC(u8 *, int, u8 *, int);
extern "C" s32 sub_DllUSSecretBase_00009AA4(u8 *, s32, s32);





extern s32 data_DllUSSecretBase_00013314;
extern s32 data_DllUSSecretBase_00019C38;
extern s32 data_DllUSSecretBase_00019C3C;
extern s32 data_DllUSSecretBase_00019CAC;

extern "C" u8 *sub_DllUSSecretBase_0000B18C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r3;
    temp_r0 = sub_DllUSSecretBase_00000630(arg0, arg1, 0, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllUSSecretBase_00013314;
    M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
    M2C_FIELD((temp_r0 + 0x7C), s32 *, 4) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
    M2C_FIELD((temp_r0 + 0x90), s32 *, 4) = -1;
    temp_r3 = (u8 *)((s32 *)((u8 *)(&data_DllUSSecretBase_00013314) + 0x4C));
    M2C_FIELD(temp_r0, s32 *, 0x98) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r0, u8 **, 0x74) = temp_r3;
    {
        u8 * *at_2 = &M2C_FIELD((temp_r0 + 0x74), u8 **, 4);
        *at_2 = (u8 *) (temp_r3 + 0x18);
    }
    M2C_FIELD(temp_r0, f32 *, 0xB8) = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0xBC) = 0.0f;
    {
        f32 *at_3 = &M2C_FIELD(temp_r0, f32 *, 0xC0);
        *at_3 = 0.0f;
    }
    M2C_FIELD(temp_r0, f32 *, 0xC4) = 0.0f;
    M2C_FIELD(temp_r0, s8 *, 0xC8) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xCA) = 0;
    s32 h0 = 1;
    M2C_FIELD(temp_r0, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xE8) = 0;
    M2C_FIELD((temp_r0 + 0xE8), s32 *, 4) = -1;
    temp_r2 = temp_r0 + 0xF4;
    M2C_FIELD(temp_r0, s8 *, 0xF0) = 0;
    M2C_FIELD(temp_r2, s32 *, 0) = 0;
    M2C_FIELD(temp_r2, s32 *, 4) = h0;
    M2C_FIELD(temp_r2, s32 *, 8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x84) = arg2;
    {
        s32 arg4_1 = 0;
        s32 arg4_3 = 1;
        sub_DllUSSecretBase_000092EC(temp_r0, arg4_1, temp_r2, arg4_3);
    }
    s32 arg1_s = arg1;
    sub_DllUSSecretBase_00009AA4(temp_r0, arg1_s, arg3);
    if (!(M2C_FIELD(&data_DllUSSecretBase_00019C38, s32 *, 4) & 1) && (sub_DllUSSecretBase_00000508(&data_DllUSSecretBase_00019C3C) != 0)) {
        M2C_FIELD(&data_DllUSSecretBase_00019CAC, Vec3 *, 0).Set(0.0f, -290.0f, 0.0f);
        {
            f32 *at = &M2C_FIELD(&data_DllUSSecretBase_00019CAC, f32 *, 0xC);
            *at = 1.0f;
        }
        M2C_FIELD(&data_DllUSSecretBase_00019CAC, f32 *, 0x10) = 1.0f;
        M2C_FIELD(&data_DllUSSecretBase_00019CAC, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllUSSecretBase_00000510(&data_DllUSSecretBase_00019C3C);
    }
    return temp_r0;
}
