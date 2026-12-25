//! 0x002C83E4 sub_main_002C83E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" uint sub_main_002C94D4(...);
extern "C" int sub_main_002C96F0(...);
extern "C" uint sub_main_002CAD40(...);
extern "C" int sub_main_002FF220(...);
extern "C" undefined1 sub_main_002C83E4(u8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = sub_main_002C96F0(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar1 = sub_main_002FF220(param_1 + 0xc);
    auStack_18[0] = 3;
    iVar2 = sub_main_0011A1CC(&uStack_14);
    if (iVar2 >= 0) {
      uVar3 = sub_main_002C94D4(uStack_14,param_1 + 0xc,iVar1 + 1,auStack_18);
    } else {
      iVar2 = sub_main_0011A198(&uStack_10);
      if (iVar2 < 0) {
        return 3;
      }
      uVar3 = sub_main_002CAD40(uStack_10,param_1 + 0xc,iVar1 + 1,auStack_18);
    }
    if ((uVar3 & 0x80000000) == 0) {
      return auStack_18[0];
    }
  }
  return 3;
}

