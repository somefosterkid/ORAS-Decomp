//! 0x0052E464 sub_main_0052E464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(undefined4 *);
extern "C" void sub_main_0017EA10(undefined4 *);
extern "C" void sub_main_00264B80(int, undefined4 *);
extern "C" void sub_main_0030182C(void *);
extern "C" void sub_main_00562864(...);
extern "C" int sub_main_00562EC0(int *, int);
extern int data_0052E684;
extern int data_0052E688;
extern int data_005D63A0;
extern int data_005D645C;
extern u8 data_005D6184[];
extern "C" undefined4 * sub_main_0052E464(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int iStack_20;
  undefined1 auStack_1c [4];
  
  *param_1 = data_0052E684;
  sub_main_0017E9BC(param_1 + 4);
  iVar1 = param_1[0x15];
  while (iVar1 != 0) {
    iStack_20 = *(int *)(param_1[0x14] + 8);
    sub_main_00562864(auStack_1c,param_1 + 0x10,&iStack_20);
    iVar1 = param_1[0x15];
  }
  sub_main_0017EA10(param_1 + 4);
  iVar1 = param_1[0x14];
  piVar6 = (int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 8);
    iVar2 = iStack_20;
    if (param_1[0x15] == 0) {
      while (iStack_20 = iVar5, iStack_20 != iVar1) {
        iVar2 = *(int *)(iStack_20 + 0xc);
        if (*(int *)(iStack_20 + 0xc) == 0) {
          iVar2 = *(int *)(iStack_20 + 4);
          iVar5 = iStack_20;
          if (iStack_20 == *(int *)(iVar2 + 0xc)) {
            do {
              iVar5 = iVar2;
              iVar2 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar2 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar2) {
            iVar5 = iVar2;
          }
        }
        else {
          do {
            iVar5 = iVar2;
            iVar2 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        }
        sub_main_00562864(auStack_1c,piVar6,&iStack_20);
        iVar2 = iStack_20;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        sub_main_00562EC0(piVar6,*(undefined4 *)(iVar1 + 0xc));
        iVar2 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar1 + 0xc) = param_1[0x11];
        param_1[0x11] = iVar1;
        iVar1 = iVar2;
      }
      *(undefined4 *)(param_1[0x14] + 8) = param_1[0x14];
      *(undefined4 *)(param_1[0x14] + 4) = 0;
      *(undefined4 *)(param_1[0x14] + 0xc) = param_1[0x14];
      param_1[0x15] = 0;
      iVar2 = iStack_20;
    }
    iStack_20 = iVar2;
    iVar1 = param_1[0x14];
    *(undefined4 *)(iVar1 + 0xc) = param_1[0x11];
    param_1[0x11] = iVar1;
    piVar3 = (int *)*piVar6;
    while (piVar3 != (int *)0x0) {
      *piVar6 = *piVar3;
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
        if ((code *)piVar3[-2] == (code *)0x0) {
          sub_main_0030182C(piVar3 + -2);
        }
        else {
          (*(code *)piVar3[-2])();
        }
      }
      piVar3 = (int *)*piVar6;
    }
  }
  param_1[4] = data_0052E688;
  param_1[5] = data_005D63A0;
  *param_1 = data_005D645C;
  sub_main_00264B80(*(undefined4 *)(data_005D6184 + 0x168),param_1);
  return param_1;
}

