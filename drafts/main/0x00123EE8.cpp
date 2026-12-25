//! 0x00123EE8 sub_main_00123EE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001323D4(...);
extern "C" int sub_main_00132590(...);
extern "C" int sub_main_00123EE8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined4 param_9,undefined4 param_10)
{
  undefined4 param_5_c = param_5;
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int *piStack_2c;
  undefined4 uStack_28[4];
  
  uStack_28[3] = param_5_c;
  uStack_28[0] = param_3;
  *(uint *)((u8 *)uStack_28 + 4) = param_4;
  uStack_28[2] = param_2;
  iVar1 = sub_main_001323D4(&piStack_2c,&uStack_28[0],param_6,param_7,param_8,param_9,param_10);
  if (-1 < iVar1) {
    uVar2 = 0x10;
    bVar4 = param_4 >> 0xe == 0x10;
    if (bVar4) {
      uVar2 = param_4 & 0xffff;
    }
    iVar3 = sub_main_00132590(param_1,piStack_2c,bVar4 && uVar2 == 0x8c,0);
    iVar1 = 0;
    if (iVar3 < 0) {
      (**(code **)(*piStack_2c + 0x30))(piStack_2c);
      iVar1 = iVar3;
    }
  }
  return iVar1;
}

