//! 0x00516340 sub_main_00516340
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA82C(...);
extern "C" int sub_main_001CF648(...);
//! 0x00516340 sub_main_00516340
extern "C" int sub_main_00516340(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_4_c68 = param_4;
  undefined4 uVar3;
  undefined4 param_4_c = param_4_c68;
  undefined4 uVar1;
  undefined4 uStack_18;
  int iVar2;
  
  uVar3 = *param_1;
  iVar2 = sub_main_001CF648(&uStack_18,100,uVar3,0x100);
  uVar1 = uStack_18;
  if (((iVar2 & 0xff) & 0xffff) == 0) {
    sub_main_001CA82C(uStack_18,uVar3);
    iVar2 = 0;
    param_1[2] = uVar1;
  }
  return iVar2;
}

