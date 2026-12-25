//@flags: O2
//! 0x0014AF9C sub_main_0014AF9C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0014AF9C(undefined4 *param_1,undefined4 param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005DAC48 *param_4)
{
  undefined8 uVar1;
  
  if (param_4 == (Unk_main_vtable_005DAC48 *)0x0) {
    return;
  }
  ((Unk_main_vtable_005D66D0 * *)param_1)[1] = param_3;
  ((Unk_main_vtable_005DAC48 * *)param_1)[3] = param_4;
  *param_1 = param_2;
  uVar1 = ((uint)(param_3) % (uint)(param_4));
  param_1[5] = 0;
  param_1[2] = (uint)uVar1 & 0xffffffe0;
  param_1[4] = 0;
  return;
}

