//! 0x0050F2CC sub_main_0050F2CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0050F2CC(u8 *param_1)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  puVar2 = (uint *)(param_1_c + 0x16bc);
  uVar4 = *puVar2;
  uVar3 = (uint)*(ushort *)(param_1_c + 0x16b8) | 2 << (uVar4 & 0xff) & 0xffffU;
  uVar1 = (undefined2)uVar3;
  if (!((int)uVar4 <= 0xD)) {
    *(undefined2 *)(param_1_c + 0x16b8) = uVar1;
    iVar5 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar5) = (char)uVar3;
    iVar5 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
    *(ushort *)(param_1_c + 0x16b8) = (short)(2 >> (0x10 - *puVar2 & 0xff));
    *puVar2 = *puVar2 - 0xd;
  } else {
    *(undefined2 *)(param_1_c + 0x16b8) = uVar1;
    *puVar2 = uVar4 + 3;
  }
  uVar3 = *puVar2;
  if (!((int)uVar3 <= 9)) {
    uVar3 = (uint)*(ushort *)(param_1_c + 0x16b8) | 0 << (uVar3 & 0xff);
    *(ushort *)(param_1_c + 0x16b8) = (short)uVar3;
    iVar5 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar5 + 1;
    *(byte *)(*(int *)(param_1_c + 8) + iVar5) = (char)uVar3;
    iVar5 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
    uVar3 = *puVar2 - 9;
    *(ushort *)(param_1_c + 0x16b8) = (short)(0 >> (0x10 - *puVar2 & 0xff));
  } else {
    uVar3 = uVar3 + 7;
  }
  *puVar2 = uVar3;
  if (uVar3 == 0x10) {
    iVar5 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar5) = (char)*(undefined2 *)(param_1_c + 0x16b8);
    iVar5 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
    *(undefined2 *)(param_1_c + 0x16b8) = 0;
    *puVar2 = 0;
  }
  else if (8 <= (int)uVar3) {
    iVar5 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar5) = (char)*(undefined2 *)(param_1_c + 0x16b8);
    *(ushort *)(param_1_c + 0x16b8) = *(ushort *)(param_1_c + 0x16b8) >> 8;
    *puVar2 = *puVar2 - 8;
  }
  uVar3 = *puVar2;
  if ((int)((*(int *)(param_1_c + 0x16b4) - uVar3) + 0xb) < 9) {
    if (!((int)uVar3 <= 0xD)) {
      uVar3 = (uint)*(ushort *)(param_1_c + 0x16b8) | 2 << (uVar3 & 0xff);
      *(ushort *)(param_1_c + 0x16b8) = (short)uVar3;
      iVar5 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar5 + 1;
      *(char *)(*(int *)(param_1_c + 8) + iVar5) = (char)uVar3;
      iVar5 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar5 + 1;
      *(char *)(*(int *)(param_1_c + 8) + iVar5) =
           (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
      uVar4 = *puVar2 - 0xd;
      *(ushort *)(param_1_c + 0x16b8) = (short)(2 >> (0x10 - *puVar2 & 0xff));
      *puVar2 = uVar4;
    } else {
      uVar4 = uVar3 + 3;
      *(ushort *)(param_1_c + 0x16b8) = *(ushort *)(param_1_c + 0x16b8) | (ushort)(2 << (uVar3 & 0xff));
      *puVar2 = uVar4;
    }
    if (!((int)uVar4 <= 9)) {
      uVar3 = (uint)*(ushort *)(param_1_c + 0x16b8) | 0 << (uVar4 & 0xff);
      *(ushort *)(param_1_c + 0x16b8) = (short)uVar3;
      iVar5 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar5 + 1;
      *(char *)(*(int *)(param_1_c + 8) + iVar5) = (char)uVar3;
      iVar5 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar5 + 1;
      uVar4 = *puVar2 - 9;
      *(char *)(*(int *)(param_1_c + 8) + iVar5) =
           (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
      *(ushort *)(param_1_c + 0x16b8) = (short)(0 >> (0x10 - *puVar2 & 0xff));
    } else {
      uVar4 = uVar4 + 7;
    }
    *puVar2 = uVar4;
    if (uVar4 == 0x10) {
      iVar5 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar5 + 1;
      *(char *)(*(int *)(param_1_c + 8) + iVar5) = (char)*(undefined2 *)(param_1_c + 0x16b8);
      iVar5 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar5 + 1;
      *(char *)(*(int *)(param_1_c + 8) + iVar5) =
           (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
      *(undefined2 *)(param_1_c + 0x16b8) = 0;
      *puVar2 = 0;
    }
    else if (8 <= (int)uVar4) {
      iVar5 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar5 + 1;
      *(char *)(*(int *)(param_1_c + 8) + iVar5) = (char)*(undefined2 *)(param_1_c + 0x16b8);
      *(ushort *)(param_1_c + 0x16b8) = *(ushort *)(param_1_c + 0x16b8) >> 8;
      *puVar2 = *puVar2 - 8;
    }
  }
  *(int *)(param_1_c + 0x16b4) = 7;
  return;
}

