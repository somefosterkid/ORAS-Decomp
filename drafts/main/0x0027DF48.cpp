//@flags: fpreg
//! 0x0027DF48 sub_main_0027DF48
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_sub_001797E4_Arg0.h"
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


extern "C" s32 sub_main_00161244(...);
extern "C" s32 sub_main_0016239C(...);
extern "C" s32 sub_main_00163BB8(...);
extern "C" s32 sub_main_00163CD0(...);
extern "C" s32 sub_main_00163ED0(...);
extern "C" s32 sub_main_00163EE8(...);
extern "C" s32 sub_main_0016ACB8(...);
extern "C" s32 sub_main_001735A0(...);
extern "C" s32 sub_main_0017363C(...);
extern "C" s32 sub_main_001736A0(...);
extern "C" void sub_main_001797E4(Unk_sub_001797E4_Arg0 *, u32, u32);
extern "C" u8 *sub_main_0017F058(...);











extern s32 data_005DAC48;
extern s32 sub_main_00280564;

extern u8 data_00669164[];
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
extern undefined4 data_0027E104;
extern int data_0027E108;
extern u8 data_0027E10C[];
extern "C" s32 sub_main_0027DF48(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
  undefined1 auStack_78 [64];
    s32 arg1_c = arg1;
    u8 *arg0_c = arg0;
    s32 arg4_c = arg4;
    Unk_sub_001797E4_Arg0 sp0;
    s32 *sp40;
    s32 sp4C;
    s32 temp_r4;
    s32 temp_r5;
    u32 var_r4;
    u8 *var_r0;

    var_r0 = sub_main_0017F058(arg0_c, arg1_c);
    if (var_r0 != 0) {
        var_r0 = M2C_FIELD(var_r0, u8 **, 0xC);
    }
    sub_main_001736A0(&sp40, var_r0 + 0x58);
    sub_main_00163BB8(&sp0);
    sub_main_001735A0(&sp0, M2C_FIELD(arg0, u16 *, 0x20), 1);
    if (sub_main_00163EE8(&sp0, arg1_c) != 0) {
    sub_main_00163ED0(auStack_78,9);
        sp4C = (s32) (M2C_FIELD(arg2, s32 *, 4) - M2C_FIELD(arg2, u32 *, 0)) >> 3;
        sub_main_001797E4(&sp0, (u32) &sp4C, 4U);
        temp_r5 = M2C_FIELD(arg2, s32 *, 4);
        var_r4 = M2C_FIELD(arg2, u32 *, 0);
        if (var_r4 != temp_r5) {
            do {
                sub_main_001797E4(&sp0, var_r4, 8U);
                var_r4 += 8;
            } while (var_r4 != temp_r5);
        }
        sub_main_001797E4(&sp0, arg3 + 8, 8U);
        sub_main_001797E4(&sp0, arg3 + 0x14, 4U);
        sub_main_001797E4(&sp0, arg3 + 0x10 + 8, 2U);
        sub_main_001797E4(&sp0, arg3 + 0x1C, 1U);
        sub_main_001797E4(&sp0, arg3 + 0x20, 8U);
        if (arg1_c != 0) {
            sub_main_0016239C(arg1_c, arg4_c);
            sub_main_0016239C(arg1_c, arg5);
        }
        M2C_FIELD(&data_00669164, s32 **, 0x20) = &sub_main_00280564;
        if (M2C_FIELD(arg0_c, u8 *, 0x34) != 0) {
            if (sub_main_0016ACB8(arg0_c, 0x10) != 0) {
                sub_main_0017363C(&sp40);
            }
        }
        temp_r4 = sub_main_00161244(arg0_c, arg1_c, &sp0);
        sub_main_00163CD0(&sp0);
        sp40 = &data_005DAC48;
        sub_main_0017363C(&sp40);
        return temp_r4;
    }
    sub_main_00163CD0(&sp0);
    sp40 = &data_005DAC48;
    sub_main_0017363C(&sp40);
    return 0;
}
