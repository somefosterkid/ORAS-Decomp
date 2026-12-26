//@flags: O2
//! 0x00356514 sub_main_00356514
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



extern s32 data_005DD3F4;

extern "C" u8 * sub_main_00356514(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r6_2;
    u8 *temp_ip;
    u8 *temp_r4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DD3F4;
    temp_ip = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 4);
    temp_r4 = arg0 + 0x10;
    f32 first1 = (f32) M2C_FIELD(arg1, f32 *, 8);
    f32 first2 = (f32) M2C_FIELD(((u8 *) (arg1 + 8)), f32 *, 4);
    f32 ahead = M2C_FIELD(((u8 *) (arg1 + 8)), f32 *, 8);
    M2C_FIELD(temp_r4, f32 *, 0) = first1;
    M2C_FIELD(temp_r4, f32 *, 4) = first2;
    M2C_FIELD(temp_r4, f32 *, 8) = (f32) ahead;
    f32 first1_3 = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    f32 first2_3 = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x1C) = first1_3;
    M2C_FIELD((arg0 + 0x1C), f32 *, 4) = first2_3;
    temp_r6_2 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    f32 first2_4 = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(temp_r6_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) M2C_FIELD(arg1, u16 *, 0x28);
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) M2C_FIELD(arg1, u16 *, 0x2A);
    f32 first1_2 = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
    f32 first2_2 = (f32) M2C_FIELD(((u8 *) (arg1 + 0x2C)), f32 *, 4);
    f32 first3 = (f32) M2C_FIELD(((u8 *) (arg1 + 0x2C)), f32 *, 8);
    M2C_FIELD(temp_ip, f32 *, 0x2C) = first1_2;
    M2C_FIELD(((u8 *) (temp_ip + 0x2C)), f32 *, 4) = first2_2;
    M2C_FIELD(((u8 *) (temp_ip + 0x2C)), f32 *, 8) = first3;
    {
        s32 *rt_4 = &M2C_FIELD(temp_ip, s32 *, 0x38);
        rt_4[0] = (s32) M2C_FIELD(arg1, s32 *, 0x38);
        rt_4[1] = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
        rt_4[2] = (s32) M2C_FIELD(arg1, s32 *, 0x40);
        rt_4[3] = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    }
    M2C_FIELD(temp_ip, u8 *, 0x48) = (u8) M2C_FIELD(arg1, u8 *, 0x48);
    M2C_FIELD(temp_ip, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    M2C_FIELD(temp_ip, u8 *, 0x50) = (u8) M2C_FIELD(arg1, u8 *, 0x50);
    M2C_FIELD(temp_ip, u8 *, 0x51) = (u8) M2C_FIELD(arg1, u8 *, 0x51);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD((arg0 + 0x60), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg3;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(&arg4, f32 *, 0);
    M2C_FIELD(((u8 *) (arg0 + 0x70)), f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 4);
    M2C_FIELD(((u8 *) (arg0 + 0x70)), f32 *, 8) = (f32) M2C_FIELD(&arg4, f32 *, 8);
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    return arg0;
}
