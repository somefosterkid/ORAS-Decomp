//! 0x00502A80 sub_main_00502A80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 *data_0062C240;
//! 0x00502A80 sub_main_00502A80
extern "C" void sub_main_00502A80(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4** p_data_0062C2406 = &data_0062C240;
  *(*p_data_0062C2406) = 0;
  
  uVar2 = ((undefined4)0x0);
  puVar1 = (*p_data_0062C2406);
  puVar1[1] = uVar2;
  puVar1[2] = uVar2;
  return;
}

