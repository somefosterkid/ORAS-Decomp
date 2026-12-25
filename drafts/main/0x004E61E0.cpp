//! 0x004E61E0 sub_main_004E61E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004E6140(...);
extern "C" uint sub_main_004E61E0(s32 unused3, s32 unused2, s32 unused1, s32 unused, undefined4 param_1)
{
  int iVar1;
  uint uVar2;
  undefined1 auStack_48[64];
  
  iVar1 = sub_main_004E6140(unused3,auStack_48);
  uVar2 = 0;
  if ((iVar1 != 0) && ((~((*(uint *)&auStack_48[40]) >> 0x17) & 0xff) != 0)) {
    uVar2 = (*(uint *)&auStack_48[40]);
  }
  return uVar2;
}

