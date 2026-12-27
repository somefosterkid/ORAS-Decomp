//@flags: O2
//! 0x00329938 sub_main_00329938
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
//! 0x00329938 sub_main_00329938
extern "C" void sub_main_00329938(u8 *arg0, u8 *arg1, u32 arg2) {
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_3;
    s32 temp_r7_3_c;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 var_r3_2;
    u32 var_r2;
    u32 var_r3;
    u8 *temp_r6_2;
    u8 *temp_r6_2_c;
    u8 *temp_r6_3;
    u8 *temp_r7_2;
    u8 *temp_r8;
    u8 *var_r1;
    var_r1 = arg1;
    var_r2 = arg2;
    var_r3 = M2C_FIELD(arg0, u8 *, 1);
    if ((u32) var_r3 < var_r2) {
        var_r3 = var_r2;
    }
    M2C_FIELD(arg0, u8 *, 1) = var_r3;
    if (var_r2 != 0) {
        var_r3_2 = 0;
        do {
            f32 vl0 = M2C_FIELD(var_r1, f32 *, 0);
            f32 vl1 = M2C_FIELD(var_r1, f32 *, 4);
            temp_r7 = (var_r3_2 << 5) + 8;
            temp_r8 = M2C_FIELD(arg0, u8 * *, 4) + (var_r3_2 << 5);
            temp_r6 = (var_r3_2 << 5) + 0x10;
            temp_sb = (var_r3_2 << 5) + 0x18;
            f32 vs2 = (f32) vl0;
            f32 vs3 = (f32) vl1;
            M2C_FIELD(temp_r8, f32 *, 0) = vs2;
            M2C_FIELD(temp_r8, f32 *, 4) = vs3;
            var_r2 -= 1;
            var_r3_2 += 1;
            temp_r7_2 = temp_r7 + M2C_FIELD(arg0, u8 * *, 4);
            f32 vs4 = (f32) M2C_FIELD(var_r1, f32 *, 8);
            f32 vs5 = (f32) M2C_FIELD((var_r1 + 8), f32 *, 4);
            M2C_FIELD(temp_r7_2, f32 *, 0) = vs4;
            M2C_FIELD(temp_r7_2, f32 *, 4) = vs5;
            temp_r6_2 = temp_r6 + M2C_FIELD(arg0, u8 * *, 4);
            temp_r6_2_c = temp_r6_2;
            s32 word0 = (s32) ((s32) M2C_FIELD(var_r1, s32 *, 0x10));
            f32 word1 = (f32) ((f32) M2C_FIELD(var_r1, f32 *, 0x14));
            M2C_FIELD(temp_r6_2_c, s32 *, 0) = word0;
            M2C_FIELD(temp_r6_2_c, f32 *, 4) = word1;
            temp_r7_3 = M2C_FIELD(var_r1, s32 *, 0x18);
            temp_r7_3_c = temp_r7_3;
            s32 h0 = 0x18;
            {
                s32 rc = M2C_FIELD((var_r1 + h0), s32 *, 4);
                temp_r8_2 = rc;
            }
            var_r1 += 0x20;
            {
                u8 * rc = M2C_FIELD(arg0, u8 * *, 4) + temp_sb;
                temp_r6_3 = rc;
            }
            {
                s32 *rt_2 = &M2C_FIELD(temp_r6_3, s32 *, 0);
                rt_2[0] = temp_r7_3_c;
                rt_2[1] = temp_r8_2;
            }
        } while (arg2 != 0);
    }
}
