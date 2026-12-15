//! 0x003686A0 sub_main_003686A0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00129108(...);
extern "C" int sub_main_0012BAEC(...);
extern "C" void sub_main_003686A0(u8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_main_0012BAEC();
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x4c);
  sub_main_00129108(uVar1,*(undefined4 *)(iVar2 + 0x74));
  *(undefined4 *)(iVar2 + 0x74) = 0;
  return;
}

