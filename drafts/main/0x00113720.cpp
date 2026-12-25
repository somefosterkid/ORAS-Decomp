//! 0x00113720 sub_main_00113720
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_0011FCC0;
extern "C" int sub_main_00113720(undefined4 param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0010018C(param_1,&data_0011FCC0,0x40,5);
  *(undefined1 *)(iVar1 + 0x15a) = 2;
  *(undefined4 *)(iVar1 + 0x15c) = 0;
  *(undefined1 *)(iVar1 + 0x163) = 0;
  *(undefined1 *)(iVar1 + 0x164) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  *(undefined4 *)(iVar1 + 0x138) = 0;
  sub_main_003016E0(iVar1 + 0x140,0x1a);
  return iVar1;
}

