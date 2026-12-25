//! 0x002897D8 sub_main_002897D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern "C" void sub_main_001732E4(int param_1);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_001765A8(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" int sub_main_00237378(...);
extern "C" void sub_main_00240B78(...);
extern "C" int sub_main_0029F604(...);
extern u8 data_00289938[];
extern undefined4 data_0028993C;
extern int data_005AB868;
extern int data_005D66D0;
extern int data_00289948;
extern "C" void sub_main_002897D8(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int aiStack_10 [2];
  
  if (*(int *)(param_1[0x76] + 0xa0) == 0) {
    sub_main_00163BAC(&iStack_28);
    if (param_1[0x74] - iStack_28 < 0) {
      iStack_14 = data_005D66D0;
      uVar3 = sub_main_00173464(&uStack_20,&iStack_14);
      (**(code **)(*param_1 + 0x34))(param_1,uVar3);
      return;
    }
    *(int *)(param_1[0x76] + 0xa0) = param_1[0x74] - iStack_28;
  }
  aiStack_10[0] = 0;
  sub_main_001765A8(param_1 + 0x1d,aiStack_10);
  uStack_20 = (uint)*(ushort *)(param_1 + 0x6f);
  iStack_24 = param_1[0x6e];
  iStack_1c = param_1[0x22];
  iStack_18 = param_1[0x23];
  iStack_14 = param_1[0x24];
  iStack_28 = aiStack_10[0];
  iVar1 = sub_main_00237378(param_1[0x76],param_1 + 0x26,0,param_1[0x1c]);
  if (iVar1 == 0) {
    iStack_1c = data_00289948;
    uVar3 = sub_main_00173464(&iStack_28,&iStack_1c);
    (**(code **)(*param_1 + 0x34))(param_1,uVar3);
  }
  else {
    sub_main_0029F604(param_1);
    puVar2 = (undefined4 *)sub_main_0018490C(0x10);
    uVar3 = data_0028993C;
    if (puVar2 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(data_00289938 + 0x54);
      puVar2[1] = *(undefined4 *)(data_00289938 + 0x50);
      *puVar2 = uVar3;
      puVar2[2] = uVar4;
      ((int * *)puVar2)[3] = &data_005AB868;
    }
    sub_main_00240B78(param_1,param_1 + 0x26,puVar2);
  }
  sub_main_001732E4(aiStack_10[0]);
  return;
}

