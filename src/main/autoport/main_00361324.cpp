//! 0x00361324 sub_main_00361324
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012FAD8(...);
extern "C" int sub_main_0016B670(...);
extern "C" uint sub_main_004C8FC4(...);
//! 0x00361324 sub_main_00361324
extern "C" bool sub_main_00361324(u8 *param_1,int param_2,uint param_3)
{
  u8* param_1_c5;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *a0;
  
  param_1_c5 = param_1;
  
  a0 = *(byte **)(*(int *)(param_1_c5 + 0x1c) + param_2 * 8);
  uVar1 = sub_main_004C8FC4(a0,param_3);
  if (((uVar1 == 0) || (iVar2 = sub_main_0016B670(a0,param_3), iVar2 == 0)) ||
     (iVar2 = sub_main_0012FAD8(a0,param_3), uVar3 = 0, iVar2 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}

