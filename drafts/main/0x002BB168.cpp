//! 0x002BB168 sub_main_002BB168
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAE24[];
extern u32 data_0062B4CC[];
extern "C" undefined4 *sub_main_003016E0(undefined4 *, int, int, undefined4 *);
extern "C" undefined4 * sub_main_002BB168(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)
{
  *param_1 = ((int)data_005DAE24);
  if ((((uint)(param_1 + 1) & 3) != 0) && (*data_0062B4CC != 0)) {
    param_4 = param_1 + 1;
    param_3 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x5e2) = 0;
  *(undefined2 *)(param_1 + 0x179) = 0;
  *(undefined2 *)((int)param_1 + 0x5e6) = 0;
  *(undefined2 *)(param_1 + 0x178) = 0;
  *(undefined1 *)((int)param_1 + 0x5e3) = 0;
  sub_main_003016E0(param_1 + 1,((int)0x5DC),param_3,param_4);
  return param_1;
}

