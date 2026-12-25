//! 0x00226BC0 sub_main_00226BC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5E78[];
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern "C" void sub_main_0018F728(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_0055059C(...);
extern "C" void sub_main_0055CA00(...);
extern "C" undefined4 * sub_main_00226BC0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 *piVar4;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  
  *param_1 = ((int)data_005D5E78);
  piVar4 = param_1 + 0x21;
  iStack_14 = param_1[0x25];
  if (iStack_14 != 0) {
    iStack_18 = *(int *)(iStack_14 + 8);
    sub_main_0018F728(auStack_10,piVar4,&iStack_18,&iStack_14);
    iVar1 = param_1[0x25];
    *(undefined4 *)(iVar1 + 0xc) = param_1[0x22];
    param_1[0x22] = iVar1;
    piVar2 = (int *)*piVar4;
    while (piVar2 != (int *)0x0) {
      *piVar4 = *piVar2;
      if (piVar2[2] != 0) {
        pcVar3 = *(code **)(piVar2[2] + -8);
        if (!(pcVar3 == (code *)0x0)) {
          (*pcVar3)();
        }
        else {
          sub_main_0030182C(0, 0);
        }
      }
      if (piVar2 != (int *)0x0) {
        if (!((code *)piVar2[-2] == (code *)0x0)) {
          (*(code *)piVar2[-2])();
        }
        else {
          sub_main_0030182C(piVar2 + -2, 0);
        }
      }
      piVar2 = (int *)*piVar4;
    }
  }
  param_1[0x13] = ((int)data_005D645C);
  param_1[0x14] = ((int)data_005D6184);
  piVar4 = param_1 + 9;
  iStack_14 = param_1[0xd];
  if (iStack_14 != 0) {
    iStack_18 = *(int *)(iStack_14 + 8);
    sub_main_0055059C(auStack_10,piVar4,&iStack_18,&iStack_14);
    iVar1 = param_1[0xd];
    *(undefined4 *)(iVar1 + 0xc) = param_1[10];
    param_1[10] = iVar1;
    piVar2 = (int *)*piVar4;
    while (piVar2 != (int *)0x0) {
      *piVar4 = *piVar2;
      if (piVar2[2] != 0) {
        pcVar3 = *(code **)(piVar2[2] + -8);
        if (!(pcVar3 == (code *)0x0)) {
          (*pcVar3)();
        }
        else {
          sub_main_0030182C(0, 0);
        }
      }
      if (piVar2 != (int *)0x0) {
        if (!((code *)piVar2[-2] == (code *)0x0)) {
          (*(code *)piVar2[-2])();
        }
        else {
          sub_main_0030182C(piVar2 + -2, 0);
        }
      }
      piVar2 = (int *)*piVar4;
    }
  }
  piVar4 = param_1 + 2;
  iStack_18 = param_1[6];
  if (iStack_18 != 0) {
    iStack_14 = *(int *)(iStack_18 + 8);
    sub_main_0055CA00(auStack_10,piVar4,&iStack_14,&iStack_18);
    iVar1 = param_1[6];
    *(undefined4 *)(iVar1 + 0xc) = param_1[3];
    param_1[3] = iVar1;
    piVar2 = (int *)*piVar4;
    while (piVar2 != (int *)0x0) {
      *piVar4 = *piVar2;
      if (piVar2[2] != 0) {
        pcVar3 = *(code **)(piVar2[2] + -8);
        if (!(pcVar3 == (code *)0x0)) {
          (*pcVar3)();
        }
        else {
          sub_main_0030182C(0, 0);
        }
      }
      if (piVar2 != (int *)0x0) {
        if (!((code *)piVar2[-2] == (code *)0x0)) {
          (*(code *)piVar2[-2])();
        }
        else {
          sub_main_0030182C(piVar2 + -2, 0);
        }
      }
      piVar2 = (int *)*piVar4;
    }
  }
  return param_1;
}

