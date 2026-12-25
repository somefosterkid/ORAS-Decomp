//! 0x001CE05C sub_main_001CE05C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00516F60();
extern "C" int sub_main_001CE05C(s32 unused, u8 *param_1, int param_2, uint *param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  uint uStack_24;
  
  iVar3 = ((int)0x271B);
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar2 + 0x14);
  iVar6 = *(int *)(iVar2 + 0x10);
  if (iVar4 == 0 || iVar6 == 0) {
    if (*(code **)(iVar2 + 0x18) != (code *)0x0) {
      uStack_24 = param_4;
      iVar3 = (**(code **)(iVar2 + 0x18))(iVar2,param_1,6,&uStack_24,param_2);
      if ((iVar3 == 0) && (param_3 != (uint *)0x0)) {
        *param_3 = uStack_24;
      }
      return iVar3;
    }
    if (iVar4 == 0) {
      return ((int)0x2723);
    }
    if (iVar6 == 0) {
      return ((int)0x2723);
    }
  }
  if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
    return ((int)0x2723);
  }
  pcVar5 = *(code **)(iVar4 + 0x1c);
  if (*(code **)(iVar4 + 0x1c) == (code *)0x0) {
    pcVar5 = ((code *)&sub_main_00516F60);
  }
  uVar1 = (int)(short)(ushort)*(byte *)(iVar4 + 0x19) * (int)(short)(ushort)*(byte *)(iVar4 + 0x1a);
  if (param_2 != 0) {
    if (param_4 < uVar1) {
      return ((int)0x271B);
    }
    iVar2 = (*pcVar5)(param_1,param_2,1);
    param_4 = param_4 - iVar2;
    param_2 = param_2 + uVar1;
  }
  iVar2 = (**(code **)(iVar6 + 0x10))(param_1,param_2,param_4,1);
  if (iVar2 < 0) {
    return iVar3;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = iVar2 + uVar1;
  }
  return 0;
}

