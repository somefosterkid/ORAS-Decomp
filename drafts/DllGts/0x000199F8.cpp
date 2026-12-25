//! DllGts:0x000199F8 sub_DllGts_000199F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_DllGts_00000394(int);
extern "C" int sub_DllGts_0000061C(...);
extern "C" undefined4 sub_DllGts_000199F8(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    puVar2 = (undefined4 *)sub_DllGts_00000394(0x60);
    puVar4 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x202b0;
      puVar2[2] = 0x20290;
      iVar3 = sub_DllGts_0000061C(puVar2 + 6);
      iVar3 = sub_DllGts_0000061C(iVar3 + 0x20,0, 0);
      *(undefined4 *)(iVar3 + -0x30) = 0x201d0;
      puVar4 = (undefined4 *)(iVar3 + -0x38);
      *puVar4 = 0x20200;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar4;
    puVar4 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)sub_DllGts_00000394(0x70);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x202e0;
      puVar2[2] = 0x20290;
      iVar3 = sub_DllGts_0000061C(puVar2 + 6,0, 0);
      iVar3 = sub_DllGts_0000061C(iVar3 + 0x20,0, 0);
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0x200d0;
      *(undefined4 *)(iVar3 + -0x30) = 0x201d0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      puVar4 = (undefined4 *)(iVar3 + -0x38);
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *puVar4 = 0x20280;
    }
    *(undefined4 **)(param_1 + 0x24) = puVar4;
    puVar2 = (undefined4 *)sub_DllGts_00000394(0x60);
    puVar4 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x20230;
      puVar2[2] = 0x20290;
      iVar3 = sub_DllGts_0000061C(puVar2 + 6,0);
      iVar3 = sub_DllGts_0000061C(iVar3 + 0x20,0);
      *(undefined4 *)(iVar3 + -0x30) = 0x201d0;
      puVar4 = (undefined4 *)(iVar3 + -0x38);
      *puVar4 = 0x20180;
    }
    *(undefined4 **)(param_1 + 0x28) = puVar4;
    if ((puVar4 = (undefined4 *)sub_DllGts_00000394(0x18)) != (undefined4 *)0x0) {
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      *puVar4 = 0x201b0;
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar4;
    puVar4 = (undefined4 *)sub_DllGts_00000394(0x18);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[5] = 0;
      *puVar4 = 0x200d0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
    }
    *(undefined4 **)(param_1 + 0x30) = puVar4;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

