//@flags: O2
//! 0x00516CE8 sub_main_00516CE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0019CBDC(...);
extern "C" int sub_main_0019CC70(...);
extern "C" void sub_main_0051369C(int param_1,int param_2,int param_3);
extern "C" void sub_main_00516CE8(int param_1,int param_2,int param_3,int *param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  
  iVar5 = param_4[1];
  iVar4 = iVar5 / 2;
  if (*param_4 == 0) {
    pcVar6 = (code *)param_4[3];
    (*pcVar6)(param_1,param_2,iVar4,param_4,param_4);
    iVar3 = param_2 + iVar4 * 4;
    (*pcVar6)(param_1 + iVar5 * 4,iVar3,iVar4);
    iVar1 = param_3 + iVar5 * 4;
    iVar3 = sub_main_0019CC70(iVar1,param_2,iVar3,iVar4);
    if (iVar3 != 0) {
      sub_main_0051369C(iVar1,iVar1,iVar4);
    }
    (*pcVar6)(param_3,iVar1,iVar4);
  }
  else {
    iVar7 = param_3 + iVar5 * 8;
    *param_4 = *param_4 + -1;
    param_4[1] = iVar4;
    sub_main_00516CE8(param_1,param_2,iVar7, 0);
    iVar3 = param_2 + iVar4 * 4;
    sub_main_00516CE8(param_1 + iVar5 * 4,iVar3,iVar7,param_4);
    iVar1 = param_3 + iVar5 * 4;
    iVar3 = sub_main_0019CC70(iVar1,param_2,iVar3,iVar4);
    if (iVar3 != 0) {
      sub_main_0051369C(iVar1,iVar1,iVar4);
    }
    sub_main_00516CE8(param_3,iVar1,iVar7,param_4);
    *param_4 = *param_4 + 1;
    param_4[1] = iVar5;
  }
  iVar3 = param_3 + iVar5 * 4;
  iVar1 = sub_main_0019CBDC(iVar3,param_1,param_1 + iVar5 * 4,iVar5);
  iVar3 = sub_main_0019CC70(param_3,iVar3,param_3,iVar5);
  *(int *)(param_3 + iVar5 * 4) = iVar1 - iVar3;
  iVar1 = param_1 + iVar4 * 4;
  iVar1 = sub_main_0019CBDC(iVar1,iVar1,param_3,iVar5 + 1);
  if (iVar1 != 0) {
    piVar2 = (int *)(param_1 + (iVar5 + iVar4) * 4);
    do {
      piVar2 = piVar2 + 1;
      iVar4 = *piVar2;
      *piVar2 = iVar4 + 1;
    } while (iVar4 + 1 == 0);
  }
  return;
}

