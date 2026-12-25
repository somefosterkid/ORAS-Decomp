//@flags: thumb5Os
//! 0x00103A84 sub_main_00103A84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001035E4(void);
extern "C" int * sub_main_003033BC(...);
extern "C" int sub_main_00303434(...);
extern "C" undefined4 sub_main_00303468(...);
extern "C" void sub_main_00103A84(undefined4 param_1,int param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)sub_main_003033BC();
  if (param_2 < piVar1[1]) {
    param_2 = param_2 * 8;
    if (*(int *)(*piVar1 + param_2) != -1) {
      sub_main_001035E4();
      *(undefined4 *)(*piVar1 + param_2) = 0xffffffff;
      uVar2 = sub_main_00303468();
      sub_main_00303434(*piVar1 + param_2 + 4,uVar2);
    }
  }
  return;
}

