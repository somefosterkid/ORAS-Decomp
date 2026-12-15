//! DllPssMainMenu:0x000014C4 sub_DllPssMainMenu_000014C4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssMainMenu_000002E8(...);
extern "C" int sub_DllPssMainMenu_000002F0(...);
extern "C" undefined4 sub_DllPssMainMenu_000014C4(u8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x20,0);
  if ((iVar1 == 0) && (iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x40,0), iVar1 == 0)) {
    iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x100,0);
    if (iVar1 != 0) {
      sub_DllPssMainMenu_000002F0(*(undefined4 *)(param_1 + 0x10),0x7e);
      return 0;
    }
    iVar1 = sub_DllPssMainMenu_000002E8(param_2,0x200,0);
    if (iVar1 != 0) {
      sub_DllPssMainMenu_000002F0(*(undefined4 *)(param_1 + 0x10),0x7c);
      return 0;
    }
    uVar2 = 1;
  }
  else {
    sub_DllPssMainMenu_000002F0(*(undefined4 *)(param_1 + 0x10),4);
    uVar2 = 0;
  }
  return uVar2;
}

