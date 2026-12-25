//! 0x001F429C sub_main_001F429C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00132990(int, int *);
extern "C" uint sub_main_001F6E40(int * *, int);
extern u8 data_00617130[];
extern uint data_001F4314;
extern "C" uint sub_main_001F429C(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)
{
  int iVar1;
  uint uVar2;
  int *piStack_18;
  
  iVar1 = ((int)data_00617130);
  uVar2 = data_001F4314;
  if ((*(int *)(((int)data_00617130) + 8) == 0) &&
     (piStack_18 = param_4, uVar2 = sub_main_001F6E40(&piStack_18,4), -1 < (int)uVar2)) {
    uVar2 = sub_main_00132990(param_1, piStack_18);
    if ((uVar2 & 0x80000000) == 0) {
      *(int **)(iVar1 + 8) = piStack_18;
    }
    else {
      (**(code **)(*piStack_18 + 0x30))(piStack_18);
    }
  }
  return uVar2;
}

