//@flags: fpreg
//! 0x00540150 sub_main_00540150
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005AF060[];
extern "C" undefined8 sub_main_0015EC24(uint param_1,uint param_2);
extern "C" void sub_main_00540150(undefined4 *param_1,undefined4 *param_2,int param_3)
{
  s8 iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_3 != 0x10) {
    return;
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar1 = ((int)data_005AF060);
  uVar3 = 4;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar2 = param_2[3];
  param_1[3] = uVar2;
  const int &k4 = 4;
  do {
    uVar4 = sub_main_0015EC24(uVar3,k4);
    if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
      uVar2 = (uint)*(byte *)((int)uVar4 + iVar1 + 0x1ff) ^
              (uint)*(byte *)(iVar1 + ((uVar2 & 0xffff) >> 24)) ^
              (uint)*(byte *)(iVar1 + (uVar2 & 0xff)) << 0x18 ^
              (uint)*(char *)(iVar1 + ((uVar2 & 0xffffff) >> 0x10)) << 24 ^
              (uint)*(byte *)(iVar1 + (uVar2 >> 0x18)) << 0x10;
    }
    uVar2 = uVar2 ^ param_1[uVar3 - 4];
    param_1[uVar3] = uVar2;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x2c);
  return;
}

