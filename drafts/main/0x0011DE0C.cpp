//@flags: fpreg
//! 0x0011DE0C sub_main_0011DE0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_0011C428(...);
extern "C" undefined4 sub_main_0012858C(...);
extern "C" undefined4 sub_main_0012859C(...);
extern "C" undefined4 sub_main_001285D0(...);
extern "C" int sub_main_00128650(...);
extern "C" void sub_main_0012B53C(...);
extern "C" int sub_main_0012BB30(...);
extern "C" void sub_main_00137120(...);
extern undefined4 data_005DE2CC;
extern undefined4 data_005DE2B0;
extern undefined4 data_005DE2E8;
extern undefined4 data_005DE320;
extern int data_005DE294;
extern int data_0012B430;
extern int data_0011E1CC;
extern undefined4 data_005DE304;
extern undefined4 data_0012B2A0;
extern int data_0011E1D8;
extern "C" int * sub_main_0011DE0C(int *param_1,int param_2,undefined4 param_3,int param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  
  uVar4 = data_005DE2CC;
  piVar6 = *(int **)(param_2 + 4);
  uVar2 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  iVar3 = sub_main_0012BB30(piVar6,uVar4,uVar2,1);
  uVar4 = data_005DE2B0;
  piVar6 = (int *)0x0;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
    uVar1 = data_005DE304;
    uVar2 = data_005DE320;
    uVar4 = data_005DE2E8;
    *(undefined4 *)(iVar3 + 0x6c) = data_005DE2E8;
    *(undefined4 *)(iVar3 + 0xbc) = uVar2;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10c) = uVar4;
    *(undefined4 *)(iVar3 + 0x15c) = data_005DE294;
    *(undefined4 *)(iVar3 + 0x1ac) = data_0012B430;
    *(undefined4 *)(iVar3 + 0x1fc) = data_0011E1CC;
    iVar3 = sub_main_0010018C(iVar3 + 0x24c,uVar1,0x24,7);
    *(undefined4 *)(iVar3 + 0x424) = 0;
    iVar3 = sub_main_0011C428(iVar3 + 0x428);
    iVar3 = sub_main_00128650(iVar3 + 0x18);
    uVar4 = data_0012B2A0;
    *(undefined4 *)(iVar3 + 0x694) = 0;
    *(undefined4 *)(iVar3 + 0x698) = 0;
    *(undefined4 *)(iVar3 + 0x69c) = uVar4;
    *(undefined4 *)(iVar3 + 0x6a0) = uVar4;
    *(undefined4 *)(iVar3 + 0x6a4) = uVar4;
    *(undefined4 *)(iVar3 + 0x6a8) = uVar4;
    piVar6 = (int *)(iVar3 + -0x68c);
    *(undefined4 *)(iVar3 + 0x6ac) = uVar4;
    *(undefined4 *)(iVar3 + 0x6b0) = uVar4;
    *(undefined1 *)(iVar3 + 0x6bc) = 0;
    *(undefined1 *)(iVar3 + 0x6cc) = 0;
  }
  *param_1 = (int)piVar6;
  *piVar6 = param_4;
  piVar6 = *(int **)(param_2 + 4);
  uVar4 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  uVar4 = sub_main_0012BB30(piVar6,param_4 << 2,uVar4,1);
  *(undefined4 *)(*param_1 + 4) = uVar4;
  piVar6 = *(int **)(param_2 + 4);
  iVar3 = *(int *)*param_1;
  uVar4 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  uVar4 = sub_main_0012BB30(piVar6,iVar3 << 2,uVar4,1);
  *(undefined4 *)(*param_1 + 8) = uVar4;
  uVar5 = *(uint *)*param_1;
  if ((u32)((int)uVar5) < (u32)1) {
    uVar5 = 0;
  }
  else {
    uVar5 = uVar5 & 1;
    if (uVar5 == 1) {
      *(undefined4 *)((uint *)*param_1)[1] = 0;
      **(undefined4 **)(*param_1 + 8) = 0;
    }
  }
  if ((int)uVar5 < *(int *)*param_1) {
    do {
      iVar3 = uVar5 * 4 + 4;
      *(undefined4 *)(*(int *)(*param_1 + 4) + uVar5 * 4) = 0;
      *(undefined4 *)(*(int *)(*param_1 + 8) + uVar5 * 4) = 0;
      uVar5 = uVar5 + 2;
      *(undefined4 *)(*(int *)(*param_1 + 4) + iVar3) = 0;
      *(undefined4 *)(*(int *)(*param_1 + 8) + iVar3) = 0;
    } while ((int)uVar5 < *(int *)*param_1);
  }
  **(int **)(*param_1 + 4) = param_2;
  **(undefined4 **)(*param_1 + 8) = param_3;
  sub_main_0012B53C(param_1);
  uVar4 = sub_main_001285D0(&data_0011E1D8,0x3d0);
  uVar4 = (**(code **)(*(int *)**(undefined4 **)(*param_1 + 8) + 8))
                    ((int *)**(undefined4 **)(*param_1 + 8),uVar4,0x80);
  *(undefined4 *)(*param_1 + 0xd20) = uVar4;
  sub_main_00137120(*param_1 + 0x68c,uVar4,&data_0011E1D8,0x3d0);
  uVar4 = sub_main_0012859C(0x80);
  uVar4 = (**(code **)(*(int *)**(undefined4 **)(*param_1 + 8) + 8))
                    ((int *)**(undefined4 **)(*param_1 + 8),uVar4,0x80);
  uVar4 = sub_main_0012858C(uVar4,0x80);
  *(undefined4 *)(*param_1 + 0xd24) = uVar4;
  return param_1;
}

