//@flags: fpreg
//! 0x0020482C sub_main_0020482C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002371A8(...);
extern "C" undefined4 sub_main_00237378(...);
extern "C" void sub_main_0020482C(Unk_main_vtable_005DAC48 *param_1,int param_2,int param_3,undefined4 param_4, undefined8 param_5,undefined8 param_6,undefined4 param_7)
{
  sub_main_002371A8(param_1,(Unk_main_vtable_005D66D0 *)param_2);
  sub_main_00237378(param_1,param_2,0,param_3,((ulonglong)((int)param_5) << 32 | (ulonglong)(u32)(param_4)),
                    (int)((ulonglong)param_5 >> 0x20),(int)((ulonglong)param_6 >> 0x20),param_7,
                    (int)param_6);
  return;
}

