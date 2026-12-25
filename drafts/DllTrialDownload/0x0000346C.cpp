//! DllTrialDownload:0x0000346C sub_DllTrialDownload_0000346C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTrialDownload_00000228(...);
extern "C" int sub_DllTrialDownload_00000240(...);
extern "C" int sub_DllTrialDownload_00000420(...);
extern "C" void sub_DllTrialDownload_0000346C(undefined4 *param_1)
{
  *param_1 = 0x86e8;
  param_1[1] = 0x871c;
  sub_DllTrialDownload_00000228();
  sub_DllTrialDownload_00000240();
  sub_DllTrialDownload_00000420(1);
  param_1[2] = 0;
  _ZdlPv(param_1);
  return;
}

