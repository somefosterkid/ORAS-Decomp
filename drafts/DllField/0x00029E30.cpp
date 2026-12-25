//@flags: fpreg
//! DllField:0x00029E30 sub_DllField_00029E30
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventTurn.h"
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


extern "C" s32 sub_DllField_00000E90(Vec3 *, s32, Vec3 *);
extern "C" f32 sub_DllField_00000FD0(f32, f32, f32);






#include "DllField/Unk_DllField_0009224C.h"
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
extern "C" f32 sub_DllField_00029E30(s32 arg_q0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 arg3_l = arg3;
    u8 * arg2_l = arg2;
    u8 * arg1_l = arg1;
    u8 *arg2_s = arg2_l;
    f32 var_s17 = 0.0f;
    if (arg3_l != 0) {
        s32 temp_r5;
        s32 temp_r5b;
        Vec3 sp14;
        temp_r5 = M2C_FIELD(arg2_l, s32 *, 0x70);
        temp_r5b = temp_r5;
        const f32 kept1 = 0.0f;
        M2C_FIELD(&sp14, Vec3 *, 0).Set(M2C_FIELD(arg2_l, f32 *, 0x6C), kept1, (f32) M2C_FIELD(arg2_s, f32 *, 0x74));
        if (sub_DllField_00000E90(&sp14, 0, &sp14) != 0) {
            f32 var_s0_2;
            f32 var_s0;
            f32 temp_s17;
            f32 temp_s0;
            Vec3 sp0;
            M2C_FIELD(&sp0, Vec3 *, 0).Set(M2C_FIELD(arg1_l, f32 *, 0x18), kept1, (f32) M2C_FIELD(arg1_l, f32 *, 0x20));
            sub_DllField_0009224C(&sp0, &sp0);
            temp_s0 = (M2C_FIELD(&sp0, Vec3 *, 0x0).x * sp14.x) + (M2C_FIELD(&sp0, Vec3 *, 0x0).y * sp14.y) + (M2C_FIELD(&sp0, Vec3 *, 0x0).z * sp14.z);
            var_s0 = FieldAcos(temp_s0);
            temp_s17 = (sub_DllField_00000FD0(var_s0, kept1, data_005A5730) - 0.5f) * -2.0f;
            var_s0_2 = FieldAcos(M2C_BITWISE(f32, temp_r5b));
            var_s17 = var_s0_2 * temp_s17;
        }
    }
    return var_s17;
}
