//! 0x0029BDD8 sub_main_0029BDD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_0029B404(...);
extern "C" void sub_main_0029BDD8(undefined4 param_1)
{
  undefined4 *puVar1;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  uStack_c = 0x10001;
  puVar1 = (undefined4 *)sub_main_00173464(auStack_18,&uStack_c);
  sub_main_0029B404(param_1,*puVar1,puVar1[1],puVar1[2]);
  return;
}

