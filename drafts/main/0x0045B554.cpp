//! 0x0045B554 sub_main_0045B554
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s8 sub_main_0012FD84(s32);
extern "C" s32 sub_main_0013E928(s32);
extern "C" s32 sub_main_0013E9F0(s32);
extern "C" s32 sub_main_0014E278(int, s32, int);
extern "C" s8 sub_main_001532D8(s32);
extern "C" s16 sub_main_00153310(...);
extern "C" s32 sub_main_0016AC24(s32);
extern "C" s32 sub_main_0045B454(s32, u16);
extern "C" u8 *sub_main_0045B7DC(...);
extern "C" s32 sub_main_004D38E0(u8 *, u32);











static inline void TwinHeld(u32 var_r4, u8 * var_r5, u16 kHeld)
{
    M2C_FIELD((var_r5 + (var_r4 * 4)), s16 *, 4) = kHeld;
}

extern "C" void sub_main_0045B554(s32 arg0, s32 arg1, s16 arg2, s32 arg3, u8 *arg4, s32 arg5) {
    s32 h2 = arg0;
    s32 arg3_s = arg3;
    u8 *arg4_s = arg4;
    s32 uninit_r10;
    s32 uninit_r5;
    s32 sp0;
    s32 *temp_r1;
    s32 *temp_r3;
    s32 *var_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 var_r1;
    s32 var_sl;
    u32 var_r0_2;
    u32 var_r4;
    u8 temp_r7;
    u8 *temp_r0;
    s32 *temp_r2_2;
    u8 *var_r5;
    var_r5 = (u8 *) (uninit_r5);
    var_sl = uninit_r10;
    if (arg1 == 2) {
        goto block_2;
    }
    goto block_3;
block_2:
    goto block_14;
block_3:
    temp_r0 = sub_main_0045B7DC(arg0, arg1, 0, arg3);
    var_sl = 0;
loop_4:
    if ((u32) M2C_FIELD((temp_r0 + (var_sl * 0x14)), u16 *, 0) > (u32) arg2) {
        goto block_11;
    }
    temp_r2 = 4 - var_sl;
    if (temp_r2 <= 0) {
        goto block_13;
    }
    var_r0 = (s32 *)(temp_r0 + 0x50);
    if (!(temp_r2 & 1)) {
        goto block_8;
    }
    temp_r1 = var_r0;
    var_r0 = (s32 *)((u8 *)(var_r0) - 0x14);
    {
        s32 *rt_0 = &M2C_FIELD(temp_r1, s32 *, 0);
        rt_0[0] = *var_r0;
        rt_0[1] = (s32) M2C_FIELD(temp_r1, s32 *, -0x10);
        rt_0[2] = (s32) M2C_FIELD(temp_r1, s32 *, -0xC);
        rt_0[3] = (s32) M2C_FIELD(temp_r1, s32 *, -8);
        rt_0[4] = (s32) M2C_FIELD(temp_r1, s32 *, -4);
    }
block_8:
    var_r1 = temp_r2 >> 1;
    if (var_r1 == 0) {
        goto block_13;
    }
loop_9:
    var_r1 -= 1;
    temp_r2_2 = (s32 *)((u8 *)(var_r0) - 0x14);
    s32 h1 = 0;
    {
        s32 *rt_5 = &M2C_FIELD(var_r0, s32 *, h1);
        rt_5[0] = M2C_FIELD(var_r0, s32 *, -0x14);
        rt_5[1] = (s32) M2C_FIELD(var_r0, s32 *, -0x10);
        rt_5[2] = (s32) M2C_FIELD(var_r0, s32 *, -0xC);
        rt_5[3] = (s32) M2C_FIELD(var_r0, s32 *, -8);
        rt_5[4] = (s32) M2C_FIELD(var_r0, s32 *, -4);
    }
    temp_r3 = var_r0;
    var_r0 = (s32 *)((u8 *)(var_r0) - 0x28);
    M2C_FIELD(temp_r2_2, s32 *, 0) = (s32) *var_r0;
    M2C_FIELD(temp_r2_2, s32 *, 4) = (s32) M2C_FIELD(temp_r3, s32 *, -0x24);
    M2C_FIELD(temp_r2_2, s32 *, 8) = (s32) M2C_FIELD(temp_r3, s32 *, -0x20);
    M2C_FIELD(temp_r2_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r3, s32 *, -0x1C);
    M2C_FIELD(temp_r2_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r3, s32 *, -0x18);
    if (var_r1 != 0) {
        goto loop_9;
    }
    goto block_13;
block_11:
    var_sl += 1;
    if (var_sl < 5) {
        goto loop_4;
    }
    var_sl = 4;
block_13:
    var_r5 = sub_main_0045B7DC(arg0, arg1, var_sl);
    goto block_16;
block_14:
    if (arg5 == 0) {
        goto block_21;
    }
    temp_r0_2 = sub_main_0045B454(h2, arg2);
    var_sl = temp_r0_2;
    s32 arg1_s = arg1;
    var_r5 = sub_main_0045B7DC(arg0, arg1_s, temp_r0_2);
    sub_main_0014E278(arg0 + (var_sl * 0x42) + 0xE0, arg5, 0x17);
block_16:
    M2C_FIELD(var_r5, u16 *, 0) = arg2;
    s32 h0 = arg3;
    var_r0_2 = sub_main_0016AC24(h0) - 0x7D0;
    if (var_r0_2 <= 0x7FU) {
        goto block_18;
    }
    var_r0_2 = 0x7F;
block_18:
    M2C_FIELD(var_r5, u16 *, 2) = (u16) ((var_r0_2 & 0x7F) | (M2C_FIELD(var_r5, u16 *, 2) & ~0x7F));
    M2C_FIELD(var_r5, u16 *, 2) = (u16) ((0x780 & (sub_main_0013E9F0(arg3_s) << 7)) | (M2C_FIELD(var_r5, u16 *, 2) & ~0x780));
    M2C_FIELD(var_r5, u16 *, 2) = (u16) ((0xF800 & (sub_main_0013E928(arg3_s) << 0xB)) | (M2C_FIELD(var_r5, u16 *, 2) & ~0xF800));
    var_r4 = 0;
    temp_r7 = M2C_FIELD(arg4_s, u8 *, 0x18);
loop_19:
    u8 h4 = temp_r7;
    if (var_r4 < (u32) h4) {
        goto block_22;
    }
    TwinHeld(var_r4, var_r5, 0);
    M2C_FIELD((var_r5 + (var_r4 * 4)), s8 *, 6) = 0;
    M2C_FIELD((var_r5 + (var_r4 * 4)), s8 *, 7) = 0;
    goto block_23;
block_21:
    sub_00126174(0, 0, 0);
    goto block_16;
block_22:
    temp_r0_4 = sub_main_004D38E0(arg4, var_r4);
    sp0 = temp_r0_4;
    M2C_FIELD((var_r5 + (var_r4 * 4)), s16 *, 4) = sub_main_00153310(temp_r0_4);
    M2C_FIELD((var_r5 + (var_r4 * 4)), s8 *, 6) = sub_main_001532D8(temp_r0_4);
    M2C_FIELD((var_r5 + (var_r4 * 4)), s8 *, 7) = sub_main_0012FD84(temp_r0_4);
block_23:
    var_r4 += 1;
    s32 h3 = (s32) var_r4;
    if (h3 < 4) {
        goto loop_19;
    }
    s32 h5 = arg5 + arg0;
    M2C_FIELD((h5), s8 *, 0x216) = (s8) var_sl;
    return;
}
