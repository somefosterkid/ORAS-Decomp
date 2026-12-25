//@flags: fpreg
//! 0x004E27A8 sub_main_004E27A8
#include "types.h"
#include "MathTypes.h"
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
extern "C" s32 sub_main_001484D4(Vec3 *, Vec3 *);
extern "C" s32 sub_main_003F189C(Vec3 *, u8 *);
extern "C" s32 sub_main_004DF91C(u8 *, s32, Vec3 *);



#include "field/mmodel/MoveModel.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern u8 data_004E28D8[];
extern float data_004E28DC;
extern float data_004E28E0;
//! 0x004E27A8 sub_main_004E27A8
extern "C" void sub_main_004E27A8(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, u8 *arg4) {
    Vec3 sp0;
    Vec3 spC;
    u8 sp18;
    u8 sp1C;
    f32 temp_r0_c;
    f32 temp_r1;
    f32 temp_r1_c;
    f32 temp_r2;
    f32 temp_r2_c2;
    f32 temp_r2_c;
    s32 var_r1;
    u32 var_r2;
    u8 var_r0;
    u8 *temp_r6;
    sub_main_004DF91C(arg0, arg1, &spC);
    temp_r6 = arg0 + 0x1C;
    sp0 = M2C_FIELD(arg0, Vec3 *, 0x1C);
    sub_main_003F189C(&spC, &sp18);
    sub_main_003F189C(&sp0, &sp1C);
    var_r0 = sp1C;
    var_r1 = 0;
    var_r2 = 0;
loop_1:
    var_r1 += 1;
    var_r0 = M2C_FIELD((0x581C4A + var_r0), u8 *, 0);
    if (var_r0 != sp18) {
        var_r2 += 1;
        if (var_r2 < 8U) {
            goto loop_1;
        }
    }
    if (var_r1 > 4) {
        var_r1 -= 8;
    }
    if (var_r1 > 0) {
        spC.x = -sp0.z;
        spC.y = 0.0f;
        spC.z = sp0.x;
    } else {
        spC.x = sp0.z;
        spC.y = 0.0f;
        spC.z = -sp0.x;
    }
    Vec3* a_51 = &spC;
    sub_main_001484D4(a_51, &spC);
    M2C_FIELD(arg2, Vec3 *, 0x0) = M2C_FIELD(&spC, Vec3 *, 0x0);
    if (arg3 != 0) {
        f32 temp_r0;
        f32 temp_r0_c2;
        temp_r0 = M2C_FIELD(&spC, f32 *, 0);
        temp_r0_c2 = temp_r0;
        temp_r0_c = temp_r0_c2;
        temp_r1 = M2C_FIELD(&spC, f32 *, 4);
        temp_r1_c = temp_r1;
        temp_r2 = M2C_FIELD(&spC, f32 *, 8);
        temp_r2_c2 = temp_r2;
        temp_r2_c = temp_r2_c2;
        M2C_FIELD(arg3, Vec3 *, 0) = M2C_FIELD(&spC, Vec3 *, 0);
        f32 first1 = (f32) (temp_r2_c * 18.0f);
        {
            f32 first2 = (f32) (18.0f * temp_r0_c);
            M2C_FIELD(arg3, f32 *, 8) = first1;
            M2C_FIELD(arg3, f32 *, 0) = first2;
        }
        M2C_FIELD(arg3, f32 *, 4) = (f32) (temp_r1_c * 18.0f);
    }
    if (arg4 != 0) {
        {
            f32 *rt_4 = &M2C_FIELD(arg4, f32 *, 0);
            rt_4[0] = 0.0f;
            rt_4[1] = 0.0f;
            rt_4[2] = 0.0f;
        }
    }
}
