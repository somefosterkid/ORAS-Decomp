//! DllPssConfig:0x000007E0 sub_DllPssConfig_000007E0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssConfig_00000278(...);
extern "C" int sub_DllPssConfig_00000280(...);
extern "C" void sub_DllPssConfig_000007E0(u8 *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = **(int **)(*(int *)(*(int *)(param_1 + 0x70) + 0x14) + 0x1c) + 0x14f68;
  uVar1 = sub_DllPssConfig_00000278(iVar2);
  sub_DllPssConfig_00000280(iVar2,uVar1 ^ 1);
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xc) = 2;
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd) = 1;
  return;
}

