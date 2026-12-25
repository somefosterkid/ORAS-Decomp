//! 0x001CE330 sub_main_001CE330
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_001CE454;
extern code * data_00516F60;
extern int data_001CE45C;
extern int data_001CE460;
extern "C" int sub_main_001CE330(u8 *param_1,int param_2,uint *param_3,uint param_4)
{
  uint *param_3_c = param_3;
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uStack_24;
  
  iVar3 = data_001CE45C;
  iVar6 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar6 + 0x14);
  iVar5 = *(int *)(iVar6 + 0x10);
  if (param_2 == 0) {
    return data_001CE454;
  }
  if (iVar2 == 0 || iVar5 == 0) {
    if (*(code **)(iVar6 + 0x18) != (code *)0x0) {
      uStack_24 = param_4;
      iVar3 = (**(code **)(iVar6 + 0x18))(iVar6,param_1,7,&uStack_24,param_2);
      if (iVar3 == 0 || param_3_c == (uint *)0x0) {
        return iVar3;
      }
      *param_3_c = uStack_24;
      return iVar3;
    }
    if (iVar2 == 0) {
      return data_001CE460;
    }
    if (iVar5 == 0) {
      return data_001CE460;
    }
  }
  if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
    return data_001CE460;
  }
  pcVar4 = *(code **)(iVar2 + 0x1c);
  if (*(code **)(iVar2 + 0x1c) == (code *)0x0) {
    pcVar4 = data_00516F60;
  }
  uVar1 = (int)(short)(ushort)*(byte *)(iVar2 + 0x19) * (int)(short)(ushort)*(byte *)(iVar2 + 0x1a);
  if (uVar1 < param_4 || uVar1 - param_4 == 0) {
    iVar2 = (*pcVar4)(param_1,param_2,0);
    if (iVar2 == 0x2725) {
      return 0x2725;
    }
    iVar2 = (**(code **)(iVar5 + 0x10))(param_1,param_2 + iVar2,param_4 - iVar2,0);
    if ((u32)(-1) < (u32)iVar2) {
      if (param_3_c != (uint *)0x0) {
        *param_3_c = iVar2 + uVar1;
      }
      return 0;
    }
  }
  return iVar3;
}

