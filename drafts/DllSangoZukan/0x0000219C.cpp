//! DllSangoZukan:0x0000219C sub_DllSangoZukan_0000219C
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec8_00396570.h"
#include "main/Unk_main_vtable_005E1940.h"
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
#define M2C_m_03BYTES(expr) (expr)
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


extern "C" u8 **sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_00000240(...);
extern "C" s32 sub_DllSangoZukan_00000248(s32);
extern "C" s32 sub_DllSangoZukan_00000250(...);
extern "C" s32 sub_DllSangoZukan_00000258(...);
extern "C" s32 sub_DllSangoZukan_00000260(u8 *, s32);
extern "C" s32 sub_DllSangoZukan_00000268(u8 *, s32);
extern "C" u8 **sub_DllSangoZukan_00000270(u8 **);
extern "C" s32 sub_DllSangoZukan_00000278(u8 **, s32);
extern "C" s32 sub_DllSangoZukan_00000280(u8 **, s32, s32, Unk_Rec8_00396570 *, int);
extern "C" s32 sub_DllSangoZukan_00000288(u8 **, s32, s32, int, int);
extern "C" s32 sub_DllSangoZukan_00000290(Unk_Rec8_00396570 *);
extern "C" u8 **sub_DllSangoZukan_00000298(u8 **);
extern "C" s32 sub_DllSangoZukan_000002A0(u8 **, Vec3 *);














extern s32 data_DllSangoZukan_0002C010;
extern s32 data_DllSangoZukan_0002C014;

extern "C" s32 sub_DllSangoZukan_0000219C(u8 *arg0) {
    s32 *var_r0;
    s32 temp_r0_2;
    s32 var_r5;
    u8 **temp_r0;
    u8 **var_r0_2;

    if (sub_DllSangoZukan_00000240(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x10) + 0x12000 + 0x9A0) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = sub_DllSangoZukan_00000250(M2C_FIELD(arg0, s32 *, 0xC), sub_DllSangoZukan_00000248(M2C_FIELD(arg0, s32 *, 0x1C)), 0x80);
    temp_r0 = M2C_FIELD(arg0, u8 ***, 8);
    sub_DllSangoZukan_00000258(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD((arg0 + 0x20), s32 *, 4), M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x34)(temp_r0));
    sub_DllSangoZukan_00000260(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x24));
    if (var_r5 != 0) {
        var_r0 = &data_DllSangoZukan_0002C010;
    } else {
        var_r0 = &data_DllSangoZukan_0002C014;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = sub_DllSangoZukan_00000268(arg0 + 0x28, *var_r0);
    var_r0_2 = sub_DllSangoZukan_00000210(0x4C, M2C_FIELD(arg0, u8 ***, 8));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSangoZukan_00000270(var_r0_2);
    }
    M2C_FIELD(arg0, u8 ***, 0x30) = var_r0_2;
    sub_DllSangoZukan_00000278(var_r0_2, M2C_FIELD(arg0, s32 *, 0x2C));
    {
    Unk_Rec8_00396570 sp8;
    sp8.m_0 = 0x10000;
    sp8.m_4 = 0x30000;
    sub_DllSangoZukan_00000280(M2C_FIELD(arg0, u8 ***, 0x30), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), &sp8, 0);
    }
    sub_DllSangoZukan_00000288(M2C_FIELD(arg0, u8 ***, 0x30), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), 0, 1);
    Unk_Rec8_00396570 sp10;
    sub_DllSangoZukan_00000290(&sp10);
    sp10.m_0 = 0;
    Unk_sub_0039BAA4 *view = new (M2C_FIELD(arg0, Unk_main_Heap **, 8)) Unk_sub_0039BAA4;
    M2C_FIELD(arg0, Unk_sub_0039BAA4 **, 0x34) = view;
    view->vf4((const void *)M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), (u32)M2C_FIELD(arg0, u8 ***, 0x30), 0, &sp10);
    Vec3Init sp18(300.0f, 0.0f, 0.0f);
    sub_DllSangoZukan_000002A0(M2C_FIELD(arg0, u8 ***, 0x34), &sp18);
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 4) + 1;
    M2C_FIELD(arg0, u8 *, 4) = (u8) (((u32) temp_r0_2 % 12U));
    return 0;
}
