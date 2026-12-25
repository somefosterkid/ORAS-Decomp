//! 0x002AD080 sub_main_002AD080
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_0059CFB8;
extern "C" void sub_main_002AD080(undefined4 *param_1,char *param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *param_2;
  param_1[2] = 0xa0;
  uVar2 = data_0059CFB8;
  if (cVar1 == '\0') {
    uVar2 = ((undefined4)0xE320F000);
  }
  param_1[1] = ((int)0xEBFB6587);
  *param_1 = uVar2;
  return;
}

