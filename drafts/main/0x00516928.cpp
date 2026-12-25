//! 0x00516928 sub_main_00516928
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0019CBDC(int, int, int, int);
extern "C" int sub_main_0019CC70(...);
extern "C" void sub_main_0051369C(int, int, int);
extern "C" void sub_main_00516928(int param_1,int param_2,int param_3,int param_4,int *param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  bool bVar9;
  
  iVar7 = param_5[1];
  iVar5 = iVar7 >> 1;
  if (*param_5 == 0) {
    pcVar8 = (code *)param_5[2];
    (*pcVar8)(param_1,param_2,param_3,iVar5);
    iVar4 = param_3 + iVar5 * 4;
    iVar2 = param_2 + iVar5 * 4;
    (*pcVar8)(param_1 + iVar7 * 4,iVar2,iVar4,iVar5);
    iVar1 = param_4 + iVar7 * 4;
    iVar2 = sub_main_0019CC70(iVar1,param_2,iVar2,iVar5);
    bVar9 = iVar2 != 0;
    if (bVar9) {
      sub_main_0051369C(iVar1,iVar1,iVar5);
    }
    iVar2 = param_4 + (iVar7 + iVar5) * 4;
    iVar4 = sub_main_0019CC70(iVar2,iVar4,param_3,iVar5);
    if (iVar4 != 0) {
      sub_main_0051369C(iVar2,iVar2,iVar5);
      bVar9 = !bVar9;
    }
    (*pcVar8)(param_4,iVar1,iVar2,iVar5);
  }
  else {
    *param_5 = *param_5 + -1;
    param_5[1] = iVar5;
    iVar1 = param_4 + iVar7 * 8;
    sub_main_00516928(param_1,param_2,param_3,iVar1,param_5);
    iVar6 = param_3 + iVar5 * 4;
    iVar4 = param_2 + iVar5 * 4;
    sub_main_00516928(param_1 + iVar7 * 4,iVar4,iVar6,iVar1,param_5);
    iVar2 = param_4 + iVar7 * 4;
    iVar4 = sub_main_0019CC70(iVar2,param_2,iVar4,iVar5);
    bVar9 = iVar4 != 0;
    if (bVar9) {
      sub_main_0051369C(iVar2,iVar2,iVar5);
    }
    iVar4 = param_4 + (iVar7 + iVar5) * 4;
    if ((iVar6 = sub_main_0019CC70(iVar4,iVar6,param_3,iVar5)) != 0) {
      bVar9 = !bVar9;
      sub_main_0051369C(iVar4,iVar4,iVar5);
    }
    sub_main_00516928(param_4,iVar2,iVar4,iVar1,param_5);
    param_5[1] = iVar7;
    *param_5 = *param_5 + 1;
  }
  iVar1 = param_4 + iVar7 * 4;
  iVar2 = sub_main_0019CBDC(iVar1,param_1,param_1 + iVar7 * 4,iVar7);
  if (bVar9) {
    iVar1 = sub_main_0019CC70();
    iVar1 = -iVar1;
  }
  else {
    iVar1 = sub_main_0019CBDC(param_4,iVar1,param_4,iVar7);
  }
  *(int *)(param_4 + iVar7 * 4) = iVar2 + iVar1;
  iVar1 = param_1 + iVar5 * 4;
  iVar1 = sub_main_0019CBDC(iVar1,iVar1,param_4,iVar7 + 1);
  if (iVar1 != 0) {
    piVar3 = (int *)(param_1 + (iVar7 + iVar5) * 4);
    do {
      piVar3 = piVar3 + 1;
      iVar5 = *piVar3;
      *piVar3 = iVar5 + 1;
    } while (iVar5 + 1 == 0);
  }
  return;
}

