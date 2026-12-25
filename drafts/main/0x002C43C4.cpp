//@flags: fpreg
//! 0x002C43C4 sub_main_002C43C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002BA67C(...);
extern "C" undefined4 * sub_main_002BA6C0(...);
extern undefined4 data_005DB100[];
extern int data_005DB0F0;
//! 0x002C43C4 sub_main_002C43C4
extern "C" void sub_main_002C43C4(undefined4 *param_1,u8 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_20[16];
  undefined4 uStack_18;
  
  puVar1 = (undefined4 *)
           sub_main_002BA6C0(auStack_20,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
  uVar3 = uStack_18;
  *(undefined4 * *)puVar1 = data_005DB100;
  iVar2 = sub_main_002BA67C(auStack_20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  *param_1 = data_005DB0F0;
  param_1[1] = uVar3;
  *(undefined4 *)(param_2 + 8) = uStack_18;
  return;
}

