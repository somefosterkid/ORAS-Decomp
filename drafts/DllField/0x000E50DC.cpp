//@flags: fpreg
//! DllField:0x000E50DC sub_DllField_000E50DC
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


extern "C" s32 sub_DllField_00000B40(u8 **);
extern "C" s32 sub_DllField_000025D0(u8 **, int);
extern "C" s32 sub_DllField_00002600(u8 **);
extern "C" u8 *sub_DllField_000037D0(s32, s32);
extern "C" u8 *sub_DllField_000037D8(s32, s32);
extern "C" s32 sub_DllField_000037E0(int);
extern "C" u8 **sub_DllField_000037E8(u8 *, s32, s32);
extern "C" s32 sub_DllField_000037F0(u8 **, int);
extern "C" s32 sub_DllField_000037F8(...);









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
extern "C" int sub_DllField_00002E70(int, int);
extern "C" u8 sub_DllField_000E50DC(u8 *arg0) {
    s32 temp_r1;
    s32 var_r6;
    u16 var_r1;
    u32 temp_r2;
    u8 var_r0;
    s32 var_r2;
    u8 **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r7;
    {
        u8 * rc = sub_DllField_000037D0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10));
        temp_r7 = rc;
    }
    temp_r0 = sub_DllField_000037D8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10));
    var_r2 = M2C_FIELD(temp_r0, u8 *, 0x68);
    if (var_r2 == 0) {
        var_r2 = sub_DllField_000037E0(100) + 1;
    }
    temp_r0_2 = sub_DllField_000037E8(temp_r0, M2C_FIELD(arg0, s32 *, 4), var_r2);
    sub_DllField_000037F0(temp_r0_2, 1);
    var_r1 = M2C_FIELD(temp_r0, u16 *, 0x3E);
    if (M2C_FIELD(temp_r0, u8 *, 0x69) != 0) {
        var_r1 = M2C_FIELD(temp_r0, u16 *, 0x3C);
    }
    s32 *at1 = &M2C_FIELD(temp_r7, s32 *, 0x4C);
    s32 * at1_in = at1;
    temp_r2 = ((u32) ((*at1_in)) / 10000U);
    u8 ** arg1_0 = temp_r0_2;
    u32 arg1_2 = temp_r2;
    u16 arg2_1 = var_r1;
    u32 arg2_2 = arg1_2;
    sub_DllField_000037F8(arg1_0, arg2_1, arg2_2, ((u32) (((*at1_in) + (temp_r2 * -0x2710))) / 100U), (*at1_in) + ((((u32) ((*at1_in)) / 100U)) * -0x64));
    u8 ** temp_r0_2_in = temp_r0_2;
    if (temp_r0_2_in != 0) {
        temp_r1 = (sub_DllField_00000B40(temp_r0_2_in) - 0x200) - 0xCF;
        if ((temp_r1 == 0) && (sub_DllField_00002600(temp_r0_2_in) != 0) && (sub_DllField_000025D0(temp_r0_2_in, 3) == 0)) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        M2C_FIELD(*temp_r0_2_in, s32 (**)(u8 **), 8)(temp_r0_2_in);
        if (var_r6 != 0) {
            return 5U;
        }
    }
    var_r0 = M2C_FIELD(sub_DllField_000037D8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10)), u8 *, 0x69);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
