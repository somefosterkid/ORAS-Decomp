//@flags: fpreg
//! 0x00253A40 sub_main_00253A40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" int sub_main_00173254(...);
extern "C" int sub_main_002A239C(...);
extern "C" undefined4 sub_main_00253A40(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  undefined1 auStack_30 [32];
  
  if (*(int *)(param_1 + 0x48) != 0) {
    sub_main_00173254(auStack_30);
    iVar1 = (**(code **)(param_1 + 0x48))(param_1 + 0x4c,param_4,auStack_30,param_5);
    if (iVar1 == 0) {
      _ZN21Unk_main_Member17328CD1Ev(auStack_30);
      return 0;
    }
    sub_main_002A239C(param_4,auStack_30);
    _ZN21Unk_main_Member17328CD1Ev(auStack_30);
  }
  return 1;
}

