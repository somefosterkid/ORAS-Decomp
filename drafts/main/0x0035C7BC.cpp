//! 0x0035C7BC sub_main_0035C7BC
#include "types.h"
#include "Unk_main_vtable_005DD3F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00356514(...);
extern int data_0057B460;
extern int data_005DD42C;
extern "C" void sub_main_0035C7BC(Unk_main_vtable_005DD3F4 *param_1,undefined4 *param_2)
{
  undefined4 *xo_r0;
  
  sub_main_00356514(param_1,param_2,0x5e,7,&data_0057B460,1,0x88);
  *(int * *)xo_r0 = &data_005DD42C;
  return;
}

