//@flags: O2
//! 0x002793C4 sub_main_002793C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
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
extern "C" undefined4 sub_main_002793C4(u8 *param_1,u8 *param_2,int param_3)
{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
    s32 *spC;
  undefined4 uVar4; undefined4 *uVar4_p;
  uint uVar5;
  int iVar6;
  undefined4 auStack_38 [3];
  undefined4 auStack_2c [4];
  
  sub_main_001736A0(auStack_38,param_1 + 4);
  *(u8 * *)(param_2 + 8) = param_1;
  piVar1 = *(int **)(param_1 + 0x38);
  iVar6 = *(int *)(param_1 + 0x44);
  if (!(piVar1 == (int *)0x0)) {
    *(int *)(param_1 + 0x38) = *piVar1;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 == *(int **)(param_1 + 0x40)) {
      if (*(int *)(param_1 + 0x34) == 0) {
        uVar5 = 0x20;
      }
      else {
        uVar2 = *(uint *)(*(int *)(param_1 + 0x34) + 4);
        uVar5 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
        if (uVar5 < uVar2 + 0x20) {
          uVar5 = uVar2 + 0x20;
        }
      }
      puVar3 = (undefined4 *)sub_main_00184910(0xc);
      uVar4_p = sub_main_00184910(uVar5 * 0xc);
      ((undefined4 * *)puVar3)[2] = uVar4_p;
      *puVar3 = *(undefined4 *)(param_1 + 0x34);
      puVar3[1] = uVar5;
      *(undefined4 **)(param_1 + 0x34) = puVar3;
      piVar1 = (int *)puVar3[2];
      *(int **)(param_1 + 0x3c) = piVar1;
      *(int **)(param_1 + 0x40) = piVar1 + uVar5 * 3;
    }
    *(int **)(param_1 + 0x3c) = piVar1 + 3;
  }
  uVar4 = ((undefined4)data_005DAC48);
  if (piVar1 + 2 != (int *)0x0) {
    ((u8 * *)piVar1)[2] = param_2;
  }
  *piVar1 = iVar6;
  piVar1[1] = *(int *)(iVar6 + 4);
  **(int **)(iVar6 + 4) = (int)piVar1;
  *(int **)(iVar6 + 4) = piVar1;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  if (param_3 != 0) {
    sub_main_001736A0(auStack_2c,param_1 + 4);
    *(u8 * *)(param_1 + 0x4c) = param_2;
    auStack_2c[0] = uVar4;
        sub_main_0017363C(&spC);
  }
  auStack_38[0] = uVar4;
  sub_main_0017363C(auStack_38);
  return 1;
}

