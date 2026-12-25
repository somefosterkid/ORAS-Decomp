//@flags: O1
//! 0x002C5628 sub_main_002C5628
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_0016035C(...);
extern "C" int sub_main_002C59B8(...);
extern undefined4 data_002C5688;
extern u8 data_0066E880[];
extern int data_006172A8;
extern "C" int sub_main_002C5628(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  uint iVar2;
  undefined4 uStack_18;
  
  uVar1 = data_002C5688;
  uStack_18 = param_4;
  sub_main_00160294(data_002C5688);
  uStack_18 = *(undefined4 *)(data_0066E880 + 0xc);
  iVar2 = sub_main_002C59B8(&uStack_18,param_1,param_2);
  if (iVar2 == data_006172A8) {
    if (iVar2 < 0) {
      sub_main_00125140(iVar2,0x2c5488);
    }
  }
  sub_main_0016035C(uVar1);
  return iVar2;
}

