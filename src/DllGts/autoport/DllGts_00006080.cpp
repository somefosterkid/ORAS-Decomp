//! DllGts:0x00006080 sub_DllGts_00006080
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_00019BD8(...);
extern "C" undefined4 sub_DllGts_00006080(u8 *param_1)
{
  sub_DllGts_00019BD8(*(undefined4 *)(*(u8 **)(param_1 + 0x14) + 8),*(undefined4 *)(param_1 + 0xec),
                      *(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xe4),
                      param_1 + 0x200,*(int *)(param_1 + 0x14) + 0x108,param_1 + 0xf8,
                      *(undefined4 *)(param_1 + 0x1f8),0x5a,0);
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return 0x24;
}

