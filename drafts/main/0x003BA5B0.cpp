//@flags: O2
//! 0x003BA5B0 sub_main_003BA5B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0062F728[];
extern u8 data_005BF6FC[];
//! 0x003BA5B0 sub_main_003BA5B0
extern "C" int sub_main_003BA5B0(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4)
{
  char cVar1;
  u8 uStack_10;
  
  undefined4 * param_2_t97 = param_2;
  uStack_10 = 0;
  (**(code **)*param_2_t97)(param_2_t97,&uStack_10,1);
  u8 c = uStack_10;
  cVar1 = (**(code **)(data_005BF6FC + (*data_0062F728 ^ param_3) * 4))(c);
  return (int)cVar1;
}

