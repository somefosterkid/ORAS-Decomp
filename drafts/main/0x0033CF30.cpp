//@flags: fpreg
//! 0x0033CF30 sub_main_0033CF30
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_main_003613D0(s32, s32, s8, f32 *);
extern "C" s32 sub_main_004C6634(Vec3 *, s32, s32, s32);
extern "C" u8 *sub_main_004C8C24(...);
extern "C" u8 *sub_main_004C9138(...);




#include "Unk_main_vtable_005DE89C.h"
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
extern "C" void sub_main_0033CF30(u8 *arg0, s32 arg1, s32 arg2) {
    s32 h4;
    s32 h1 = arg1;
    s32 arg2_c = arg2;
    Vec3 sp0;
    Vec3 spC;
    u8 *temp_r1;
    u8 *temp_r1_c;
    u8 *temp_r0;
    u8 *var_r4;
    sub_main_004C9138(h1, arg2_c);
    s32 arg1_s = h1;
    s32 h7 = arg2_c;
    {
        arg1 = arg1_s;
        h1 = arg1;
        u8 * rc = sub_main_004C9138(h1, h7);
        var_r4 = rc;
    }
    temp_r1 = sub_main_004C8C24(arg1_s);
    temp_r0 = var_r4 + 0x28;
    sp0 = M2C_FIELD(var_r4, Vec3 *, 0x28);
    temp_r1_c = temp_r1;
    for (;;) {
        var_r4 = M2C_FIELD(var_r4, u8 **, 0xC);
        if (!(var_r4 == 0)) {
            if (var_r4 == temp_r1_c) {
                goto block_4;
            }
            goto block_5;
        }
block_4:
        Vec3* a_97 = &spC;
        u32 h2 = M2C_FIELD(arg0, s32 *, 0x5C);
        sub_main_004C6634(a_97, h2, 0, 0x79);
        f32 * h5 = &sp0.x;
        sp0.x -= spC.x;
        sp0.y -= spC.y;
        sp0.z -= spC.z;
        h4 = M2C_FIELD(arg0, s32 *, 0x5C);
        sub_main_003613D0(h4, 193, 0xC1, h5);
        return;
block_5:
        u8 * h0 = var_r4;
        sp0.x += M2C_FIELD(h0, f32 *, 0x28);
        f32 h3 = M2C_FIELD(var_r4, f32 *, 0x2C);
        sp0.y += h3;
        sp0.z += M2C_FIELD(var_r4, f32 *, 0x30);
    }
}
