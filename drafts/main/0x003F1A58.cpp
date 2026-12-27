//@flags: fpregNoai
//! 0x003F1A58 sub_main_003F1A58
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include <math.h>

// kept for its caller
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



extern f32 data_005A4310;

extern "C" s32 sub_main_003EFA7C(u8 *arg0) {
        f32 z;
    if (M2C_FIELD(arg0, u16 *, 0) == 1) {
        z = M2C_FIELD(arg0, f32 *, 0x1C);
        f32 y = M2C_FIELD(arg0, f32 *, 0x18);
        f32 a = M2C_FIELD(arg0, f32 *, 0x14) + y + z;
        if (!(fabsf(a - 3.0f) > data_005A4310)) {
            return 1;
        }
        
        f32 b = (M2C_FIELD(arg0, f32 *, 0x20)) + ((f32 *)(arg0 + 0x24))[0] + ((f32 *)(arg0 + 0x24))[1];
        if (!(fabsf(b - 3.0f) > data_005A4310)) {
            return 1;
        }
    }
    return 0;
}

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019C2D8(...);
extern "C" void sub_main_0019C430(...);
extern "C" void sub_main_003F413C(...);
extern "C" int sub_main_0019C2D8_r(...);
extern "C" void sub_main_003F1A58(u8 * param_1, undefined4 * param_2) {
    int iVar1;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    undefined4 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined1 auStack_40 [56];
    uVar4 = param_2[2];
    uVar3 = param_2[1];
    uVar5 = param_2[3];
    uVar6 = param_2[4];
    uVar7 = param_2[5];
    uVar8 = param_2[6];
    uVar9 = param_2[7];
    *(undefined4 *)(param_1 + 0xe8) = *param_2;
    *(undefined4 *)(param_1 + 0xec) = uVar3;
    *(undefined4 *)(param_1 + 0xf0) = uVar4;
    *(undefined4 *)(param_1 + 0xf4) = uVar5;
    *(undefined4 *)(param_1 + 0xf8) = uVar6;
    *(undefined4 *)(param_1 + 0xfc) = uVar7;
    *(undefined4 *)(param_1 + 0x100) = uVar8;
    *(undefined4 *)(param_1 + 0x104) = uVar9;
    uVar9 = param_2[10];
    uVar3 = param_2[8];
    uVar4 = param_2[9];
    {
        *(undefined4 *)((param_1 + 0x108) + 0x8) = param_2[10];
        *(undefined4 *)((param_1 + 0x108) + 0x0) = uVar3;
        *(undefined4 *)((param_1 + 0x108) + 0x4) = uVar4;
    }
    iVar1 = sub_main_003EFA7C(param_1 + 0xe8);
    if (iVar1 != 0) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000000;
    }
    if (nw::ut::CheckFlag<u32>(*(uint *)(param_1 + 4), 2U)) {
        sub_main_0019C430(auStack_40,*(undefined4 *)(*(int *)(param_1 + 0x8a0) + 0x7c), *(int *)(param_1 + 0x8a0),param_1 + 0xe8);
        iVar1 = sub_main_0019C2D8_r(auStack_40, param_1 + 0x114);
        if (iVar1 == 0) {
            sub_main_003F413C(param_1,auStack_40);
        } else {
            *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000000;
        }
    }
    return;
}
