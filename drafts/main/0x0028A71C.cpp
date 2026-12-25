//! 0x0028A71C sub_main_0028A71C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_00253DD8(...);
extern u8 data_0028A768[];
extern undefined4 data_005AB868;
extern "C" void sub_main_0028A71C(u8 *param_1)
{
  undefined4 auStack_18[3];
  int *puStack_c;
  
  sub_main_00253DD8(*(undefined4 *)(param_1 + 0x74));
  auStack_18[1] = *(undefined4 *)(data_0028A768 + 0x210);
  auStack_18[2] = *(undefined4 *)(data_0028A768 + 0x214);
  puStack_c = ((int *)"");
  auStack_18[0] = data_005AB868;
  sub_main_00178FC0(param_1,auStack_18);
  return;
}

