//! 0x002BB11C sub_main_002BB11C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAE24[];
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
//! 0x002BB11C sub_main_002BB11C
extern "C" undefined4 * sub_main_002BB11C(undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4, undefined1 param_5,undefined2 param_6)
{
  undefined2 param_6_c56;
  *param_1 = ((int)data_005DAE24);
  *(undefined1 *)((int)param_1 + 0x5e2) = param_2;
  *(undefined2 *)(param_1 + 0x179) = param_3;
  *(undefined2 *)((int)param_1 + 0x5e6) = param_4;
  
  undefined1 param_5_t84 = param_5;
  
  *(undefined1 *)((int)param_1 + 0x5e3) = param_5_t84;
  param_6_c56 = param_6;
  *(undefined2 *)(param_1 + 0x178) = param_6_c56;
  sub_main_003016E0(param_1 + 1,((int)0x5DC));
  return param_1;
}

