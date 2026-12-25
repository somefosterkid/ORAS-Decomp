//! 0x0022488C sub_main_0022488C
#include "types.h"
extern "C" int sub_00145334(u8 *, u8 *, int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E9BC(int);
extern "C" int sub_main_0017EA10(int);
extern "C" void sub_main_0022488C(u8 *param_1,byte *param_2,int param_3)
{
  byte bVar1;
  u8 *iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0x22c);
  sub_main_0017E9BC(uVar4);
  if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x14)) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      *(undefined1 *)(param_1 + 0x229) = 0;
      *(undefined1 *)(param_1 + 0x228) = 0;
      sub_00145334(param_1 + 0x128,param_1 + 0x28,0x100);
    }
    uVar3 = (uint)*(byte *)(param_1 + 0x228);
    uVar5 = (uint)*(byte *)(param_1 + 0x229);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar3 = uVar3 + 1 & 0xff;
      iVar2 = param_1 + uVar3;
      bVar1 = *(byte *)(iVar2 + 0x128);
      uVar5 = bVar1 + uVar5 & 0xff;
      *(undefined1 *)(iVar2 + 0x128) = *(undefined1 *)(param_1 + uVar5 + 0x128);
      *(byte *)(param_1 + uVar5 + 0x128) = bVar1;
      *param_2 = *(byte *)(((uint)*(byte *)(iVar2 + 0x128) + (uint)bVar1 & 0xff) + param_1 + 0x128)
                 ^ *param_2;
      param_2 = param_2 + 1;
    }
    *(char *)(param_1 + 0x228) = (char)uVar3;
    *(char *)(param_1 + 0x229) = (char)uVar5;
  }
  sub_main_0017EA10(uVar4);
  return;
}

