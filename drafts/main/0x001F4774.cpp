//! 0x001F4774 sub_main_001F4774
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001F48C8(...);
extern "C" uint sub_main_001F7484(...);
extern int data_00617130;
//! 0x001F4774 sub_main_001F4774
extern "C" uint sub_main_001F4774(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  undefined4 param_1_c = param_1;
  s8 uVar1;
  undefined1 auStack_28 [12];
  undefined4 auStack_1c [2];
  
  sub_main_001F48C8(auStack_28,1,param_1_c,param_2);
  int* p_data_0061713076 = &data_00617130;
  int* p_data_0061713034 = &(*p_data_0061713076);
  int * p_data_0061713034_t15 = p_data_0061713034;
  auStack_1c[0] = *(undefined4 *)((*p_data_0061713034_t15) + 0x10);
  uVar1 = sub_main_001F7484(auStack_1c,auStack_28,param_5,param_6,0xffffffff,0xffffffff,param_3,
                            param_4);
  if ((((uVar1 & 0x3fc00) == 0x4400) && (0xDC <= (uVar1 & 0x3ff))) && ((uVar1 & 0x3ff) <= 0xE5)) {
    uVar1 = ((uint)0xE49DF004);
  }
  return uVar1;
}

