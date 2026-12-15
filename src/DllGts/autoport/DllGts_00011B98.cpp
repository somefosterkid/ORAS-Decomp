//! DllGts:0x00011B98 sub_DllGts_00011B98
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003CC(...);
extern "C" void sub_DllGts_0000CF10(...);
extern "C" void sub_DllGts_0000D130(...);
extern "C" undefined4 sub_DllGts_00011B98(u8 *param_1)

{
  sub_DllGts_0000D130(*(undefined4 *)(param_1 + 0x24),0x81,1,*(undefined4 *)(param_1 + 0x50));
  sub_DllGts_0000CF10(*(undefined4 *)(param_1 + 0x24),6);
  sub_DllGts_000003CC(*(undefined4 *)(param_1 + 0x24),1);
  *(undefined1 *)(param_1 + 0x41) = 0;
  return 0x1a;
}

