//! 0x0052E020 sub_main_0052E020
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6184[];
extern u8 data_005D6384[];
extern u8 data_005D645C[];
extern undefined4 data_005D7358[];
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(undefined4 *);
extern "C" void sub_main_0017EA10(undefined4 *);
extern "C" int sub_main_0018E2F0(...);
extern "C" void sub_main_00264B80(int, undefined4 *);
extern "C" void sub_main_0030182C(void *);
extern "C" void sub_main_005613E0(...);
extern "C" void sub_main_00561A48(int *, int);
extern "C" undefined4 * sub_main_0052E020(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iStack_20;
  undefined1 auStack_1c [4];
  
  *param_1 = ((int)data_005D6384);
  sub_main_0017E9BC(param_1 + 9);
  iVar2 = param_1[0x1a];
  while (iVar2 != 0) {
    iStack_20 = *(int *)(param_1[0x19] + 8);
    sub_main_005613E0(auStack_1c,param_1 + 0x15,&iStack_20);
    iVar2 = param_1[0x1a];
  }
  sub_main_0017EA10(param_1 + 9);
  iVar2 = param_1[0x19];
  piVar8 = (int *)(param_1 + 0x15);
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 8);
    iVar5 = iStack_20;
    if (param_1[0x1a] == 0) {
      while (iStack_20 = iVar6, iStack_20 != iVar2) {
        iVar5 = *(int *)(iStack_20 + 0xc);
        if (*(int *)(iStack_20 + 0xc) == 0) {
          iVar5 = *(int *)(iStack_20 + 4);
          iVar6 = iStack_20;
          if (iStack_20 == *(int *)(iVar5 + 0xc)) {
            do {
              iVar6 = iVar5;
              iVar5 = *(int *)(iVar6 + 4);
            } while (iVar6 == *(int *)(iVar5 + 0xc));
          }
          if (*(int *)(iVar6 + 0xc) != iVar5) {
            iVar6 = iVar5;
          }
        }
        else {
          do {
            iVar6 = iVar5;
            iVar5 = *(int *)(iVar6 + 8);
          } while (*(int *)(iVar6 + 8) != 0);
        }
        sub_main_005613E0(auStack_1c,piVar8,&iStack_20);
        iVar5 = iStack_20;
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        sub_main_00561A48(piVar8,*(undefined4 *)(iVar2 + 0xc));
        iVar5 = *(int *)(iVar2 + 8);
        *(undefined4 *)(iVar2 + 0xc) = param_1[0x16];
        sub_main_0018E2F0(iVar2 + 0x14);
        param_1[0x16] = iVar2;
        iVar2 = iVar5;
      }
      *(undefined4 *)(param_1[0x19] + 8) = param_1[0x19];
      *(undefined4 *)(param_1[0x19] + 4) = 0;
      *(undefined4 *)(param_1[0x19] + 0xc) = param_1[0x19];
      param_1[0x1a] = 0;
      iVar5 = iStack_20;
    }
    iStack_20 = iVar5;
    iVar2 = param_1[0x19];
    *(undefined4 *)(iVar2 + 0xc) = param_1[0x16];
    param_1[0x16] = iVar2;
    piVar3 = (int *)*piVar8;
    while (piVar3 != (int *)0x0) {
      *piVar8 = *piVar3;
      if (piVar3[2] != 0) {
        pcVar4 = *(code **)(piVar3[2] + -8);
        if (pcVar4 == (code *)0x0) {
          sub_main_0030182C(0);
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
      piVar3 = (int *)*piVar8;
    }
  }
  uVar1 = ((undefined4)data_005D6184);
  param_1[9] = ((int)data_005D645C);
  param_1[10] = uVar1;
  iVar2 = sub_main_0018E2F0(param_1 + 3);
  puVar7 = (undefined4 *)(iVar2 + -0xc);
  *(undefined4 * *)puVar7 = data_005D7358;
  sub_main_00264B80(*(undefined4 *)(data_006124E0 + 0x168),puVar7);
  return puVar7;
}

