//! DllContestPhoto:0x00001904 sub_DllContestPhoto_00001904
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContestPhoto_00000600(...);
extern "C" int sub_DllContestPhoto_00000608(...);
extern "C" undefined1 sub_DllContestPhoto_00001904(int *param_1)
{
  if ((param_1[0x1a] != 0) &&
     (sub_DllContestPhoto_00000600(), *(char *)(*(u8 **)(((u8 **)param_1)[0x1a] + 0x78) + 0x8c) == '\x01')) {
    return 1;
  }
  if ((*(char *)&param_1[0x19]) != '\0') {
    (**(code **)(*(u8 **)param_1 + 0x14))(param_1,0);
    sub_DllContestPhoto_00000608(param_1[7],0);
  }
  return 0;
}

