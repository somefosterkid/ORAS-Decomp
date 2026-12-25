//! 0x002472E4 sub_main_002472E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598E78[];
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_0024D540(int *, uint *, undefined4 *);
extern "C" undefined4 sub_main_002472E4(u8 *param_1,int *param_2,undefined4 *param_3)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  uint uStack_18;
  undefined4 auStack_14 [2];
  
  uStack_18 = *(uint *)(param_1 + 0x58);
  if ((uStack_18 & 0x3fffff) == 0) {
    sub_main_001788F4(((int)data_00598E78),0xd8,((int)0xA000001D),0);
    uStack_18 = 0;
  }
  auStack_14[0] = *param_3;
  piVar2 = param_2 + 1;
  do {
    bVar5 = (bool)((void)(piVar2), 1);
  } while (!bVar5);
  *piVar2 = *piVar2 + 1;
  uVar1 = sub_main_0024D540(param_2,&uStack_18,auStack_14);
  puVar4 = (uint *)(param_2 + 1);
  do {
    uVar3 = *puVar4 - 1;
    bVar5 = (bool)((void)(puVar4), 1);
  } while (!bVar5);
  *puVar4 = uVar3;
  bVar5 = uVar3 == 0;
  if (bVar5) {
    uVar3 = (uint)*(byte *)(param_2 + 2);
  }
  if (bVar5 && uVar3 == 0) {
    *(undefined1 *)(param_2 + 2) = 1;
    (**(code **)(*param_2 + 4))(param_2);
  }
  return uVar1;
}

