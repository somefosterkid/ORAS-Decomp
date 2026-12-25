//! 0x00463A98 sub_main_00463A98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E0BB4[];
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" undefined4 * sub_main_00463A98(undefined4 *param_1)
{
  *param_1 = ((int)data_005E0BB4);
  sub_main_003016E0(param_1 + 1,0xb90);
  ((undefined4 * *)param_1)[0x2e5] = param_1 + 1;
  ((undefined4 * *)param_1)[0x2e6] = param_1 + 0x191;
  ((undefined4 * *)param_1)[0x2e7] = param_1 + 0x1f1;
  ((undefined4 * *)param_1)[0x2e8] = param_1 + 0x25d;
  ((undefined4 * *)param_1)[0x2e9] = param_1 + 0x29d;
  return param_1;
}

