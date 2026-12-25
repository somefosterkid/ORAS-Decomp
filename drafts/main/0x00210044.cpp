//@flags: fpregO2
//! 0x00210044 sub_main_00210044
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00173464(undefined4 *, undefined4 *);
extern "C" void sub_main_00210044(undefined4 *param_1,undefined4 *param_2)
{
  int sk_00000010;
  undefined4 *ua_r4;
  undefined4 ist_00000004;
  undefined4 ist_00000008;
  undefined4 ist_0000000c;
  
  sub_main_00173464(param_1,param_2);
  _ZN22Unk_main_Base_002A146CD1Ev(&sk_00000010);
  *ua_r4 = ist_00000004;
  ua_r4[1] = ist_00000008;
  ua_r4[2] = ist_0000000c;
  return;
}

