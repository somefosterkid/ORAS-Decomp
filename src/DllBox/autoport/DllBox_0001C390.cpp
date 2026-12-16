//@flags: O2
//! DllBox:0x0001C390 sub_DllBox_0001C390
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllBox_00000340(...);
extern "C" undefined4 sub_DllBox_0001C390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5,int param_6)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = sub_DllBox_00000340(param_1, param_2);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  uVar5 = sub_DllBox_00000340(param_4,param_2);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  if (((((int)uVar2 < iVar3) || ((uint)(iVar3 + param_5) <= uVar2)) ||
      ((int)(uint)uVar4 < (int)uVar5)) || ((uint)((int)uVar5 + param_6) <= (uint)uVar4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

