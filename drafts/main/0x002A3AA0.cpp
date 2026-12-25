//! 0x002A3AA0 sub_main_002A3AA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA854[];
extern "C" int sub_main_0018B760(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_00550D74(...);
extern "C" void sub_main_00567768(...);
extern "C" undefined4 * sub_main_002A3AA0(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  
  *param_1 = ((int)data_005DA854);
  if (*(char *)((int)param_1 + 5) != '\0') {
    iVar1 = *(int *)(param_1[3] + 0xb0);
    if (iVar1 != 0) {
      iVar1 = sub_main_0018B760(iVar1 + 0xa4,*(undefined1 *)(param_1[3] + 4),1);
      *(bool *)((int)param_1 + 5) = iVar1 == 0;
    }
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    piVar5 = (int *)(iVar1 + 0x20);
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      iStack_1c = iVar2;
      uStack_20 = *(undefined4 *)(iVar2 + 8);
      sub_main_00550D74(auStack_18,piVar5,&uStack_20,&iStack_1c);
      iVar2 = *(int *)(iVar1 + 0x10);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = iVar2;
      piVar3 = (int *)*piVar5;
      while (piVar3 != (int *)0x0) {
        *piVar5 = *piVar3;
        if (piVar3[2] != 0) {
          pcVar4 = *(code **)(piVar3[2] + -8);
          if (pcVar4 == (code *)0x0) {
            sub_main_0030182C();
          }
          else {
            (*pcVar4)();
          }
        }
        if (piVar3 != (int *)0x0) {
          if (!((code *)piVar3[-2] == (code *)0x0)) {
            (*(code *)piVar3[-2])();
          }
          else {
            sub_main_0030182C(piVar3 + -2);
          }
        }
        piVar3 = (int *)*piVar5;
      }
    }
    piVar5 = (int *)(iVar1 + 4);
    iVar2 = *(int *)(iVar1 + 0x14);
    if (iVar2 != 0) {
      uStack_20 = *(undefined4 *)(iVar2 + 8);
      iStack_1c = iVar2;
      sub_main_00567768(auStack_18,piVar5,&uStack_20,&iStack_1c);
      iVar2 = *(int *)(iVar1 + 0x14);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 8);
      *(int *)(iVar1 + 8) = iVar2;
      piVar3 = (int *)*piVar5;
      while (piVar3 != (int *)0x0) {
        *piVar5 = *piVar3;
        if (piVar3[2] != 0) {
          pcVar4 = *(code **)(piVar3[2] + -8);
          if (pcVar4 == (code *)0x0) {
            sub_main_0030182C();
          }
          else {
            (*pcVar4)();
          }
        }
        if (piVar3 != (int *)0x0) {
          if (!((code *)piVar3[-2] == (code *)0x0)) {
            (*(code *)piVar3[-2])();
          }
          else {
            sub_main_0030182C(piVar3 + -2);
          }
        }
        piVar3 = (int *)*piVar5;
      }
    }
    if (iVar1 != 0) {
      if (!(*(code **)(iVar1 + -8) == (code *)0x0)) {
        (**(code **)(iVar1 + -8))();
      }
      else {
        sub_main_0030182C();
      }
    }
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
  }
  return param_1;
}

