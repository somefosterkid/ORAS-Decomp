//@flags: fpreg
//! 0x00464208 sub_main_00464208
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_003666D8(int param_1,int param_2,int param_3);
extern "C" void sub_main_00464208(int param_1,undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar1 = sub_main_003666D8(param_2,uVar3,1);
    iVar2 = param_1 + uVar3 * 4;
    uVar3 = uVar3 + 1;
    *(uint *)(iVar2 + 0xd4) = uVar1 & 0x7fffffff | *(uint *)(iVar2 + 0xd4) & 0x80000000;
  } while (uVar3 < 0x1e);
  uVar3 = 0;
  do {
    uVar1 = sub_main_003666D8(param_2,uVar3,0);
    iVar2 = param_1 + uVar3 * 4;
    uVar3 = uVar3 + 1;
    *(uint *)(iVar2 + 0x14c) = uVar1 & 0x7fffffff | *(uint *)(iVar2 + 0x14c) & 0x80000000;
  } while (uVar3 < 0x1e);
  return;
}

