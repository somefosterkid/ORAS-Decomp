//! 0x003206CC sub_main_003206CC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00321D40(...);
extern "C" undefined4 sub_main_003206CC(int param_1,undefined4 param_2,int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = sub_main_00321D40();
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar1 >= 0) && ((*(uint *)(iVar2 + iVar1 * 0xc) & 0xff000000) != 0)) {
    *param_3 = param_1;
    param_3[1] = iVar1;
    param_3[2] = iVar1 + 1;
    param_3[3] = *(int *)(iVar2 + iVar1 * 0xc + 8);
    return 1;
  }
  return 0;
}

