//! 0x003B3310 sub_main_003B3310
#include "types.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;



extern "C" void sub_main_003B3310(undefined4 param_1,undefined1 param_2)
{
  int iVar1;
  
  sub_main_00168E3C(param_1);
  iVar1 = sub_main_00176E84(param_1,1);
  *(undefined1 *)(iVar1 + 0x1a) = param_2;
  sub_main_00168DCC(param_1);
  return;
}

