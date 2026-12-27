//@flags: fpreg
//! DllStatus:0x00005468 sub_DllStatus_00005468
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


#include "Vec3.h"
extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_00000238(u8 *, f32);
extern "C" s32 sub_DllStatus_00000260(u8 *);
extern "C" s32 sub_DllStatus_00000278(...);
extern "C" s32 sub_DllStatus_00000330(s32, int);
extern "C" s32 sub_DllStatus_000005D8(u8 *, s32, s32);
extern "C" s32 sub_DllStatus_000005E0(u8 *, s32, s32);
extern "C" s32 sub_DllStatus_000005E8(s32, u32);
extern "C" s32 sub_DllStatus_000005F0(s32, int);
extern "C" s32 sub_DllStatus_0000562C(u8 *, s32);










extern "C" void sub_DllStatus_00005468(u8 *arg0, s32 arg1) {
    Vec3 sp0;
    f32 temp_s0;
    f32 temp_s0_2;
    s32 temp_r4;
    s32 var_r5;
    u32 var_r4;
    u8 * h8 = arg0;
    u8 * arg0_l = h8;
    s32 arg1_l = arg1;
    temp_r4 = sub_DllStatus_00000200(arg0_l, 0);
    sub_DllStatus_00000260(arg0_l + 0x20);
    if (!(sub_DllStatus_00000330(arg1_l, 2) == 0)) {
        sub_DllStatus_000005D8(arg0_l + 0x14, temp_r4, 0);
        M2C_FIELD(arg0_l, s32 *, 0x1C8) = 0;
        {
            s32 *at_1 = &M2C_FIELD(arg0_l, s32 *, 0x1B8);
            *at_1 = 0;
        }
        u8 * h6 = arg0_l;
        sub_DllStatus_00000278(h6 + 0x14, sub_DllStatus_00000200(h6, 0), 1, &sp0);
        M2C_FIELD(arg0_l, f32 *, 0xB4) = M2C_FIELD(&sp0, Vec3 *, 0x0).y;
        f32 h3 = (f32) ((((u32) (M2C_FIELD(arg0_l, s32 *, 0x1C8) - 1) >> 2) * 0x28) - 0x9A);
        f32 h1 = M2C_FIELD(&sp0, Vec3 *, 0x0).y;
        temp_s0 = h1 + h3;
        M2C_FIELD(&sp0, Vec3 *, 0x0).y = temp_s0;
        M2C_FIELD(arg0_l, f32 *, 0xB8) = temp_s0;
        sub_DllStatus_00000238(arg0_l + 0x20, M2C_FIELD(arg0_l, f32 *, 0x1B4));
        M2C_FIELD(arg0_l, s32 *, 0x1B8) = 0;
        M2C_FIELD(arg0_l, s8 *, 0x1D0) = 0;
        return;
    }
    sub_DllStatus_000005E0(arg0_l + 0x14, temp_r4, 0);
    var_r4 = 0;
    var_r5 = 0;
    goto loop_5;
loop_3:
    if (var_r4 == 0x25) {
        goto block_9;
    }
    if (var_r4 == 0x26) {
        goto block_12;
    }
loop_5:
    s32 h7 = arg1_l;
    s32 h5 = h7;
    if (!(sub_DllStatus_000005E8(h5, var_r4) == 0)) {
        var_r5 += 1;
    }
    var_r4 += 1;
    if (var_r4 < 0x2EU) {
        goto loop_3;
    }
    M2C_FIELD(arg0_l, s32 *, 0x1C8) = var_r5;
    u8 * h11 = arg0_l;
    sub_DllStatus_0000562C(h11, h7);
    u32 h9 = sub_DllStatus_00000200(arg0_l, 0);
    sub_DllStatus_00000278(arg0_l + 0x14, h9, 1, &sp0);
    f32 h0 = M2C_FIELD(&sp0, Vec3 *, 0x0).y;
    f32 h4 = M2C_FIELD(&sp0, Vec3 *, 0x0).y;
    temp_s0_2 = h4 + (f32) ((((u32) (M2C_FIELD(arg0_l, s32 *, 0x1C8) - 1) >> 2) * 0x28) - 0x9A);
    M2C_FIELD(arg0_l, f32 *, 0xB4) = h0;
    M2C_FIELD(&sp0, Vec3 *, 0x0).y = temp_s0_2;
    f32 h2 = temp_s0_2;
    M2C_FIELD(arg0_l, f32 *, 0xB8) = h2;
    sub_DllStatus_00000238(arg0_l + 0x20, M2C_FIELD(arg0_l, f32 *, 0x1B4));
    s32 const &c0 = 0;
    M2C_FIELD(arg0_l, s32 *, 0x1B8) = c0;
    M2C_FIELD(arg0_l, s8 *, 0x1D0) = 0;
    return;
block_9:
    if (!(sub_DllStatus_000005F0(h7, 0) == 0)) {
        var_r5 += 1;
    }
    var_r4 = 0x26;
    goto loop_3;
block_12:
    s32 h10 = sub_DllStatus_000005F0(h7, 1);
    if (!(h10 == 0)) {
        var_r5 += 1;
    }
    var_r4 = 0x27;
    goto loop_3;
}
