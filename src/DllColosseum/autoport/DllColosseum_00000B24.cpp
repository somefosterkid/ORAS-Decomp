//! DllColosseum:0x00000B2C sub_DllColosseum_00000B2C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_000001C8(...);
extern "C" undefined4 sub_DllColosseum_00000B2C(u8 *param_1)

{
  int iVar1;
  u8 *iVar2;
  
  iVar2 = *(u8 **)(param_1 + 8);
  if ((iVar2 != 0) &&
     (iVar1 = sub_DllColosseum_000001C8
                        (*(undefined4 *)(iVar2 + 0x5c),3,*(undefined4 *)(iVar2 + 0xa8)), iVar1 != 0)
     ) {
    sub_DllColosseum_000001C8(*(undefined4 *)(iVar2 + 0x5c),2,*(undefined4 *)(iVar2 + 0xa8));
  }
  return 1;
}

