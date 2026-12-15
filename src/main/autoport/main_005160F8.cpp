//! 0x00516300 sub_main_00516300
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA7D8(...);
extern "C" void sub_main_001CF630(...);
extern "C" undefined4 sub_main_00516300(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    uVar2 = *param_1;
    sub_main_001CA7D8(iVar1);
    if (*(int *)(iVar1 + 0x60) != 0) {
      sub_main_001CF630(*(int *)(iVar1 + 0x60),uVar2);
    }
    sub_main_001CF630(iVar1,uVar2);
  }
  return 0;
}

