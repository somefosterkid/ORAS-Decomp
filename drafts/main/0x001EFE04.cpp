//! 0x001EFE04 sub_main_001EFE04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011CA10(...);
extern "C" int sub_main_0011CA2C(...);
extern "C" undefined8 sub_main_00128E4C(...);
extern "C" int sub_main_0036F060(...);
extern "C" void sub_main_001EFE04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_88 [124];
  
  sub_main_0011CA2C(auStack_88,param_1,param_2,1);
  iVar1 = sub_main_0011CA10(auStack_88,param_3);
  if ((iVar1 == 0) ||
     (uVar3 = sub_main_00128E4C(auStack_88,param_3,param_4),
     uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20), (int)uVar3 == 0)) {
    uVar2 = 0;
  }
  sub_main_0036F060(auStack_88,uVar2);
  return;
}

