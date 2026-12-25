//! 0x001505DC sub_main_001505DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160C10(...);
extern "C" int sub_main_00160C30(...);
extern "C" undefined4 sub_main_00161F68(...);
extern "C" undefined4 sub_main_001505DC(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_00160C30();
  if (iVar1 == -0x1fffffe2) {
    sub_main_00160C10();
  }
  else if (iVar1 != 0) {
    uVar2 = sub_main_00161F68();
    return uVar2;
  }
  return 0;
}

