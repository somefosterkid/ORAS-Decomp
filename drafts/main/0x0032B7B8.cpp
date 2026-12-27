//! 0x0032B7B8 sub_main_0032B7B8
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


extern "C" s32 sub_main_0032B9E0(s32, float *, float *, float, float);
extern "C" f32 sub_main_0032DFAC(f32 x, f32 lo, f32 hi, f32 vlo, f32 vhi);
extern "C" f32 sub_main_004F3FE0(float);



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
extern "C" void sub_main_0032B7B8(s32 arg0, f32 *arg1, f32 *arg2, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, f32 arg_s4, f32 arg_s5) {
    f32 h5;
    f32 h2 = arg_s4;
    f32 sp0;
    f32 sp4;
    f32 temp_s19;
    f32 temp_s19_c;
    f32 temp_s19_2;
    f32 temp_s4;
    f32 var_s16;
    {
        f32 var_s17;
        f32 h0 = arg_s1;
        sub_main_0032B9E0(arg0, &sp0, &sp4, h0, arg_s0);
        f32 neg4 = -arg_s4;
        f32 neg3 = -arg_s3;
        arg_s0 = arg_s4;
        if (!(sp0 >= neg4)) {
            {
                h5 = 0.0f;
                var_s17 = sub_main_0032DFAC(sp0, -3.1415927f, neg4, h5, (f32)-1.0f);
            }
            var_s16 = 1.0f;
        } else if (sp0 < -1.5707964f) {
            var_s17 = -1.0f;
            {
                f32 h8 = -1.5707964f;
                var_s16 = sub_main_0032DFAC(sp0, neg4, h8, 1.0f, (f32)0.0f);
            }
        } else if (!(sp0 >= neg3)) {
            var_s17 = -1.0f;
            {
                var_s16 = sub_main_0032DFAC(sp0, -1.5707964f, neg3, 0.0f, (f32)-1.0f);
            }
        } else if (!(sp0 >= arg_s3)) {
            f32 h12 = -1.0f;
            var_s17 = sub_main_0032DFAC(sp0, neg3, arg_s3, h12, 1.0f);
            var_s16 = -1.0f;
        } else if (sp0 < 1.5707964f) {
            f32 h4 = arg_s3;
            neg3 = 1.5707964f;
            {
                f32 h10 = (f32)0.0f;
                var_s16 = sub_main_0032DFAC(sp0, h4, neg3, -1.0f, h10);
            }
            var_s17 = 1.0f;
        } else if (!(sp0 >= arg_s4)) {
            var_s17 = 1.0f;
            {
                var_s16 = sub_main_0032DFAC(sp0, 1.5707964f, arg_s0, 0.0f, (f32)1.0f);
            }
        } else {
            {
                var_s17 = sub_main_0032DFAC(sp0, arg_s0, 3.1415927f, 1.0f, (f32)0.0f);
            }
            var_s16 = 1.0f;
        }
        {
            f32 rc = sub_main_004F3FE0(arg_s3);
            temp_s19 = rc;
        }
        temp_s19_c = temp_s19;
        f32 h9 = sub_main_004F3FE0(h2);
        f32 h6 = temp_s19_c + h9;
        h5 = arg_s2;
        temp_s19_2 = (h6) * 0.5f;
        {
            h6 = temp_s19_2;
            f32 h1 = arg_s4;
            temp_s4 = ((arg_s5 * sp4) * var_s16) + ((h6 / (h6 - sub_main_004F3FE0(h1))) * (1.0f - sp4));
        }
        *arg1 = sp4 * var_s17 * h5;
    }
    f32 h3 = temp_s4;
    *arg2 = h3 + 1.0f + arg_s5;
}
