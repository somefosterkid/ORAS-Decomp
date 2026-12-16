//! 0x001E8CC4 sub_main_001E8CC4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" undefined4 * sub_main_003016E0(...);
//! 0x001E8CC4 sub_main_001E8CC4
extern "C" int sub_main_001E8CC4(undefined4 param_1)
{
  int iVar1;
  
  iVar1 = _Z12sub_001235A8jPv(0x25c,param_1);
  if (iVar1 != 0) {
    sub_main_003016E0(iVar1,0x25c);
  }
  int a_32 = iVar1;
  sub_main_003016E0(a_32,0x25c);
  return iVar1;
}

