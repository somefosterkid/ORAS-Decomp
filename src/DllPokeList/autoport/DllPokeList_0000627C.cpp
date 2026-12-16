//@flags: fpreg
//! DllPokeList:0x0000627C sub_DllPokeList_0000627C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_000001A4(...);
extern "C" undefined4 sub_DllPokeList_000001C4(...);
extern "C" int sub_DllPokeList_0000057C(...);
extern "C" int sub_DllPokeList_00000584(...);
extern "C" void sub_DllPokeList_0000627C(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = sub_DllPokeList_000001A4(param_1 + 0xc,0);
  uVar2 = sub_DllPokeList_000001C4(param_1 + 0xc);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
  sub_DllPokeList_0000057C(uVar3,0,param_2);
  sub_DllPokeList_00000584(uVar2,uVar1,uVar4,uVar3,param_3,0xce);
  return;
}

