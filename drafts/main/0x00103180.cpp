//! 0x00103180 sub_main_00103180
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFE54(void);
extern "C" int sub_main_003024AC(int);
extern "C" undefined4 sub_main_00103180(undefined4 param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_main_002FFE54();
  iVar2 = sub_main_003024AC(param_2);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  return uVar1;
}

