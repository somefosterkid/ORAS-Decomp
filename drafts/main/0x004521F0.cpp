//@flags: fpreg
//! 0x004521F0 sub_main_004521F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011CA10(int *, int);
extern "C" int *sub_main_0011CA2C(int, int *, int, int);
extern "C" ulonglong sub_main_00128E4C(int *, int, int);
extern "C" undefined4 sub_main_0012BB4C(int *, int, int);
extern "C" int sub_main_0013FA78(int, int *, int);
extern "C" undefined8 sub_main_004521F0(undefined4 *param_1,int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  ulonglong xo_r1_64;
  undefined4 xo_r1_00;
  int *piVar3;
  
  if (param_1[1] == 0) {
    iVar1 = sub_main_0013FA78(0x78,param_2,1);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)sub_main_0011CA2C(iVar1,param_2,0xf2,5);
    }
    uVar2 = sub_main_0011CA10(piVar3,0);
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar2 = sub_main_0012BB4C(param_2,uVar2,-iVar1);
    param_1[1] = uVar2;
    xo_r1_64 = sub_main_00128E4C(piVar3,0,uVar2);
    uVar2 = (u32)(xo_r1_64 >> 32);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
      uVar2 = xo_r1_00;
    }
    *param_1 = param_1[1];
    return ((ulonglong)(uVar2) << 32 | (ulonglong)(u32)(param_1[1]));
  }
  return 0;
}

