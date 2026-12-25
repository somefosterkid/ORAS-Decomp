//! DllGts:0x00012C98 sub_DllGts_00012C98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000284(...);
extern "C" int sub_DllGts_000003CC(int, int);
extern "C" int sub_DllGts_0000070C(...);
extern "C" undefined4 sub_DllGts_00012C98(u8 *param_1)
{
  u8 *param_1_c = param_1;
  { undefined4 ld0 = *(undefined4 *)(*(int *)(param_1_c + 0x24) + 0x5c); sub_DllGts_00000284(ld0,1,0,1,1);
   }sub_DllGts_000003CC(*(undefined4 *)(param_1_c + 0x24),0);
  sub_DllGts_0000070C(*(undefined4 *)(*(int *)(param_1_c + 0x24) + 200),0);
  return 5;
}

