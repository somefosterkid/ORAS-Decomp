//@flags: O2
//! DllStatus:0x00002AA4 sub_DllStatus_00002AA4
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
extern "C" s32 sub_DllStatus_000001C0(...);
extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 **sub_DllStatus_00000300(u8 *);
extern "C" void *sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_00000350(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStatus_00000358(...);
extern "C" u8 *sub_DllStatus_000003E0(...);
extern "C" s32 sub_DllStatus_000003E8(...);
extern "C" s32 sub_DllStatus_000003F0(...);
extern "C" s32 sub_DllStatus_000003F8(...);
extern "C" s32 sub_DllStatus_00000400(u8 *, Vec3 *, Vec3 *, s32 *, s32 *, s32 *, s32 *);
extern "C" s32 sub_DllStatus_00000408(...);












extern s32 data_DllStatus_00010A9C;
extern s32 data_DllStatus_00010AB4;
extern s32 data_DllStatus_00011254;
extern s32 data_DllStatus_000113A8;
extern s32 data_DllStatus_00015530;

extern "C" s32 sub_DllStatus_00002AA4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC;
    s32 sp18;
    s32 sp4C;
    Vec3 sp28;
    s32 sp34;
    s32 sp40;
    u8 *temp_r4_p;
    s32 sp58;
    s32 **temp_r0;
    s32 **temp_r0_2;
    s32 *temp_r1;
    s32 temp_r4;
    Vec3 sp1C;
    s32 temp_r5;
    s32 temp_r6;
    u8 *temp_r0_3;
    
    M2C_FIELD(arg0, s32 **, 0) = &data_DllStatus_000113A8;
    {
        s8 *at = &M2C_FIELD(arg0, s8 *, 4);
        *at = 0;
    }
    temp_r0 = sub_DllStatus_00000300(arg0 + 8);
    temp_r1 = (s32 *)((u8 *)(&data_DllStatus_00011254) + 0x14);
    *temp_r0 = temp_r1;
    temp_r0_2 = ((s32 **) &M2C_FIELD(temp_r0, u8 *, -8));
    M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllStatus_00011254;
    M2C_FIELD(temp_r0_2, s16 *, 0x20) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x22) = 0;
    temp_r0_3 = sub_DllStatus_000003E0(((s32 **) &M2C_FIELD(temp_r0_2, u8 *, 0x24)), temp_r1);
    M2C_FIELD(temp_r0_3, s32 *, -8) = arg3;
    s32 val = M2C_FIELD(&data_DllStatus_00015530, s32 *, 8);
    s32 * val_2 = (s32 *)((u8 *)(&data_DllStatus_00010A9C) - 0x28);
    temp_r4_p = temp_r0_3 - 0x24;
    sp18 = 0;
    s32 kept1 = 1;
    sub_DllStatus_000003E8((u8 *)temp_r4_p + 8, arg1, arg2, val, kept1, val_2, 2, &data_DllStatus_00010A9C, kept1, 0, 0);
    temp_r6 = M2C_FIELD(&data_DllStatus_00015530, s32 *, 0xC);
    temp_r5 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00015530) + 0xC)), s32 *, 0x14);
    sub_DllStatus_000003F0(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), temp_r6, temp_r5);
    sub_DllStatus_000003F8(sub_DllStatus_00000200((u8 *)temp_r4_p + 8, 0), 0);
    sub_DllStatus_00000350(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 0x16, 1);
    sub_DllStatus_000001C0(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 0xA, 0);
    sub_DllStatus_000001C0(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 8, 2);
    sub_DllStatus_000001C0(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 6, 3);
    sub_DllStatus_000001C0(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 0xE, 0x3C);
    sub_DllStatus_000001C0(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 0x10, 0x3D);
    sub_DllStatus_000001C0(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 0x12, 0x3E);
    M2C_FIELD(&sp58, Vec3 *, 0).Set(94.0f, 36.0f, 0.0f);
    s32 *sp4C_at = &sp4C;
    f32 k = 25.0f;
    f32 k_2 = 58.0f;
    f32 k_3 = 0.0f;
    M2C_FIELD(sp4C_at, Vec3 *, 0).Set(k, k_2, k_3);
    s32 *sp40_at = &sp40;
    M2C_FIELD(sp40_at, Vec3 *, 0).Set(49.0f, -32.0f, 0.0f);
    s32 * sp40_at_in = sp40_at;
    s32 *sp34_at = &sp34;
    M2C_FIELD(sp34_at, Vec3 *, 0).Set(141.0f, -32.0f, 0.0f);
    Vec3 *sp28_at = &sp28;
    M2C_FIELD(sp28_at, Vec3 *, 0).Set(162.0f, 58.0f, 0.0f);
    Vec3 *sp1C_at = &sp1C;
    M2C_FIELD(sp1C_at, Vec3 *, 0).Set(95.0f, 109.0f, 0.0f);
    sub_DllStatus_00000400((u8 *)temp_r4_p + 0x24, sp1C_at, sp28_at, sp34_at, sp40_at_in, sp4C_at, &sp58);
    s32 kept1_in1 = kept1;
    sub_DllStatus_00000358(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, 0xB, 1, kept1_in1);
    sub_DllStatus_00000408(sub_DllStatus_00000348((u8 *)temp_r4_p + 8), 0, &data_DllStatus_00010AB4, 3);
    return (s32)(temp_r4_p);
}
