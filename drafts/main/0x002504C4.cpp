//! 0x002504C4 sub_main_002504C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" void sub_main_0018D5DC(...);
extern "C" int sub_main_00205560(...);
extern "C" int sub_main_002648DC(...);
extern "C" int sub_main_002649B4(...);
extern "C" void sub_main_004AE500(...);
extern "C" int * sub_main_0056E45C(...);
extern "C" int sub_main_0056E52C(...);
extern "C" void sub_main_002504C4(undefined4 param_1,u8 *param_2,undefined4 param_3)
{
  u8 *param_2_c = param_2;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_78 [4];
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [36];
  
  piVar3 = (int *)**(int **)(param_2_c + 0x44);
  sub_main_0018BCBC(auStack_78);
  for (; iVar1 = iStack_68, piVar3 != (int *)*(int *)(param_2_c + 0x44); piVar3 = (int *)*piVar3) {
    if (piStack_74 == (int *)0x0) {
      if (piStack_70 == piStack_6c) {
        sub_main_0018D5DC(auStack_78,0);
      }
      piVar2 = piStack_70;
      piStack_70 = piStack_70 + 0x1c;
    }
    else {
      piVar2 = piStack_74;
      piStack_74 = (int *)*piStack_74;
    }
    if (piVar2 + 2 != (int *)0x0) {
      sub_main_00205560(piVar2 + 2,piVar3 + 2);
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(int * * *)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
    iStack_64 = iStack_64 + 1;
  }
  sub_main_002648DC(auStack_40,auStack_78);
  sub_main_002648DC(auStack_60,param_3);
  sub_main_004AE500(auStack_40,auStack_60);
  sub_main_0056E52C(param_3,auStack_58);
  sub_main_002649B4(auStack_60);
  sub_main_002649B4(auStack_40);
  sub_main_0056E45C(auStack_78);
  return;
}

