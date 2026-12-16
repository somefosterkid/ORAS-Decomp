//@flags: fpregO2
//! DllField:0x0004EEE0 sub_DllField_0004EEE0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00001048(...);
extern "C" int sub_DllField_00001458(...);
extern "C" undefined4 sub_DllField_0004EEE0(undefined4 param_1,u8 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = *(undefined4 *)(param_2 + 4);
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  uVar1 = sub_DllField_00001048();
  sub_DllField_00001458(uVar1,uVar4,uVar2,uVar3,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return 0;
}

