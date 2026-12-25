//@flags: O2
//! 0x002695D8 sub_main_002695D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001003CC(...);
extern "C" uint sub_main_001003E8(...);
extern int data_00690074;
//! 0x002695D8 sub_main_002695D8
extern "C" bool sub_main_002695D8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  uint uVar1;
  uint uVar1_c;
  
  if ((uVar1 = sub_main_001003E8(&data_00690074)) < param_4) {
    sub_main_001003CC(param_3,&data_00690074);
uVar1_c = uVar1;
  }
  return uVar1_c < param_4;
}

