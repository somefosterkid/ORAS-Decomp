//@flags: fpregO2
//! 0x002DF34C sub_main_002DF34C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005AEEA0[];
extern int data_005AEFA0[];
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
extern "C" void sub_main_002DF34C(u8 *param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
    s32 var_r6_3;
    s32 var_r6_4;
  
  iVar10 = 0;
  piVar9 = (int *)(param_1 + 0x18);
  piVar2 = data_005AEEA0;
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  piVar8 = piVar9;
  uVar11 = *(uint *)(param_1 + 0x10);
  do {
    uVar3 = uVar3 + (uVar4 & uVar5 | uVar11 & ~uVar4) + *piVar8 + *piVar2;
    uVar3 = uVar4 + (uVar3 >> 0x19 | uVar3 * 0x80);
    uVar11 = uVar11 + (uVar5 & ~uVar3 | uVar3 & uVar4) + piVar8[1] + piVar2[1];
    piVar6 = piVar8 + 3;
    uVar11 = uVar3 + (uVar11 >> 0x14 | uVar11 * 0x1000);
    piVar1 = piVar2 + 3;
    uVar5 = uVar5 + (uVar11 & uVar3 | uVar4 & ~uVar11) + piVar8[2] + piVar2[2];
    piVar8 = piVar8 + 4;
    uVar5 = uVar11 + (uVar5 >> 0xf | uVar5 * 0x20000);
    piVar2 = piVar2 + 4;
    uVar4 = uVar4 + (uVar5 & uVar11 | uVar3 & ~uVar5) + *piVar6 + *piVar1;
    iVar10 = iVar10 + 1;
    uVar4 = uVar5 + (uVar4 >> 10 | uVar4 * 0x400000);
  } while (iVar10 < 4);
  iVar10 = 0;
  piVar8 = data_005AEFA0;
  do {
    piVar6 = piVar8 + 2;
        piVar1 = piVar2 + 4;
    uVar3 = uVar3 + (uVar5 & ~uVar11 | uVar4 & uVar11) + piVar9[*piVar8] + *piVar2;
    uVar3 = uVar4 + (uVar3 >> 0x1b | uVar3 * 0x20);
    piVar7 = piVar8 + 3;
    uVar11 = uVar11 + (uVar3 & uVar5 | uVar4 & ~uVar5) + piVar9[piVar8[1]] + piVar2[1];
    piVar1 = piVar2 + 3;
    uVar11 = uVar3 + (uVar11 >> 0x17 | uVar11 * 0x200);
    piVar8 = piVar8 + 4;
    uVar5 = uVar5 + (uVar3 & ~uVar4 | uVar11 & uVar4) + piVar9[*piVar6] + piVar2[2];
    uVar5 = uVar11 + (uVar5 >> 0x12 | uVar5 * 0x4000);
    piVar2 = piVar2 + 4;
    uVar4 = uVar4 + (uVar11 & ~uVar3 | uVar5 & uVar3) + piVar9[*piVar7] + *piVar1;
    uVar4 = uVar5 + (uVar4 >> 0xc | uVar4 * 0x100000);
  } while (iVar10 < 4);
    var_r6_3 = 0;
  do {
    piVar6 = piVar8 + 2;
    piVar7 = piVar8 + 3;
    uVar11 = uVar11 + (uVar3 ^ uVar4 ^ uVar5) + piVar9[piVar8[1]] + piVar2[1];
    piVar1 = piVar2 + 3;
    uVar11 = uVar3 + (uVar11 >> 0x15 | uVar11 * 0x800);
    piVar8 = piVar8 + 4;
    uVar5 = uVar5 + (uVar11 ^ uVar3 ^ uVar4) + piVar9[*piVar6] + piVar2[2];
    iVar10 = iVar10 + 1;
    uVar5 = uVar11 + (uVar5 >> 0x10 | uVar5 * 0x10000);
    piVar2 = piVar2 + 4;
    uVar4 = uVar4 + (uVar5 ^ uVar11 ^ uVar3) + piVar9[*piVar7] + *piVar1;
    uVar4 = uVar5 + (uVar4 >> 9 | uVar4 * 0x800000);
  } while (iVar10 < 4);
    var_r6_4 = 0;
  do {
    uVar3 = uVar3 + ((~uVar11 | uVar4) ^ uVar5) + piVar9[*piVar8] + *piVar2;
    piVar6 = piVar8 + 2;
    uVar3 = uVar4 + (uVar3 >> 0x1a | uVar3 * 0x40);
    uVar11 = uVar11 + ((uVar3 | ~uVar5) ^ uVar4) + piVar9[piVar8[1]] + piVar2[1];
    piVar7 = piVar8 + 3;
    uVar11 = uVar3 + (uVar11 >> 0x16 | uVar11 * 0x400);
    piVar1 = piVar2 + 3;
    uVar5 = uVar5 + ((uVar11 | ~uVar4) ^ uVar3) + piVar9[*piVar6] + piVar2[2];
    piVar8 = piVar8 + 4;
    uVar5 = uVar11 + (uVar5 >> 0x11 | uVar5 * 0x8000);
    piVar2 = piVar2 + 4;
    uVar4 = uVar4 + ((~uVar3 | uVar5) ^ uVar11) + piVar9[*piVar7] + *piVar1;
    iVar10 = iVar10 + 1;
    uVar4 = uVar5 + (uVar4 >> 0xb | uVar4 * 0x200000);
  } while (iVar10 < 4);
  *(uint *)(param_1 + 4) = uVar3 + *(uint *)(param_1 + 4);
  *(uint *)(param_1 + 8) = uVar4 + *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 0xc) = uVar5 + *(uint *)(param_1 + 0xc);
  *(uint *)(param_1 + 0x10) = uVar11 + *(uint *)(param_1 + 0x10);
  return;
}

