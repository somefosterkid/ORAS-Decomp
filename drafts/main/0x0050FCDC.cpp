//! 0x0050FCDC sub_main_0050FCDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0050FCA4;
extern "C" void sub_main_0050FCDC(u8 *param_1,undefined1 *param_2,s32 param_3,uint param_4)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar4 = (uint *)(param_1_c + 0x16bc);
  uVar6 = *puVar4;
  { u8 *sb0 = param_1_c + 0x1600; uVar5 = (uint)*(ushort *)(sb0 + 0xB8) | param_4 << (uVar6 & 0xff) & 0xffff;
  uVar2 = (undefined2)uVar5;
  if (!((int)uVar6 < 0xe)) {
    *(undefined2 *)(sb0 + 0xB8) = uVar2;
    iVar3 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar3) = (char)uVar5;
    iVar3 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar3) =
         (char)((ushort)*(undefined2 *)(sb0 + 0xB8) >> 8);
    uVar6 = *puVar4 - 0xd;
    *(short *)(sb0 + 0xB8) = (short)((param_4 & 0xffff) >> (0x10 - *puVar4 & 0xff));
    *puVar4 = uVar6;
  } else {
    uVar6 = uVar6 + 3;
    *(undefined2 *)(sb0 + 0xB8) = uVar2;
    *puVar4 = uVar6;
  }
  if (!((int)uVar6 < 9)) {
    iVar3 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar3) = (char)*(undefined2 *)(sb0 + 0xB8);
    iVar3 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar3) =
         (char)((ushort)*(undefined2 *)(sb0 + 0xB8) >> 8);
  } else {
    if (0 < (int)uVar6) {
      iVar3 = *(int *)(param_1_c + 0x14);
      *(int *)(param_1_c + 0x14) = iVar3 + 1;
      *(char *)(*(int *)(param_1_c + 8) + iVar3) = (char)*(undefined2 *)(sb0 + 0xB8);
    }
  }
  *(undefined2 *)(sb0 + 0xB8) = 0; }
  *puVar4 = 0;
  *(undefined4 *)(data_0050FCA4 + param_1_c) = 8;
  iVar3 = *(int *)(param_1_c + 0x14);
  *(int *)(param_1_c + 0x14) = iVar3 + 1;
  *(char *)(*(int *)(param_1_c + 8) + iVar3) = (char)param_3;
  iVar3 = *(int *)(param_1_c + 0x14);
  *(int *)(param_1_c + 0x14) = iVar3 + 1;
  *(char *)(*(int *)(param_1_c + 8) + iVar3) = (char)(param_3 >> 8);
  iVar3 = *(int *)(param_1_c + 0x14);
  *(int *)(param_1_c + 0x14) = iVar3 + 1;
  *(char *)(*(int *)(param_1_c + 8) + iVar3) = (char)~param_3;
  iVar3 = *(int *)(param_1_c + 0x14);
  *(int *)(param_1_c + 0x14) = iVar3 + 1;
  *(char *)(*(int *)(param_1_c + 8) + iVar3) = (char)(~param_3 >> 8);
  if (param_3 >= 0x80000000) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      iVar3 = *(int *)(param_1_c + 0x14);
      uVar1 = *param_2;
      *(int *)(param_1_c + 0x14) = iVar3 + 1;
      *(undefined1 *)(*(int *)(param_1_c + 8) + iVar3) = uVar1;
      param_2 = param_2 + 1;
    }
  } else {
    param_3 = param_3 - 1;
    if (-1 < (int)param_3) {
      do {
        param_3 = param_3 - 1;
        *(undefined1 *)(*(int *)(param_1_c + 8) + *(int *)(param_1_c + 0x14)) = *param_2;
        *(int *)(param_1_c + 0x14) = *(int *)(param_1_c + 0x14) + 1;
        param_2 = param_2 + 1;
      } while (param_3 < 0x80000000);
      return;
    }
  }
  return;
}

