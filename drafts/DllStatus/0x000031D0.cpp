//! DllStatus:0x000031D0 sub_DllStatus_000031D0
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


extern "C" s32 sub_DllStatus_00000200(u8 *, int);
extern "C" s32 sub_DllStatus_000003C8(u8 *);
extern "C" s32 sub_DllStatus_00000458(s32, s32);
extern "C" s32 sub_DllStatus_00000488(...);
extern "C" s32 sub_DllStatus_00000490(s32, s32);
extern "C" s32 sub_DllStatus_000087B0(u8 *, s32, s32);






extern s32 data_DllStatus_00010C94;
static inline f32 Min(f32 a, f32 b) { return a <= b ? a : b; }
static inline f32 Max(f32 a, f32 b) { return a >= b ? a : b; }


extern "C" void sub_DllStatus_000031D0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a_97;
    u8 *arg0_c = arg0;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 var_s0;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r4;
    {
        f32 rc = M2C_FIELD(arg0_c, f32 *, 0x94) + (f32) (M2C_FIELD(arg0_c, s32 *, 0x90) - arg2);
        var_s0 = rc;
    }
    temp_s1 = M2C_FIELD(arg0_c, f32 *, 0x24);
    var_s0 = Min(var_s0, temp_s1);
    u8 *arg0_c_s = arg0_c;
    temp_s1_2 = M2C_FIELD(arg0_c_s, f32 *, 0x48);
    var_s0 = Max(var_s0, temp_s1_2);
    M2C_FIELD((arg0_c_s + (arg3 * 0xC)), f32 *, 0x54) = var_s0;
    s32 a3 = arg3;
    temp_r4 = M2C_FIELD(&data_DllStatus_00010C94, s32 *, 0);
    temp_r7 = M2C_FIELD(&data_DllStatus_00010C94, s32 *, 4);
    temp_r8 = M2C_FIELD(&data_DllStatus_00010C94, s32 *, 8);
    temp_sb = M2C_FIELD(&data_DllStatus_00010C94, s32 *, 0xC);
    temp_sl = sub_DllStatus_00000200(arg0_c_s, 0);
    temp_r0 = sub_DllStatus_00000488(sub_DllStatus_000003C8(arg0_c_s), temp_sl, 0x7C, 1);
    temp_r0_c = temp_r0;
    if (temp_r4 == temp_r0_c) {
        var_r4 = 0;
    } else if (temp_r7 == temp_r0_c) {
        var_r4 = 1;
    } else if (temp_r8 == temp_r0_c) {
        var_r4 = 2;
    } else if (temp_sb == temp_r0_c) {
        var_r4 = 3;
    } else {
        return;
    }
    temp_r6 = sub_DllStatus_00000458(M2C_FIELD(arg0_c_s, s32 *, 0x1C), a3);
    a_97 = var_r4;
    temp_r0_2 = sub_DllStatus_00000490(M2C_FIELD(arg0_c_s, s32 *, 0x1C), a_97);
    if ((temp_r6 != var_r4) && (M2C_FIELD((arg0_c_s + (temp_r0_2 * 2)), u16 *, 0x80) != 0)) {
        sub_DllStatus_000087B0(arg0_c_s, temp_r6, var_r4);
    }
    return;
}
