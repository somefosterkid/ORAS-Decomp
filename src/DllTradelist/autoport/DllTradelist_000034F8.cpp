//! DllTradelist:0x000034F8 sub_DllTradelist_000034F8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000478(...);
extern "C" void sub_DllTradelist_0000605C(int param_1,int param_2);
extern "C" undefined4 sub_DllTradelist_000034F8(u8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllTradelist_00000478(*(undefined4 *)(*(int *)(param_1 + 0x2730) + 0xb60));
  if (iVar1 == 0) {
    sub_DllTradelist_0000605C(*(int *)(param_1 + 0x2730),1);
    uVar2 = 4;
  }
  else {
    uVar2 = 0x2d;
  }
  return uVar2;
}

