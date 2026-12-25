//@flags: thumbOs
//! 0x0010130A sub_main_0010130A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FFDBA(...);
extern "C" undefined4 * sub_main_00300036(...);
extern "C" int sub_main_0010130A(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 *puVar1;
  int iVar2;
  uint auStack_28 [2];
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  auStack_28[0] = (param_2 >> 1) + param_2 + (param_2 >> 3);
  if (auStack_28[0] < param_2 + 0x20) {
    auStack_28[0] = param_2 + 0x20;
  }
  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  puVar1 = (undefined4 *)sub_main_00300036(auStack_28,&uStack_18);
  iVar2 = sub_main_002FFDBA(param_1,*puVar1,param_4);
  return iVar2 + 0xc;
}

