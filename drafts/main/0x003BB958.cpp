//! 0x003BB958 sub_main_003BB958
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016F46C(int *param_1,undefined4 param_2);
extern "C" int sub_main_0052B4F8(int *param_1,undefined4 param_2);
extern "C" int sub_main_003BB958(int param_1,int param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 == 3 || iVar1 == 4) {
    return param_1;
  }
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x74) = 2;
  }
  if (param_2 != 0) {
    return sub_main_0052B4F8(0, 0);
  }
  return sub_main_0016F46C(0, 0);
}

