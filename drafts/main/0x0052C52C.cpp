//@flags: O2
//! 0x0052C52C sub_main_0052C52C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern int data_0052C690;
extern int data_0052C694;
extern int data_0052C698;
extern "C" undefined4 * sub_main_0052C52C(undefined4 *param_1,int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined4 auStack_20 [3];
  
  iVar7 = 0;
  *param_1 = data_0052C690;
  param_1[1] = param_2;
  param_1[2] = 0;
  piVar6 = (int *)0x0;
  if (param_2 != 0) {
    s32 afret0 = sub_main_00171F48();
    iVar1 = sub_main_001712AC(data_0052C694,3, afret0);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    if (iVar1 != 0 && iVar2 != 0) {
      iVar7 = *(int *)(iVar2 + 0xc);
    }
    sub_main_001736A0(auStack_20,iVar7 + 0x58);
    iVar2 = *(int *)(param_1[1] + 0x14);
    iVar7 = *(int *)(iVar2 + 8);
    if (iVar7 != iVar2) {
      piVar6 = *(int **)(iVar7 + 0x14);
    }
    if (iVar7 != iVar2 && piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      do {
        bVar8 = (bool)((void)(piVar3), 1);
      } while (!bVar8);
      *piVar3 = *piVar3 + 1;
    }
    auStack_20[0] = data_0052C698;
    sub_main_0017363C(auStack_20);
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      do {
        bVar8 = (bool)((void)(piVar3), 1);
      } while (!bVar8);
      *piVar3 = *piVar3 + 1;
    }
    piVar3 = (int *)param_1[2];
    if (piVar3 != (int *)0x0) {
      puVar5 = (uint *)(piVar3 + 1);
      do {
        uVar4 = *puVar5 - 1;
        bVar8 = (bool)((void)(puVar5), 1);
      } while (!bVar8);
      *puVar5 = uVar4;
      bVar8 = uVar4 == 0;
      if (bVar8) {
        uVar4 = (uint)*(byte *)(piVar3 + 2);
      }
      if (bVar8 && uVar4 == 0) {
        *(undefined1 *)(piVar3 + 2) = 1;
        (**(code **)(*piVar3 + 4))(piVar3);
      }
    }
  }
  ((int * *)param_1)[2] = piVar6;
  if (piVar6 != (int *)0x0) {
    puVar5 = (uint *)(piVar6 + 1);
    do {
      uVar4 = *puVar5 - 1;
      bVar8 = (bool)((void)(puVar5), 1);
    } while (!bVar8);
    *puVar5 = uVar4;
    bVar8 = uVar4 == 0;
    if (bVar8) {
      uVar4 = (uint)*(byte *)(piVar6 + 2);
    }
    if (bVar8 && uVar4 == 0) {
      *(undefined1 *)(piVar6 + 2) = 1;
      (**(code **)(*piVar6 + 4))(piVar6);
    }
  }
  return param_1;
}

