//@flags: O2
//! 0x001F6B88 sub_main_001F6B88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D4B80[];
extern "C" uint sub_main_001F70C0(...);
extern "C" undefined8 sub_main_004A7B64(...);
//! 0x001F6B88 sub_main_001F6B88
extern "C" undefined4 * sub_main_001F6B88(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  
  *param_1 = ((int)data_005D4B80);
  iVar1 = param_1[2];
  iVar2 = param_1[3];
  if (iVar1 != 0 || iVar2 != 0) {
    uVar3 = sub_main_004A7B64(param_1);
    uStack_18 = param_4;
    uStack_18 = (undefined4)uVar3;
    int iVar1_t56 = iVar1;
    int iVar1_t77 = iVar1_t56;
    sub_main_001F70C0(&uStack_18,(int)((ulonglong)uVar3 >> 0x20),iVar1_t77,iVar2);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  param_1[1] = 0;
  return param_1;
}

