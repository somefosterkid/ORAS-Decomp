//! DllField:0x00051AA0 sub_DllField_00051AA0
#include "types.h"
#include "proto/sub_DllField_000028A0.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000002D8(...);
extern "C" int sub_DllField_000013E0(...);
extern "C" void sub_DllField_00051AA0(u8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  s32 afret0 = sub_DllField_00001048();
  iVar1 = sub_DllField_000013E0(afret0);
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = *(undefined4 *)(iVar1 + 0x90);
  sub_DllField_000028A0(uVar3,*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(iVar2 + 0x40));
  sub_DllField_000028A0(uVar3,*(undefined2 *)(param_1 + 0xe),*(undefined2 *)(iVar2 + 0x42));
  if (*(int *)(param_1 + 4) != 0) {
    sub_DllField_000002D8();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

