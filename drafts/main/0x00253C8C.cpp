//! 0x00253C8C sub_main_00253C8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 *sub_main_0018BCBC(int * *);
extern "C" int sub_main_00205560(int *, int);
extern "C" undefined4 sub_main_002537AC(int, int, int, int, int * *, int, int, int, int);
extern "C" int *sub_main_0056E45C(int * *);
extern "C" undefined4 sub_main_00253C8C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5)
{
  uint uVar1;
  int *piVar2;
  int iVar3; int *iVar3_p;
  undefined4 uVar4;
  uint uVar5;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  sub_main_0018BCBC(&piStack_58);
  if (piStack_54 == (int *)0x0) {
    if (piStack_50 == piStack_4c) {
      if (piStack_58 == (int *)0x0) {
        uVar5 = 0x20;
      }
      else {
        uVar1 = piStack_58[1];
        uVar5 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
        if (uVar5 < uVar1 + 0x20) {
          uVar5 = uVar1 + 0x20;
        }
      }
      piVar2 = (int *)sub_main_00184910(0xc);
      iVar3_p = sub_main_00184910(uVar5 * 0x70);
      ((int * *)piVar2)[2] = iVar3_p;
      *piVar2 = (int)piStack_58;
      piVar2[1] = uVar5;
      piStack_50 = (int *)piVar2[2];
      piStack_4c = piStack_50 + uVar5 * 0x1c;
      piStack_58 = piVar2;
    }
    piVar2 = piStack_50;
    piStack_50 = piStack_50 + 0x1c;
  }
  else {
    piVar2 = piStack_54;
    piStack_54 = (int *)*piStack_54;
  }
  if (piVar2 + 2 != (int *)0x0) {
    sub_main_00205560(piVar2 + 2,param_3);
  }
  *piVar2 = iStack_48;
  piVar2[1] = *(int *)(iStack_48 + 4);
  **(int * * *)(iStack_48 + 4) = piVar2;
  *(int **)(iStack_48 + 4) = piVar2;
  iStack_44 = iStack_44 + 1;
  uVar4 = sub_main_002537AC(param_1,uStack_30,0,0,&piStack_58,param_4,(int)param_5,0,
                            (int)((ulonglong)param_5 >> 0x20));
  sub_main_0056E45C(&piStack_58);
  return uVar4;
}

