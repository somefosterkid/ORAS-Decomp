//@flags: fpreg
//! 0x0018E160 sub_main_0018E160
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern int data_0018E2EC;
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
extern s32 data_005D6608;
extern "C" int * sub_main_0018E160(int *param_1,u8 *param_2)
{
  int *piVar1;
  int *iVar2;
  int *piVar3;
  uint uVar4;
    s32 *var_r0;
  int iVar5; int *iVar5_p;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar1 = (int *)sub_main_00184910(0xc);
  iVar2 = sub_main_00184910(0x300);
  ((int * *)piVar1)[2] = iVar2;
  *piVar1 = *param_1;
  piVar1[1] = 0x20;
  *param_1 = (int)piVar1;
  iVar2 = ((int * *)piVar1)[2];
  ((int * *)param_1)[2] = iVar2;
  ((int * *)param_1)[3] = iVar2 + 0x300;
  ((int * *)param_1)[4] = iVar2;
  ((int * *)param_1)[2] = iVar2 + 0x18;
  *(int * *)(iVar2)= iVar2;
  *(int *)(param_1[4] + 4) = param_1[4];
  iVar2 = *(int * *)&data_0018E2EC;
  piVar7 = *(int **)(param_2 + 0x10);
  iVar6 = *(int *)param_1[4];
  for (piVar1 = (int *)*piVar7; piVar1 != piVar7; piVar1 = (int *)*piVar1) {
    piVar3 = (int *)param_1[1];
    if (piVar3 == (int *)0x0) {
      if (param_1[2] == param_1[3]) {
        if (*param_1 == 0) {
          uVar8 = 0x20;
        }
        else {
          uVar4 = *(uint *)(*param_1 + 4);
          uVar8 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
          if (uVar8 < uVar4 + 0x20) {
            uVar8 = uVar4 + 0x20;
          }
        }
        piVar3 = (int *)sub_main_00184910(0xc);
        iVar5_p = sub_main_00184910(uVar8 * 0x18);
        ((int * *)piVar3)[2] = iVar5_p;
        *piVar3 = *param_1;
        piVar3[1] = uVar8;
        *param_1 = (int)piVar3;
        iVar5 = piVar3[2];
        param_1[2] = iVar5;
        param_1[3] = iVar5 + uVar8 * 0x18;
      }
                var_r0 = M2C_FIELD(param_1, s32 **, 8);
                M2C_FIELD(param_1, s32 **, 8) = (s32 *) (var_r0 + 0x18);
    }
    else {
      param_1[1] = *piVar3;
    }
    if (piVar3 + 2 != (int *)0x0) {
      ((int * *)piVar3)[2] = iVar2;
      piVar3[3] = piVar1[3];
      piVar3[4] = piVar1[4];
      piVar3[5] = piVar1[5];
    }
    *piVar3 = iVar6;
    piVar3[1] = *(int *)(iVar6 + 4);
    **(int * * *)(iVar6 + 4) = piVar3;
    *(int **)(iVar6 + 4) = piVar3;
    param_1[5] = param_1[5] + 1;
  }
  return param_1;
}

