//! 0x003475C0 sub_main_003475C0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012AAA0(...);
extern "C" int sub_main_00138F88(...);
extern "C" undefined4 sub_main_003475C0(u8 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = sub_main_00138F88(*(undefined4 *)(param_1 + 0xc),param_2,*(undefined4 *)(param_1 + 8),1,0)
  ;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  if (param_3 != 0) {
    sub_main_0012AAA0(*(undefined4 *)(param_1 + 0xc),uVar1,0x10000);
  }
  return *(undefined4 *)(param_1 + 0x14);
}

