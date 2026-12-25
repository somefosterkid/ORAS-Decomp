//! 0x0017F424 sub_main_0017F424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short *sub_main_001003CC(int *, int);
extern "C" int sub_main_001003E8(int);
extern "C" int *sub_main_00184910(int);
extern "C" void sub_main_0030182C(void);
//! 0x0017F424 sub_main_0017F424
extern "C" int sub_main_0017F424(int param_1,int param_2)
{
  int *piVar3;
  bool bVar4;
  u16 iVar2;
  int iVar1;
  
  if ((iVar1 = *(int *)(param_1 + 4)) != *(int *)(param_2 + 4)) {
    bVar4 = iVar1 == 0;
    if (!bVar4) {
      iVar1 = iVar1 + -4;
      bVar4 = iVar1 == 0;
    }
    if (!bVar4) {
      if (!(*(code **)(iVar1 + -8) == (code *)0x0)) {
        (**(code **)(iVar1 + -8))();
      } else {
        sub_main_0030182C();
      }
    }
    if ((iVar1 = *(int *)(param_2 + 4)) != 0) {
      iVar2 = sub_main_001003E8(iVar1);
      piVar3 = (int *)sub_main_00184910((iVar2 + 1) * 2 + 4);
      *piVar3 = iVar2 + 1;
      *(int **)(param_1 + 4) = piVar3 + 1;
      sub_main_001003CC(piVar3 + 1,iVar1);
    } else {
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return param_1;
}

