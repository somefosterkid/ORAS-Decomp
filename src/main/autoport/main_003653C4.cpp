//! 0x003653C4 sub_main_003653C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00371EB4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6);
extern "C" int sub_main_003653C4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  while (uVar2 < param_3) {
      iVar1 = param_4 + uVar2 * 0x14;
      iVar1 = sub_main_00371EB4(param_2,*(undefined4 *)(param_4 + uVar2 * 0x14),
                                *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),
                                *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}

