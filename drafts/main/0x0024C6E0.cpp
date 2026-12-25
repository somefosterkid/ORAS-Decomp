//@flags: fpreg
//! 0x0024C6E0 sub_main_0024C6E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00162530(undefined4 param_1,int param_2);
extern "C" undefined4 sub_main_00163B9C(...);
extern "C" int * sub_main_001765A8(...);
extern "C" int sub_main_0017874C(...);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" int sub_main_0018490C(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" int sub_main_0029F924(...);
extern u8 data_005AB868[];
extern u8 data_005D6420[];
extern u8 data_005D66D0[];
extern undefined4 data_005D69AC[];
extern int data_0024C900;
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
extern "C" int sub_main_0024C6E0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined1 param_9,u8 *param_10,u8 *param_11,u8 *param_12,undefined4 param_13, undefined4 param_14)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *puStack_4c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  puVar1 = (undefined4 *)sub_main_00179000(param_1,2,auStack_5c);
  *(undefined4 * *)puVar1 = data_005D69AC;
  puVar1[0x1a] = param_2;
  puVar1[0x1b] = param_3;
  iVar2 = sub_main_0018BEE4(puVar1 + 0x1c,param_4);
  *(undefined4 *)(iVar2 + 0xc) = param_6;
  iVar2 = sub_main_0018BEE4(iVar2 + 0x10,param_7);
  *(undefined1 *)(iVar2 + 8) = param_9;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  uVar6 = ((undefined4)data_005D6420);
  *(undefined4 *)(iVar2 + 0xc) = ((undefined4)data_005D6420);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x14) = uVar6;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = uVar6;
  *(undefined4 *)(iVar2 + 0x24) = param_13;
  *(undefined4 *)(iVar2 + 0x28) = param_14;
  iVar2 = sub_main_0029F924(iVar2 + 0x2c);
  *(undefined4 *)(iVar2 + 0x18) = param_8;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  iVar2 = sub_main_0017874C(iVar2 + 0x24);
  iVar2 = sub_main_00162530(iVar2 + 0x60,0);
  *(undefined4 *)(iVar2 + 0x78) = 0;
  piVar3 = (int *)sub_main_001765A8(param_5,iVar2 + -0xb8);
  if (param_10 != 0) {
    piVar3 = *(int **)(param_10 + 4);
  }
  if (param_10 != 0 && piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 8))(piVar3);
    piVar5 = *(int **)(iVar2 + -0xa0);
    piVar3 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar5 + 4))(piVar5);
    }
    *(int *)(iVar2 + -0xa0) = iVar4;
  }
  if (param_11 != 0) {
    piVar3 = *(int **)(param_11 + 4);
  }
  if (param_11 != 0 && piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 8))(piVar3);
    piVar5 = *(int **)(iVar2 + -0x98);
    piVar3 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar5 + 4))(piVar5);
    }
    *(int *)(iVar2 + -0x98) = iVar4;
  }
  if (param_12 != 0) {
    piVar3 = *(int **)(param_12 + 4);
  }
  if (param_12 == 0 || piVar3 == (int *)0x0) {
    iVar4 = sub_main_0018490C(4);
    if (iVar4 != 0) {
      uVar6 = sub_main_00163B9C();
    }
    piVar3 = *(int **)(iVar2 + -0x90);
  }
  else {
    uVar6 = (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = *(int **)(iVar2 + -0x90);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  iVar4 = ((int)data_005AB868);
  *(undefined4 *)(iVar2 + -0x90) = uVar6;
  uStack_54 = *(undefined4 *)(iVar4 + 0x70);
  uStack_50 = *(undefined4 *)(iVar4 + 0x74);
  puStack_4c = &data_0024C900;
  uStack_58 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(iVar2 + -0x130, &uStack_58, &uStack_58);
  *(undefined1 *)(iVar2 + -0xf8) = 0;
  return iVar2 + -0x130;
}

