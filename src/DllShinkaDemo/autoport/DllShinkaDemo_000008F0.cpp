//! DllShinkaDemo:0x000008F0 sub_DllShinkaDemo_000008F0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllShinkaDemo_00000180(...);
extern "C" int sub_DllShinkaDemo_00000190(...);
extern "C" int sub_DllShinkaDemo_00000198(...);
extern "C" int sub_DllShinkaDemo_000001A0(...);
extern "C" undefined4 sub_DllShinkaDemo_000008F0(u8 *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = sub_DllShinkaDemo_00000180(*(int *)(param_1 + 0x28) + 0xc);
    _ZdlPv(iVar1 + -0xc);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = sub_DllShinkaDemo_00000190(*(int *)(param_1 + 0x24) + 0x50);
    _ZdlPv(iVar1 + -0x50);
  }
  sub_DllShinkaDemo_00000198();
  sub_DllShinkaDemo_000001A0(*(undefined4 *)(param_1 + 0x20));
  return 1;
}

