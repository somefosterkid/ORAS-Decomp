//! 0x002546F4 sub_main_002546F4
// fuzzy twin of 0x002547D8 sub_main_002547D8 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00171F48(void);
extern "C" void sub_main_00229DD4(int, int);
extern int data_006699D4;
extern int data_002548B8;
extern "C" void sub_main_002546F4(s32 unused, undefined4 *param_1, u8 *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar3 = data_006699D4;
  uVar8 = sub_main_00171F48();
  iVar3 = data_006699D4;
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  bVar7 = piVar1 != (int *)0x0;
  if (bVar7) {
    iVar2 = *(int *)(iVar3 + 8);
  }
  else {
    piVar1 = (int *)(iVar3 + 0xc);
  }
  uVar5 = *(uint *)(param_2 + 0x14);
  if (bVar7) {
    piVar1 = (int *)(iVar2 + (int)piVar1 * 4);
  }
  iVar6 = *piVar1;
  iVar4 = *(int *)(iVar6 + 0x18);
  iVar2 = iVar4;
  iVar3 = *(int *)(iVar4 + 4);
  while (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0x10) < uVar5) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if ((iVar2 == iVar4) || (uVar5 < *(uint *)(iVar2 + 0x10))) {
    iVar2 = iVar4;
  }
  if (iVar2 == iVar4) {
    sub_main_00229DD4(iVar6,uVar5);
    iVar4 = *(int *)(iVar6 + 0x18);
    iVar2 = iVar4;
    iVar3 = *(int *)(iVar4 + 4);
    while (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0x10) < uVar5) {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      }
    }
    if ((iVar2 == iVar4) || (uVar5 < *(uint *)(iVar2 + 0x10))) {
      iVar2 = iVar4;
    }
  }
  *param_1 = *(undefined4 *)(iVar2 + 0x18);
  return;
}