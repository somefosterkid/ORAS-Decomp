//! DllGts:0x00004568 sub_DllGts_00004568
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000045C(...);
extern "C" int sub_DllGts_00000464(...);
extern "C" int sub_DllGts_0000046C(...);
extern "C" int sub_DllGts_00000474(...);
extern "C" undefined4 sub_DllGts_00004568(u8 *param_1)

{
  undefined4 uVar1;
  
  sub_DllGts_0000045C(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24),0x1f);
  uVar1 = *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x18);
  sub_DllGts_00000464(uVar1);
  sub_DllGts_0000046C(uVar1,*(int *)**(undefined4 **)(param_1 + 0x10) + 0xeb0);
  sub_DllGts_00000474(**(undefined4 **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x30));
  return 0xf;
}

