//@flags: O2
//! 0x00308454 sub_main_00308454
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern "C" void sub_main_00308454(u8 *param_1)
{
    undefined4 *puVar1;
    s8 uVar2;
    s8 uVar3;
    uint uVar5;
    int iVar6;
    uint uVar7;
    int iVar8;
    u32 var_r1;
    u32 temp_r1 = M2C_FIELD(param_1, u32 *, 0x24);
    u32 temp_r2 = M2C_FIELD(param_1, u32 *, 0x20);
    s32 temp_ip = temp_r1 - temp_r2;
    s32 temp_ip_2 = (temp_ip >> 3) + 1;
    if (temp_r1 > temp_r2) {
        var_r1 = (u32) (temp_ip << 0x1C) >> 0x1F;
    } else {
        var_r1 = 0;
    }
    s32 var_r1_2 = var_r1 + 1;
    if (temp_ip_2 > var_r1_2) {
        do {
            var_r1_2 += 2;
        } while (temp_ip_2 > var_r1_2);
    }
    M2C_FIELD(param_1, u32 *, 0x24) = temp_r2;
    u32 temp_r1_2 = M2C_FIELD(param_1, u32 *, 0x34);
    {
        u32 temp_r2_2 = ((u32 *) (&M2C_FIELD(param_1, u32 *, 0x30)))[0];
        if (temp_r1_2 > temp_r2_2) {
            uVar3 = (u32) ((temp_r1_2 - temp_r2_2) << 0x1C) >> 0x1F;
        } else {
            uVar3 = 0;
        }
        int iVar4 = uVar3 + 1;
        s32 temp_r3 = ((s32) (temp_r1_2 - temp_r2_2) >> 3) + 1;
        if (temp_r3 > iVar4) {
            do {
                iVar4 += 2;
            } while (temp_r3 > iVar4);
        }
        ((u32 *) (&M2C_FIELD(param_1, u32 *, 0x30)))[1] = temp_r2_2;
        u8 * temp_r3_2 = M2C_FIELD((param_1 + 0x10), u8 **, 4);
        u8 * var_r0 = M2C_FIELD(param_1, u8 **, 0x10);
        u8 * temp_r3_2_in_3 = temp_r3_2;
        s32 var_r2 = 1;
        u8 * temp_r3_2_in_2 = temp_r3_2_in_3;
        if ((s32) ((((temp_r3_2_in_2 - var_r0) / 12) - ((s32) ((temp_r3_2_in_2 - var_r0) / 6) >> 0x1F)) + 1) > 1) {
            u8 * temp_r3_2_in = temp_r3_2_in_2;
            s32 temp_ip_3 = (((temp_r3_2_in - var_r0) / 12) - ((s32) ((temp_r3_2_in - var_r0) / 6) >> 0x1F)) + 1;
            do {
                u8 * temp_r1_3 = M2C_FIELD(var_r0, u8 **, 4);
                var_r2 += 1;
                M2C_FIELD(temp_r1_3, s32 *, 0xC) = 0;
                u8 *part = temp_r1_3 + 0x10;
                M2C_FIELD(part, s32 *, 0x0) = 0;
                M2C_FIELD(part, f32 *, 0xC) = (f32) M2C_FIELD(part, f32 *, 0x8);
                M2C_FIELD(temp_r1_3, s32 *, 0x48) = (s32) M2C_FIELD(temp_r1_3, s32 *, 0x44);
                M2C_FIELD(var_r0, s32 *, 0) = -1;
                var_r0 += 0xC;
            } while (temp_ip_3 > var_r2);
        }
    }
}

