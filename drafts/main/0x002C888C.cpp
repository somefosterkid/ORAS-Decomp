//@flags: O2
//! 0x002C888C sub_main_002C888C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" int sub_main_00125918(...);
extern "C" int sub_main_002C919C(...);
extern "C" int sub_main_002C96F0(...);
extern "C" int sub_main_002FF220(...);
extern "C" void sub_main_002C888C(u8 *param_1,u8 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_24 [2];
  undefined4 auStack_1c [2];
  
  iVar1 = sub_main_002C96F0(param_1 + 0xc);
  if (iVar1 == 0) {
    uVar2 = 0x1a;
  }
  else {
    if (!(param_2 != 0)) {
      uVar2 = 0x3f6;
    }
    else {
      iVar1 = sub_main_002FF220(param_1 + 0xc);
      iVar3 = sub_main_0011A1CC(auStack_24);
      if (iVar3 < 0) {
        iVar3 = sub_main_0011A198(auStack_1c);
        if (-1 < iVar3) {
          sub_main_002C919C(auStack_1c[0],param_1 + 0xc,iVar1 + 1,param_2 + 4,0x60);
          return;
        }
      }
      else {
        sub_main_002C919C(auStack_24[0],param_1 + 0xc,iVar1 + 1,param_2 + 4,0x60);
      }
      return;
    }
  }
  sub_main_00125918(uVar2);
  return;
}

