//! 0x002C6ED4 sub_main_002C6ED4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011A198(int *);
extern "C" void sub_main_0011A1CC(...);
extern "C" int sub_main_002C8FFC(int *, undefined4 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_002CA868(...);
extern "C" void sub_main_002C6ED4(int param_1,Unk_main_vtable_005D66D0 *param_2)
{
  int xo_r0;
  int xo_r0_00;
  int *piStack_18;
  int *apiStack_14 [2];
  
  if (param_1 == 0) {
    return;
  }
  sub_main_0011A1CC((int *)&piStack_18);
  if (xo_r0 < 0) {
    sub_main_0011A198((int *)apiStack_14);
    if (-1 < xo_r0_00) {
      sub_main_002CA868(apiStack_14[0],(undefined4 *)param_1,param_2);
      return;
    }
  }
  else {
    sub_main_002C8FFC(piStack_18,(undefined4 *)param_1,param_2);
  }
  return;
}

