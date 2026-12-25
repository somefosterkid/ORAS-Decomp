//@flags: fpreg
//! 0x00267180 sub_main_00267180
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D7438[];
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_00242480(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_00562EFC(...);
extern "C" int sub_main_00267180(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *piVar5;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  
  *param_1 = ((int)data_005D7438);
  if ((iVar4 = *(int *)(param_1[7] + 8)) != param_1[7]) {
    do {
      if (*(int *)(iVar4 + 0x14) != 0) {
        iVar1 = sub_main_00242480(*(int *)(iVar4 + 0x14) + 0x28);
        iVar1 = sub_main_00242480(iVar1 + -0x24);
        if (*(code **)(iVar1 + -0xc) == (code *)0x0) {
          sub_main_0030182C();
        }
        else {
          (**(code **)(iVar1 + -0xc))();
        }
      }
      iVar1 = *(int *)(iVar4 + 0xc);
      if (!(*(int *)(iVar4 + 0xc) == 0)) {
        do {
          iVar4 = iVar1;
          iVar1 = *(int *)(iVar4 + 8);
        } while (*(int *)(iVar4 + 8) != 0);
      }
      else {
        iVar1 = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar4 = iVar1;
            iVar1 = *(int *)(iVar4 + 4);
          } while (iVar4 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar4 + 0xc) != iVar1) {
          iVar4 = iVar1;
        }
      }
    } while (iVar4 != param_1[7]);
  }
  iStack_14 = param_1[7];
  uStack_18 = *(undefined4 *)(iStack_14 + 8);
  sub_main_00562EFC(auStack_10,param_1 + 3,&uStack_18,&iStack_14);
  iVar4 = param_1[7];
  piVar5 = param_1 + 3;
  if (iVar4 != 0) {
    uStack_18 = *(undefined4 *)(iVar4 + 8);
    iStack_14 = iVar4;
    sub_main_00562EFC(auStack_10,piVar5,&uStack_18,&iStack_14);
    iVar4 = param_1[7];
    *(undefined4 *)(iVar4 + 0xc) = param_1[4];
    param_1[4] = iVar4;
    piVar2 = (int *)*piVar5;
    while (piVar2 != (int *)0x0) {
      *piVar5 = *piVar2;
      if (piVar2[2] != 0) {
        pcVar3 = *(code **)(piVar2[2] + -8);
        if (!(pcVar3 == (code *)0x0)) {
          (*pcVar3)();
        }
        else {
          sub_main_0030182C();
        }
      }
      if (piVar2 != (int *)0x0) {
        if (!((code *)piVar2[-2] == (code *)0x0)) {
          (*(code *)piVar2[-2])();
        }
        else {
          sub_main_0030182C(piVar2 + -2);
        }
      }
      piVar2 = (int *)*piVar5;
    }
  }
  iVar4 = sub_main_0018627C(param_1 + 1);
  return iVar4 + -4;
}

