//@flags: fpreg
//! DllField:0x0001F320 sub_DllField_0001F320
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"

// kept for its caller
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllField_00000FB0(...);
extern "C" s32 sub_DllField_00000FB8(u8 *, f32, f32);
extern "C" s32 sub_DllField_000019C0(u8 *, Vec3 *);



extern f32 data_00581C1C;
extern s32 data_00672DA0;
extern s32 data_00672DD0;


extern "C" u8 *sub_DllField_00094384(u8 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    Vec3 sp0;
    s32 spC;
    f32 temp_s0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    M2C_FIELD(arg0, Vec3 *, 0x0) = M2C_FIELD(&data_00672DA0, Vec3 *, 0x0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(&data_00672DA0, s32 *, 8);
    CopyBlockTo<s32, 2>(&M2C_FIELD(arg0, s32 *, 0xC), &M2C_FIELD(&data_00672DA0, s32 *, 0));
    {
        s32 *at_2 = &M2C_FIELD((arg0 + 0xC), s32 *, 4);
        *at_2 = (s32) M2C_FIELD(&data_00672DA0, s32 *, 4);
    }
    temp_r4_2 = (u8 *) (sub_DllField_00000FB0(sub_DllField_00000FB0(arg0 + 0x18) + 0x1C) - 0x1C);
    sub_DllField_00000FB8(temp_r4_2, 2.0f, data_00581C1C);
    s32 arg1_in = arg1_c;
    temp_r4 = temp_r4_2 - 0x18;
    {
        s8 *at_3 = &M2C_FIELD(temp_r4, s8 *, 0x50);
        *at_3 = 0;
    }
    {
        f32 *at_2 = &M2C_FIELD(temp_r4, f32 *, 0x54);
        *at_2 = 1.0f;
    }
    u8 *temp_r4_58 = temp_r4 + 0x58;
    M2C_FIELD(temp_r4_58, M2C_UNK32 *, 0x8) = (M2C_UNK32) M2C_FIELD(&data_00672DD0, M2C_UNK32 *, 8);
    CopyBlockTo<s32, 2>(&M2C_FIELD(temp_r4, s32 *, 0x58), &M2C_FIELD(&data_00672DD0, s32 *, 0));
    sub_DllField_00000FB8(temp_r4 + 0x18, 3.0f, data_00581C1C);
    temp_s0 = M2C_FIELD(temp_r4, f32 *, 0x54);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(temp_s0, temp_s0, temp_s0);
    sub_DllField_000019C0(temp_r4 + 0x18, &sp0);
    if (arg1_in != 0) {
        {
            s8 *at_6 = &M2C_FIELD(temp_r4, s8 *, 0x50);
            *at_6 = 0;
        }
        M2C_FIELD(temp_r4, f32 *, 0x54) = 2.7f;
        *(Vec3 *)(&spC + 0x0) = Vec3Init(0.009999999776482582f, 0.009999999776482582f, 0.07000000029802322f);
        M2C_FIELD(temp_r4, M2C_UNK32 *, 0x60) = (M2C_UNK32) M2C_FIELD(&spC, M2C_UNK32 *, 8);
        M2C_FIELD(temp_r4, M2C_UNK32 *, 0x58) = (M2C_UNK32) M2C_FIELD(&spC, M2C_UNK32 *, 0);
        M2C_FIELD((temp_r4 + 0x58), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&spC, M2C_UNK32 *, 4);
        return temp_r4;
    } else {
        M2C_FIELD(temp_r4, s8 *, 0x50) = 1;
        M2C_FIELD(temp_r4, f32 *, 0x54) = 4.5f;
        return temp_r4;
    }
}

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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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
extern "C" s32 sub_DllField_00001180(...);
extern "C" u8 *sub_DllField_00001198(...);
extern "C" u8 *sub_DllField_0008C088(s8 *);






extern s32 data_0062F874;
extern s32 data_006AD528;

extern "C" u8 *sub_DllField_0001F320(s8 *arg0) {
    u8 *temp_r0;
    u8 *p60;
    u8 *p78;
    *arg0 = 0xFF;
    temp_r0 = sub_DllField_0008C088(arg0 + 4);
    f32 zc = 0.0f;
    f32 oc = 1.0f;
    {
        f32 *at_0 = &M2C_FIELD(temp_r0, f32 *, 0x60);
        *at_0 = 0.5235988f;
    }
    {
        f32 *at_0 = &M2C_FIELD(temp_r0, f32 *, 0x68);
        *at_0 = zc;
    }
    u8 *part = temp_r0 + 0x64;
    M2C_FIELD(part, f32 *, 0x0) = zc;
    M2C_FIELD(part, f32 *, 0xC) = zc;
    M2C_FIELD(part, f32 *, 0x8) = zc;
    p60 = temp_r0 + 0x60;
    M2C_FIELD(temp_r0, f32 *, 0x74) = oc;
    u8 * p60_in = p60;
    p78 = temp_r0 + 0x78;
    u8 * p78_l = p78;
    if (!(data_0062F874 & 1) && (sub_DllField_000001E0(&data_0062F874) != 0)) {
        M2C_FIELD(&data_006AD528, f32 *, 0) = oc;
        M2C_FIELD(&data_006AD528, f32 *, 4) = zc;
        M2C_FIELD(&data_006AD528, f32 *, 8) = zc;
        M2C_FIELD(&data_006AD528, f32 *, 0xC) = zc;
        M2C_FIELD(((u8 *)&data_006AD528 + 0xC), f32 *, 4) = oc;
        M2C_FIELD(&data_006AD528, f32 *, 0x14) = zc;
        M2C_FIELD(&data_006AD528, f32 *, 0x18) = zc;
        M2C_FIELD(&data_006AD528, f32 *, 0x1C) = zc;
        M2C_FIELD(((u8 *)&data_006AD528 + 0x1C), f32 *, 4) = oc;
        sub_DllField_000001E8(&data_0062F874);
    }
    sub_DllField_00001180(p78_l, &data_006AD528);
    u8 *t = sub_DllField_00001198(p60_in + 0x3C);
    u8 *r = sub_DllField_00094384(t + 0x28, 0);
    u8 *base = r - 0xC8;
    {
        f32 *fp = (f32 *)base;
        fp[0x28] = 5.5f;
    }
    return base;
}
