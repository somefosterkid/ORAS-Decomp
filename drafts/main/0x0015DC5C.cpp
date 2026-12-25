//@flags: O2
//! 0x0015DC5C sub_main_0015DC5C
#include "types.h"
extern int data_00616D84;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1, uint param_2, s32);
extern "C" undefined4 * sub_main_0015DC5C(undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (data_00616D84 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(code *)data_00616D84)(0x10000,0x100,0,0x78);
    if (puVar1 != (undefined4 *)0x0) {
      sub_main_003016E0(puVar1,0x78, 0);
      puVar1[1] = 0x2600;
      *puVar1 = 0x2600;
      puVar1[2] = 0x2901;
      puVar1[3] = 0x2901;
      puVar1[9] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[5] = 0xfffffc18;
      puVar1[8] = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[0x1d] = param_1;
    }
  }
  return puVar1;
}

