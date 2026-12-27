//! DllField:0x000E4EB4 sub_DllField_000E4EB4
#include "types.h"
#include "proto/sub_DllField_00002BE0.h"
#include "proto/sub_DllField_00002C80.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000037B8(...);
extern "C" undefined4 sub_DllField_000E4EB4(u8 *param_1,Unk_DllField_MsgFont_00054308 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           sub_DllField_000037B8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  sub_DllField_00002C80(param_2,0,**(int **)(param_1 + 8) + 0x129a0);
  sub_DllField_00002BE0(param_2,1,*puVar1,*(undefined2 *)(puVar1 + 2));
  return 7;
}

