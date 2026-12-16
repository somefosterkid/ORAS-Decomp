//! DllField:0x0009511C sub_DllField_0009511C
#include "types.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000036B8(...);
extern "C" int sub_DllField_000036C0(...);
extern "C" int sub_DllField_000036C8(...);
extern "C" undefined4 sub_DllField_0009511C(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = sub_DllField_00001048();
  iVar2 = **(int **)(*(int *)(iVar2 + 0xc) + 0x1c) + 0x195e0;
  uVar1 = sub_DllField_000036B8(iVar2);
  uVar3 = sub_DllField_000036C0(iVar2);
  sub_DllField_000036C8(iVar2,uVar1,uVar3);
  return 0;
}

