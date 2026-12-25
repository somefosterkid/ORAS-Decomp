//@flags: thumb5Os
//! 0x00103868 sub_main_00103868
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FEC7C(int, int, int, int);
extern "C" undefined4 sub_main_00103868(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5, uint param_6,uint param_7,uint *param_8)
{
  uint *param_8_c = param_8;
  int iVar1;
  uint uVar2;
  
  *param_5 = param_3;
  while( true ) {
    *param_8_c = param_6;
    uVar2 = *param_5;
    if ((param_4 <= uVar2) || (param_7 <= param_6)) {
      return 0;
    }
    iVar1 = sub_main_002FEC7C(param_6,uVar2,param_4 - uVar2,param_2);
    if (iVar1 == -2) {
      return 1;
    }
    if (iVar1 == -1) break;
    if (iVar1 == 0) {
      uVar2 = *param_5 + 1;
    }
    else {
      uVar2 = *param_5 + iVar1;
    }
    *param_5 = uVar2;
    param_6 = *param_8_c + 2;
  }
  return 2;
}

