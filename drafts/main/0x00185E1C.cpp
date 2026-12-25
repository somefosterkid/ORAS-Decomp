//! 0x00185E1C _ZN31Unk_main_vtable_005D7688_MemberD1Ev
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(void);
extern int data_005D6B90;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(s32 unused, undefined4 *param_1)
{
  code *pcVar1;
  
  *param_1 = ((int)&data_005D6B90);
  if (param_1[3] != 0) {
    pcVar1 = *(code **)(param_1[3] + -8);
    if (!(pcVar1 == (code *)0x0)) {
      (*pcVar1)();
    }
    else {
      sub_main_0030182C();
    }
  }
  *param_1 = ((int)&data_005D6B90);
  param_1[1] = 0;
  return param_1;
}

