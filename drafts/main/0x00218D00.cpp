//! 0x00218D00 sub_main_00218D00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170CD8(...);
extern "C" uint sub_main_002040E8(byte*, int);
extern "C" void sub_main_0020C360(byte *);
//! 0x00218D00 sub_main_00218D00
extern "C" undefined4 sub_main_00218D00(u8 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)
{
  u16 sVar1;
  u16 sVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 uStack_10;
  
  sVar1 = *(ushort *)(param_2 + 0x98);
  uStack_10 = param_4;
  if (sVar1 == *(ushort *)(param_1 + 0x32)) {
    uVar4 = *(undefined4 *)(param_2 + 0xac);
    byte* a_65 = param_2;
    uVar3 = sub_main_002040E8(a_65,0);
    if (uVar3 == 0) {
      sub_main_00170CD8(uVar4,&uStack_10);
    }
    else {
      uint a_32 = uVar3;
      undefined4 a_14 = uVar4;
      sub_main_00170CD8(a_14,a_32);
    }
    return 1;
  }
  if (sVar1 == *(ushort *)(param_1 + 0x34)) {
    sub_main_0020C360(param_2);
    uVar4 = 1;
  }
  else {
    sVar2 = *(ushort *)(param_1 + 0x36);
    bVar5 = sVar1 != sVar2;
    if (bVar5) {
      sVar2 = *(ushort *)(param_1 + 0x38);
    }
    if (!bVar5 || sVar1 == sVar2) {
      return 1;
    }
    if (sVar1 == *(u16 *)(param_1 + 0x3a)) {
      return 1;
    }
    uVar4 = 0;
  }
  return uVar4;
}

