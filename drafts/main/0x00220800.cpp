//@flags: O2
//! 0x00220800 sub_main_00220800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_00188828(int);
extern "C" void sub_main_00220800(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int ua_r4;
  int ua_r5;
  int ua_r6;
  char ua_r8;
  
  iVar2 = ((int)data_006124E0);
  if ((*(char *)(param_1 + 0x1e4) != '\0') && (*(char *)(((int)data_006124E0) + 0xf) == '\0')) {
    iVar4 = sub_main_0017F058();
    if (iVar4 != 0) {
      ua_r6 = *(int *)(iVar4 + 0xc);
    }
    if (*(char *)(iVar2 + 0x14) == '\0') {
      if (*(uint *)(ua_r6 + 0x1e0) < *(uint *)(ua_r6 + 0xf8)) goto LAB_002206a0;
    }
    else {
      sub_main_0017E9BC(ua_r6 + 0xb8);
      uVar6 = *(uint *)(ua_r6 + 0xf8);
      uVar5 = *(uint *)(ua_r6 + 0x1e0);
      if (ua_r8 != '\0') {
        sub_main_0017EA10(ua_r6 + 0xb8);
      }
      if (uVar5 < uVar6) {
LAB_002206a0:
        *(int *)(ua_r4 + 0x2f8) = *(int *)(ua_r4 + 0x2f8) + 1;
        return;
      }
    }
  }
  iVar2 = ((int)data_006124E0);
  iVar4 = 0;
  if ((*(ushort *)(ua_r5 + 0x3c) & 0x800) == 0) {
    if (*(int *)(ua_r4 + 0x70) == 0) {
      return;
    }
    if (*(char *)(((int)data_006124E0) + 0x11) == '\0') {
      iVar2 = sub_main_0017F058();
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 0xc);
      }
      iVar4 = iVar4 + 0x58;
    }
    else {
      iVar2 = sub_main_0017F058();
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 0xc);
      }
      iVar4 = iVar4 + 0x88;
    }
    sub_main_0017E9BC();
    (**(code **)(**(int **)(ua_r4 + 0x70) + 8))(*(int **)(ua_r4 + 0x70));
  }
  else {
    if (*(char *)(((int)data_006124E0) + 0x11) == '\0') {
      iVar1 = sub_main_0017F058();
      if (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 0xc);
      }
      iVar4 = iVar4 + 0x58;
    }
    else {
      iVar1 = sub_main_0017F058();
      if (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 0xc);
      }
      iVar4 = iVar4 + 0x88;
    }
    sub_main_0017E9BC();
    if (*(char *)(iVar2 + 0xd) != '\0') {
      sub_main_00188828(*(undefined4 *)(iVar2 + 0x94));
    }
    iVar2 = sub_main_001712AC(((int)data_0066AB78),0xd);
    piVar3 = (int *)0x0;
    if (iVar2 != 0) {
      piVar3 = *(int **)(iVar2 + 0xc);
    }
    if (iVar2 != 0 && piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))(piVar3);
    }
  }
  sub_main_0017EA10(iVar4);
  return;
}

