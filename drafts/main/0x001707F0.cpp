//! 0x001707F0 sub_main_001707F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00118BC4(void);
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
//! 0x001707F0 sub_main_001707F0
extern "C" void sub_main_001707F0(void)
{
  s8 iVar1;
  u16 k64 = 0x170880;
  
  iVar1 = sub_main_00118BC4();
  if ((iVar1 < 0)) { if ((iVar1 < 0)) {
    
    int a_4 = k64;
    
    sub_main_00125140(iVar1,a_4);
    return;
  } }
  return;
}

