//! 0x0035C680 sub_main_0035C680
#include "types.h"
#include "Unk_main_vtable_005DD3F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00356514(...);
extern int data_0057B45C;
extern int data_005DD228;
extern "C" void sub_main_0035C680(Unk_main_vtable_005DD3F4 *param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_00356514(param_1,param_2,0x61,1,&data_0057B45C,1,0);
  *(int * *)puVar1 = &data_005DD228;
  return;
}

