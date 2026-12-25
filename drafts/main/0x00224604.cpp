//! 0x00224604 sub_main_00224604
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0020AA60(undefined4 *);
extern "C" void sub_main_0026EA64(...);
extern "C" int sub_main_0052BDD0(void *);
extern "C" int sub_main_0053F890(undefined4 *);
extern int data_002247A4;
extern int data_002247A8;
extern undefined4 data_002247AC;
extern int data_005D5DB0;
extern u8 data_005D5238[];
extern "C" int sub_main_00224604(undefined4 *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  
  *param_1 = data_002247A4;
  piVar2 = (int *)(uint)*(byte *)(param_1 + 1);
  bVar6 = piVar2 != (int *)0x3;
  if (bVar6) {
    piVar2 = (int *)param_1[0xf];
  }
  if (bVar6 && piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *(undefined1 *)(param_1 + 1) = 3;
  }
  iVar5 = param_1[0x12];
  if (iVar5 != 0) {
    piVar2 = *(int **)(iVar5 + 0x38);
    if (piVar2 != (int *)0x0) {
      puVar4 = (uint *)(piVar2 + 1);
      do {
        uVar3 = *puVar4 - 1;
        bVar6 = (bool)((void)(puVar4), 1);
      } while (!bVar6);
      *puVar4 = uVar3;
      bVar6 = uVar3 == 0;
      if (bVar6) {
        uVar3 = (uint)*(byte *)(piVar2 + 2);
      }
      if (bVar6 && uVar3 == 0) {
        *(undefined1 *)(piVar2 + 2) = 1;
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
    sub_main_0026EA64(param_1[0x13],iVar5);
  }
  iVar5 = param_1[0x11];
  if (iVar5 != 0) {
    piVar2 = *(int **)(iVar5 + 0x38);
    if (piVar2 != (int *)0x0) {
      puVar4 = (uint *)(piVar2 + 1);
      do {
        uVar3 = *puVar4 - 1;
        bVar6 = (bool)((void)(puVar4), 1);
      } while (!bVar6);
      *puVar4 = uVar3;
      bVar6 = uVar3 == 0;
      if (bVar6) {
        uVar3 = (uint)*(byte *)(piVar2 + 2);
      }
      if (bVar6 && uVar3 == 0) {
        *(undefined1 *)(piVar2 + 2) = 1;
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
    sub_main_0026EA64(param_1[0x13],iVar5);
  }
  param_1[0x48] = data_002247A8;
  sub_main_0020AA60(param_1 + 0x48);
  iVar5 = sub_main_0053F890(param_1 + 0x49);
  iVar5 = sub_main_0052BDD0((void *)(iVar5 + -0x2c));
  uVar1 = data_002247AC;
  *(undefined4 *)(iVar5 + -0x28) = data_002247AC;
  iVar5 = sub_main_0052BDD0(0);
  iVar5 = sub_main_0052BDD0((void *)(iVar5 + -0x28));
  *(undefined4 *)(iVar5 + -0x28) = uVar1;
  iVar5 = sub_main_0052BDD0(0);
  *(undefined4 *)(iVar5 + -0x80) = data_005D5DB0;
  piVar2 = (int *)(uint)*(byte *)(iVar5 + -0x7c);
  bVar6 = piVar2 != (int *)0x3;
  if (bVar6) {
    piVar2 = *(int **)(iVar5 + -0x44);
  }
  if (bVar6 && piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *(undefined1 *)(iVar5 + -0x7c) = 3;
  }
  piVar2 = *(int **)(data_005D5238 + 0x1cc);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(iVar5 + -0x44));
  }
  return iVar5 + -0x80;
}

