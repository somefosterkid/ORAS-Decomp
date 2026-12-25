//! 0x0051CDC0 sub_main_0051CDC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D1DD8(...);
extern undefined4 data_0051CC00;
extern int data_005B97B0;
extern "C" undefined4 sub_main_0051CDC0(undefined4 param_1,int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    uVar1 = 9;
    uVar2 = data_0051CC00;
  }
  else {
    if (param_2 != 0) {
      return 0;
    }
    uVar1 = 10;
    uVar2 = 900;
  }
  sub_main_001D1DD8(uVar1,0x10,data_005B97B0,uVar2);
  return 0;
}

