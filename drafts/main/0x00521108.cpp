//@flags: fpreg
//! 0x00521108 sub_main_00521108
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_001D1EB0(...);
extern int data_0052119C;
extern int data_005211A0;
extern "C" undefined4 sub_main_00521108(undefined4 *param_1,undefined4 param_2,u8 *param_3,int *param_4)
{
  int iVar1;
  int *piStack_18;
  
  piStack_18 = param_4;
  if (param_3 == 0) {
    piStack_18 = (int *)sub_main_001D1EB0(0x14);
    if (piStack_18 == (int *)0x0) {
      return data_0052119C;
    }
    *piStack_18 = 0;
    piStack_18[1] = 0;
    piStack_18[2] = 0;
    piStack_18[3] = 0;
    piStack_18[4] = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_3 + 4) + 0xc))(&piStack_18,0x14,param_3,0x100);
    if (iVar1 == 0) {
      return 0;
    }
    *(u8 * *)piStack_18 = param_3;
  }
  piStack_18[1] = data_005211A0;
  piStack_18[2] = 0;
  piStack_18[4] = piStack_18[4] | 1;
  *(int * *)param_1 = piStack_18;
  return 0;
}

