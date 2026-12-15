//! DllPCMenu:0x00001DCC sub_DllPCMenu_00001DCC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPCMenu_00000180(...);
extern "C" int sub_DllPCMenu_000001E8(...);
extern "C" undefined4 sub_DllPCMenu_00001DCC(u8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = **(int **)(param_1 + 0x28);
  iVar3 = (*(int **)(param_1 + 0x28))[10];
  uVar1 = sub_DllPCMenu_00000180(*(undefined4 *)(iVar2 + 8),1);
  sub_DllPCMenu_000001E8
            (*(undefined4 *)(iVar2 + 0xc),uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar3 * 4))
  ;
  return 5;
}

