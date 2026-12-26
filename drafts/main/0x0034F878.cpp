//@flags: fpreg
//! 0x0034F878 sub_main_0034F878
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
extern "C" u8 * sub_main_00327BA8(const void *);


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0012BB4C(s32, s32, int);
extern "C" u8 *sub_main_0013FA78(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_00346FA8(u8 *, u8 *);







static __forceinline void Step1(u8 *arg4, u8 *arg0_c, u8 *temp_r0_4) {
    u8 *temp_r2;
    s16 temp_r1;
    s16 *var_r0;
    s32 temp_ip;
    u8 *temp_r2_2;
    sub_main_00346FA8(M2C_FIELD(arg0_c, u8 **, 8), temp_r0_4);
    _ZdlPv(temp_r0_4);
    u8 *ptr0 = M2C_FIELD(arg0_c, u8 **, 8);
    M2C_FIELD(arg0_c, s32 *, 0xC) = sub_main_0012BB4C(M2C_FIELD(arg0_c, s32 *, 4), M2C_FIELD(ptr0, s32 *, 0x30), 0x10);
    M2C_FIELD(arg0_c, s32 *, 0x10) = sub_main_0012BB4C(M2C_FIELD(arg0_c, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 8), s32 *, 0x30), 0x10);
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 8), u8 *, 0x18) != 8) {
        sub_00126174(0, 0, 0);
    }
    {
        s16 rc = ((u32) (M2C_FIELD(arg4, f32 *, 0) * 15.0f) << 0x1C) | (((u32) (M2C_FIELD(arg4, f32 *, 4) * 15.0f) & 0xF) << 0x10) | (((u32) (M2C_FIELD(arg4, f32 *, 8) * 15.0f) & 0xF) * 0x10) | ((u32) (M2C_FIELD((arg4 + 8), f32 *, 4) * 15.0f) & 0xF);
        temp_r1 = rc;
    }
    {
        u8 * rc = M2C_FIELD(arg0_c, u8 **, 8);
        temp_r2 = rc;
    }
    temp_r2_2 = temp_r2 + 0x10;
    temp_ip = M2C_FIELD(temp_r2, u16 *, 0x10) * M2C_FIELD(temp_r2_2, u16 *, 2);
    if (!((u32) ((temp_ip * 2) + 1) <= 1U)) {
        u32 var_r2;
        var_r0 = (s16 *)((u8 *)(M2C_FIELD(arg0_c, s16 * *, 0x10)) - 2);
        if (!((s32) ((temp_ip << 0x1F) + 0x40000000) >= 0)) {
            var_r0 = (s16 *)((u8 *)(var_r0) + 2);
            *var_r0 = temp_r1;
        }
        var_r2 = (u32) ((M2C_FIELD(temp_r2_2, u16 *, 0x0) * M2C_FIELD(temp_r2_2, u16 *, 2) * 2) + 1) >> 2;
        if (var_r2 != 0) {
            for (;;) {
                M2C_FIELD(var_r0, s16 *, 2) = temp_r1;
                var_r2 -= 1;
                var_r0 = (s16 *)((u8 *)(var_r0) + 4);
                *var_r0 = temp_r1;
                if (var_r2 == 0) {
                    break;
                }
            }
        }
    }
    sub_main_00300CDC(M2C_FIELD(arg0_c, s32 *, 0xC), M2C_FIELD(arg0_c, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 8), s32 *, 0x30));
}
extern "C" void sub_main_0034F878(u8 *arg0, u8 **arg1, u32 arg2, u32 arg3, u8 *arg4) {
  u32 arg3_l = arg3;
  u8 * arg0_l = arg0;
    u8 *arg0_c = arg0_l;
    f32 temp_s16;
    f32 temp_s17;
    s16 *var_r0;
    s16 temp_r1;
    s32 temp_ip;
    s32 temp_r8;
    u32 temp_r6;
    u32 temp_r7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r2;
    u8 *temp_r2_2;
    if (!(M2C_FIELD(*arg1, u32 (**)(u8 **), 0x24)(arg1) > arg2)) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r0 = M2C_FIELD(*arg1, u8 *(**)(u8 **, u32), 0x28)(arg1, arg2);
    if (!((u32) (M2C_FIELD(temp_r0, s32 *, 0x30) & 3) > arg3_l)) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r0_2 = sub_main_00327BA8(temp_r0) + (arg3_l << 5);
    temp_s16 = M2C_FIELD(temp_r0_2, f32 *, 0);
    temp_s17 = M2C_FIELD(temp_r0_2, f32 *, 4);
    temp_r7 = M2C_FIELD(((u8 *) (temp_r0_2 + 8)), u32 *, 4);
    s32 ahead = M2C_FIELD(arg0_c, s32 *, 4);
    temp_r8 = M2C_FIELD(((u8 *) (temp_r0_2 + 8)), s32 *, 8);
    temp_r0_4 = sub_main_0013FA78(0x14, ahead, 1);
    if (temp_r0_4 != 0) {
        M2C_FIELD(temp_r0_4, s16 *, 8) = 0;
        M2C_FIELD(temp_r0_4, s16 *, 0xA) = 0;
        M2C_FIELD(temp_r0_4, s16 *, 0xC) = 0;
        u16 ahead_2 = M2C_FIELD(temp_r0_2, u32 *, 8);
        M2C_FIELD(temp_r0_4, s16 *, 0xE) = 0;
        M2C_FIELD(temp_r0_4, f32 *, 0) = temp_s16;
        M2C_FIELD(temp_r0_4, f32 *, 4) = temp_s17;
        M2C_FIELD(temp_r0_4, u32 *, 8) = ahead_2;
        M2C_FIELD(temp_r0_4, s16 *, 0xC) = (s32) ((u16) temp_r7 | ((temp_r7 >> 0x10) << 0x10));
        s32 temp_r8_in = temp_r8;
        M2C_FIELD(temp_r0_4, s8 *, 0x10) = (s8) ((u32) (temp_r8_in << 0x14) >> 0x1C);
    }
    Step1(arg4, arg0_c, temp_r0_4);
}
