//! 0x0046CD2C sub_main_0046CD2C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_004C7224(int param_1,int param_2);
extern "C" undefined4 sub_main_0046CD2C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_004C7224(*(undefined4 *)(param_1 + 8),param_1 + 0x2c);
  if ((iVar1 == 0) ||
     (iVar1 = sub_main_004C7224(*(undefined4 *)(param_1 + 8),param_1 + 0x10), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

