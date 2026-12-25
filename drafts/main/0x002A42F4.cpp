//! 0x002A42F4 sub_main_002A42F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001003CC(...);
extern "C" int sub_main_001003E8(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" int * sub_main_00184910(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018BEE4(...);
extern "C" void sub_main_0030182C(...);
extern "C" int sub_main_002A42F4(int param_1,int param_2)
{
  int param_2_s = param_2;
  int iVar1;
  int iVar1_c;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined1 auStack_30 [12];
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar1 = sub_main_001003E8(), iVar1 == 0)) {
    sub_main_0018BEE4(auStack_30,param_2_s);
iVar1_c = iVar1;
  }
  else if ((*(int *)(param_2_s + 4) == 0) || (iVar2 = sub_main_001003E8(), iVar2 == 0)) {
    sub_main_0018BEE4(auStack_30,param_1);
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_2 + 4);
    iVar3 = sub_main_0017F3C8(auStack_30);
    iVar4 = *(int *)(iVar3 + 4);
    iVar2 = iVar1_c + iVar2 + 1;
    bVar8 = iVar4 == 0;
    if (!bVar8) {
      iVar4 = iVar4 + -4;
      bVar8 = iVar4 == 0;
    }
    if (!bVar8) {
      if (!(*(code **)(iVar4 + -8) == (code *)0x0)) {
        (**(code **)(iVar4 + -8))();
      }
      else {
        sub_main_0030182C();
      }
    }
    piVar5 = (int *)sub_main_00184910(iVar2 * 2 + 4);
    *piVar5 = iVar2;
    *(int **)(iVar3 + 4) = piVar5 + 1;
    *(undefined2 *)(piVar5 + 1) = 0;
    iVar2 = *(int *)(iVar3 + 4);
    sub_main_001003CC(iVar2,uVar7);
    sub_main_001003CC(iVar2 + iVar1_c * 2,uVar6);
  }
  sub_main_0017F424(param_1,auStack_30);
  sub_main_0018627C(auStack_30);
  return param_1;
}

