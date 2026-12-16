//! DllField:0x0009F768 sub_DllField_0009F768
#include "types.h"
#include "DllField/sub_DllField_000004F0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00004D40(...);
extern "C" void sub_DllField_0009F768(u8 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = sub_DllField_000004F0(*(undefined4 *)(param_1 + 0x14));
  sub_DllField_00004D40
            (*(undefined4 *)(param_1 + 0xbc0),param_2,param_3,*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x34),uVar1,0x10);
  return;
}

