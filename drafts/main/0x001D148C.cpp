//! 0x001D148C sub_main_001D148C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(...);
extern "C" undefined8 sub_main_001CF648(...);
extern "C" int sub_main_001D1380(...);
extern "C" int sub_main_001D148C(int *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  
  if (param_3 == 0) {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      param_3 = *(int *)(iVar2 + 4);
    }
    if (iVar2 == 0 || param_3 == 0) {
      return 0x271e;
    }
  }
  sub_main_001D1380(param_1,param_2,0,&uStack_24,param_3);
  uVar5 = sub_main_001CF648(auStack_20,uStack_24,param_3,0x100);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    return (int)uVar5;
  }
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    iVar4 = piVar3[1];
    if (iVar1 != 0) {
      iVar2 = piVar3[3];
    }
    if (iVar1 != 0 && iVar2 != 0) {
      if (*(code **)(iVar1 + 4) != (code *)0x0) {
        (**(code **)(iVar1 + 4))(piVar3);
      }
      sub_main_001CF630(piVar3[3],iVar4);
    }
    if ((piVar3[4] & 1U) != 0) {
      sub_main_001CF630(piVar3,iVar4);
    }
  }
  *param_1 = 0;
  iVar2 = sub_main_001D1380(param_1,param_2,auStack_20[0],&uStack_24,param_3);
  if (iVar2 != 0) {
    sub_main_001CF630(auStack_20[0],param_3);
  } else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
    }
  }
  return iVar2;
}

