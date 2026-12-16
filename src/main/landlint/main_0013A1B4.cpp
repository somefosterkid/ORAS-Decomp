//! 0x0013A1B4 sub_main_0013A1B4
#include "types.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC7C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;



extern "C" void sub_main_0013A1B4(undefined4 param_1,int param_2)
{
  int iVar1;
  
  sub_main_00168E3C(param_1);
  iVar1 = sub_main_0016BC7C(param_1,1);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) & 0x7fffffff | param_2 << 0x1f;
  sub_main_00168DCC(param_1);
  return;
}

