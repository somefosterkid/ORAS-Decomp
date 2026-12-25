//@flags: noai
//! DllBattle:0x0002A6B0 sub_DllBattle_0002A6B0
#include "types.h"

// kept for its caller
namespace u_0002AB7C {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000430(undefined4 *, undefined4 *, int);
extern "C" void sub_DllBattle_00063FB4(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_DllBattle_000D3AFC(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_DllBattle_0002AB7C(u8 *param_1,u8 *param_2)
{
    u8 * param_1_in = param_1;
    u8 * param_2_in = param_2;
    undefined4 uVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    uVar1 = *(undefined4 *)(param_2_in + 0xf8);
    uVar2 = *(undefined4 *)(param_2_in + 0xfc);
    uVar3 = *(undefined4 *)(param_2_in + 0x100);
    *(undefined4 *)(param_1_in + 0xf4) = *(undefined4 *)(param_2_in + 0xf4);
    *(undefined4 *)(param_1_in + 0xf8) = uVar1;
    *(undefined4 *)(param_1_in + 0xfc) = uVar2;
    *(undefined4 *)(param_1_in + 0x100) = uVar3;
    undefined4 * val = (undefined4 *)(param_1_in + 0x104);
    undefined4 * val_2 = (undefined4 *)(param_2_in + 0x104);
    sub_DllBattle_000D3AFC(val,val_2);
    *(undefined2 *)(param_1_in + 0x14e) = *(undefined2 *)(param_2_in + 0x14e);
    *(undefined2 *)(param_1_in + 0x150) = *(undefined2 *)(param_2_in + 0x150);
    *(undefined1 *)(param_1_in + 0x152) = *(undefined1 *)(param_2_in + 0x152);
    *(undefined1 *)(param_1_in + 0x153) = *(undefined1 *)(param_2_in + 0x153);
    *(undefined1 *)(param_1_in + 0x154) = *(undefined1 *)(param_2_in + 0x154);
    *(undefined1 *)(param_1_in + 0x155) = *(undefined1 *)(param_2_in + 0x155);
    *(undefined1 *)(param_1_in + 0x156) = *(undefined1 *)(param_2_in + 0x156);
    *(undefined1 *)(param_1_in + 0x157) = *(undefined1 *)(param_2_in + 0x157);
    *(undefined2 *)(param_1_in + 0x158) = *(undefined2 *)(param_2_in + 0x158);
    *(undefined2 *)(param_1_in + 0x15a) = *(undefined2 *)(param_2_in + 0x15a);
    *(undefined2 *)(param_1_in + 0x15c) = *(undefined2 *)(param_2_in + 0x15c);
    *(undefined1 *)(param_1_in + 0x15e) = *(undefined1 *)(param_2_in + 0x15e);
    *(undefined2 *)(param_1_in + 0x160) = *(undefined2 *)(param_2_in + 0x160);
    *(undefined2 *)(param_1_in + 0x162) = *(undefined2 *)(param_2_in + 0x162);
    *(undefined2 *)(param_1_in + 0x164) = *(undefined2 *)(param_2_in + 0x164);
    *(undefined1 *)(param_1_in + 0x205) = *(undefined1 *)(param_2_in + 0x205);
    *(undefined1 *)(param_1_in + 0x206) = *(undefined1 *)(param_2_in + 0x206);
    u8 * dst200 = param_1_in + 0x200;
    u8 * src200 = param_2_in + 0x200;
    *(undefined2 *)(dst200 + 8) = *(undefined2 *)(src200 + 8);
    *(undefined2 *)(dst200 + 0xa) = *(undefined2 *)(src200 + 0xa);
    *(undefined1 *)(param_1_in + 0x20c) = *(undefined1 *)(param_2_in + 0x20c);
    sub_DllBattle_00000430((undefined4 *)(param_1_in + 0x116),(undefined4 *)(param_2_in + 0x116),0x38);
    *(undefined2 *)(param_1_in + 0x166) = *(undefined2 *)(param_2_in + 0x166);
    *(undefined1 *)(param_1_in + 0x168) = *(undefined1 *)(param_2_in + 0x168);
    *(undefined2 *)(param_1_in + 0x169) = *(undefined2 *)(param_2_in + 0x169);
    *(undefined1 *)(param_1_in + 0x16b) = *(undefined1 *)(param_2_in + 0x16b);
    sub_DllBattle_00063FB4((undefined4 *)(param_1_in + 0x16d),(undefined4 *)(param_2_in + 0x16d));
    sub_DllBattle_00000430((undefined4 *)(param_1_in + 0x172),(undefined4 *)(param_2_in + 0x172),0x90);
    *(undefined2 *)(dst200 + 2) = *(undefined2 *)(src200 + 2);
    *(undefined1 *)(dst200 + 4) = *(undefined1 *)(src200 + 4);
    return;
}
}
using ::u_0002AB7C::sub_DllBattle_0002AB7C;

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

extern "C" void sub_DllBattle_00000430(void *dst, const void *src, u32 n);
extern "C" void sub_DllBattle_000003E8(void *dst, const void *src, u32 n);
extern "C" u8 sub_DllBattle_000009A8(u16 a, s32 b);
extern u8 data_DllBattle_00007978[];
extern u8 data_DllBattle_00007A6C[];

extern "C" s32 sub_DllBattle_0002A6B0(u8 *arg0, u8 *arg1) {
    u8 *at_6;
    u8 *arg1_c = arg1;
    u8 *sp0;
    u8 *sp0_c;
    u8 *temp_r2;
    u8 *temp_r4;
    u16 temp_r0;
    u16 temp_r5;
    u16 temp_r5_c;
    u8 temp_r6;
    s32 var_r4;
    s32 var_r5;
    if ((M2C_FIELD(arg0, u8 *, 0x1B) & 0x20) || (M2C_FIELD(arg1_c, u8 *, 0x1B) & 0x20) || (M2C_FIELD(arg1_c, u16 *, 0x208) != 0)) {
        return 0;
    }
    sp0 = &M2C_FIELD(arg0, u8 *, 0x116);
    sp0_c = sp0;
    u8 * arg0_in = arg0;
    sub_DllBattle_00000430(&data_DllBattle_00007A6C, sp0_c, 0x38);
    sub_DllBattle_000003E8(&data_DllBattle_00007978, arg0_in, 0xF4);
    {
        u8 rc = M2C_FIELD(arg0_in, u8 *, 0x154);
        temp_r6 = rc;
    }
    temp_r5 = M2C_FIELD(arg0_in, u16 *, 0x208);
    temp_r5_c = temp_r5;
    if (M2C_FIELD(arg1_c, u8 *, 0x16A) & 2) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    sub_DllBattle_0002AB7C(arg0_in, arg1_c);
    u8 *arg0_in_100 = arg0_in + 0x100;
    M2C_FIELD(arg0_in_100, s16 *, 0x66) = 0;
    M2C_FIELD(arg0_in, u8 *, 0x168) = 0;
    M2C_FIELD((arg0_in + 0x100 + 1), s16 *, 0x68) = 0;
    M2C_FIELD(arg0_in, u8 *, 0x16B) = 0;
    sub_DllBattle_000003E8(arg0_in, &data_DllBattle_00007978, 0xF4);
    M2C_FIELD(arg0_in, u16 *, 0x208) = temp_r5_c;
    sub_DllBattle_00000430(sp0_c, &data_DllBattle_00007A6C, 0x38);
    {
        u8 *at_5 = &M2C_FIELD(arg0_in, u8 *, 0x154);
        *at_5 = temp_r6;
    }
    if (var_r4 != 0) {
        at_6 = &M2C_FIELD(arg0_in, u8 *, 0x16A);
        *at_6 = (u8) (M2C_FIELD(arg0_in, u8 *, 0x16A) | 2);
    }
    var_r5 = 0;
    do {
        temp_r2 = arg0_in + (var_r5 * 0xE);
        u16 ahead = M2C_FIELD((arg1_c + (var_r5 * 0xE)), u16 *, 0x11C);
        temp_r4 = &M2C_FIELD(temp_r2, u8 *, 0x11C);
        temp_r0 = ahead;
        {
            u16 *at = &M2C_FIELD(temp_r2, u16 *, 0x11C);
            *at = temp_r0;
        }
        M2C_FIELD(temp_r2, u8 *, 0x121) = (u8) (M2C_FIELD(temp_r2, u8 *, 0x121) & ~0xFF);
        if (temp_r0 == 0) {
            M2C_FIELD(temp_r4, u8 *, 3) = 0;
        } else {
            M2C_FIELD(temp_r4, u8 *, 3) = sub_DllBattle_000009A8(temp_r0, 0);
        }
        var_r5 += 1;
        if ((u32) M2C_FIELD(temp_r4, u8 *, 3) > 5U) {
            M2C_FIELD(temp_r4, u8 *, 3) = 5;
        }
        M2C_FIELD(temp_r4, u8 *, 2) = M2C_FIELD(temp_r4, u8 *, 3);
        M2C_FIELD((temp_r2 + 0x100 + 0x16), s8 *, 0xC) = 0;
    } while (var_r5 < 4);
    M2C_FIELD(arg0_in, s16 *, 0x15A) = 0x2710;
    M2C_FIELD(arg0_in, s16 *, 0x158) = 0;
    M2C_FIELD(arg0_in, s16 *, 0x162) = 0;
    M2C_FIELD(arg0_in, s16 *, 0x160) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x157) = 0x12;
    M2C_FIELD(arg0_in, s16 *, 0x15C) = 0;
    M2C_FIELD(arg0_in, u8 *, 0x1B) = (u8) (M2C_FIELD(arg0_in, u8 *, 0x1B) | 0x20);
    return 1;
}
