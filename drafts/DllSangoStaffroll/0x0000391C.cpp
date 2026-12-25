//@flags: fpreg
//! DllSangoStaffroll:0x0000391C sub_DllSangoStaffroll_0000391C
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


#include "MathTypes.h"
extern "C" u8 *sub_DllSangoStaffroll_000005C8(...);
extern "C" s32 sub_DllSangoStaffroll_000005D0(s32, Vec4 *);
extern "C" s32 sub_DllSangoStaffroll_000005D8(int);



extern s32 data_DllSangoStaffroll_00006630;
extern s32 data_DllSangoStaffroll_0000668C;

static __forceinline void ClearPair(u8 *p, s32 first) {
    M2C_FIELD(p, s32 *, 0x5C) = first;
    M2C_FIELD(p, s32 *, 0x60) = 0;
}
static __forceinline void SetHead(u8 *p, s32 *first, s32 second) {
    M2C_FIELD(p, s32 **, 0) = first;
    M2C_FIELD(p, s32 *, 4) = second;
}

static __forceinline void Piece1(u8 *temp_r0_s34) { SetHead(temp_r0_s34, &data_DllSangoStaffroll_0000668C, 0); }
extern "C" u8 *sub_DllSangoStaffroll_0000391C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg1_c = arg1;
    Vec4 colors[2];
    s32 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
  u8 * arg0_l = arg0;
  s32 arg1_l = arg1_c;
    temp_r4_2 = arg0_l + 4;
    M2C_FIELD(arg0_l, s32 **, 0) = &data_DllSangoStaffroll_00006630;
    M2C_FIELD(arg0_l, s32 *, 8) = arg2;
    M2C_FIELD(arg0_l, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0_l, s32 *, 4) = arg1_l;
    M2C_FIELD(arg0_l, f32 *, 0x10) = (f32) M2C_FIELD(&arg4, f32 *, 0);
    M2C_FIELD((arg0_l + 0x10), f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 4);
    M2C_FIELD((arg0_l + 0x10), f32 *, 8) = (f32) M2C_FIELD(&arg4, f32 *, 8);
    M2C_FIELD(arg0_l, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x20) = 0;
    temp_r0 = sub_DllSangoStaffroll_000005C8(arg0_l + 0x20 + 4);
    {
        s32 *rt_6 = &M2C_FIELD(temp_r0, s32 *, 0x18);
        rt_6[0] = 0;
        rt_6[1] = 0;
        rt_6[2] = 0;
        rt_6[3] = 0;
        rt_6[4] = 0;
        rt_6[5] = 0;
    }
    temp_r4 = temp_r0 - 0x24;
    M2C_FIELD(temp_r0, s8 *, 0x30) = 0;
    temp_r0_2 = temp_r0 + 0x34;
    u8 *temp_r0_s34 = temp_r0 + 0x34;
    Piece1(temp_r0_s34);
    M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x98) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x99) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x9A) = 0;
    colors[1].x = 1.0f;
    colors[1].y = 1.0f;
    colors[1].z = 1.0f;
    colors[1].w = 1.0f;
    colors[0].x = 0.0f;
    colors[0].y = 0.0f;
    colors[0].z = 0.0f;
    colors[0].w = 1.0f;
    temp_r0_3 = *M2C_FIELD(temp_r4, s32 **, 0x18);
    switch (temp_r0_3) {
    case 3:
    case 4:
        sub_DllSangoStaffroll_000005D0(0, &colors[0]);
        break;
    default:
        sub_DllSangoStaffroll_000005D0(0, &colors[1]);
        break;
    }
    sub_DllSangoStaffroll_000005D8(1);
    ClearPair(temp_r4, 0);
    M2C_FIELD(temp_r4, s8 *, 0x64) = 0;
    return temp_r4;
}
