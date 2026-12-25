//! 0x001D4894 sub_main_001D4894
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_001D4894(int param_1,int param_2,int param_3)
{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_1 + param_3 * 4;
  iVar2 = 0;
  iVar4 = 7;
  puVar1 = (undefined1 *)(*(int *)(param_1 + param_3 * 4) + param_2);
  puVar3 = (undefined1 *)(*(int *)(iVar6 + 0x18) + param_2);
  do {
    iVar5 = param_3 + iVar2;
    *puVar1 = 0xff;
    *puVar3 = 0xff;
    iVar4 = iVar4 + -1;
    iVar2 = iVar2 + 1;
    *(undefined1 *)(*(int *)(param_1 + iVar5 * 4) + param_2) = 0xff;
    *(undefined1 *)(*(int *)(param_1 + iVar5 * 4) + param_2 + 6) = 0xff;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 != 0);
  iVar2 = param_2 + 1;
  puVar3 = (undefined1 *)(*(int *)(iVar6 + 0x14) + iVar2);
  puVar1 = (undefined1 *)(*(int *)(iVar6 + 4) + iVar2);
  *puVar1 = 0;
  *puVar3 = 0;
  iVar5 = param_1 + (param_3 + 1) * 4;
  *(undefined1 *)(*(int *)(iVar6 + 4) + iVar2) = 0;
  iVar4 = param_2 + 5;
  *(undefined1 *)(*(int *)(iVar6 + 4) + iVar4) = 0;
  puVar1[1] = 0;
  puVar3[1] = 0;
  *(undefined1 *)(*(int *)(iVar5 + 4) + iVar2) = 0;
  *(undefined1 *)(*(int *)(iVar5 + 4) + iVar4) = 0;
  iVar5 = param_1 + (param_3 + 2) * 4;
  puVar1[2] = 0;
  puVar3[2] = 0;
  *(undefined1 *)(*(int *)(iVar5 + 4) + iVar2) = 0;
  *(undefined1 *)(*(int *)(iVar5 + 4) + iVar4) = 0;
  puVar1[3] = 0;
  iVar5 = param_1 + (param_3 + 3) * 4;
  puVar3[3] = 0;
  param_1 = param_1 + (param_3 + 4) * 4;
  *(undefined1 *)(*(int *)(iVar5 + 4) + iVar2) = 0;
  *(undefined1 *)(*(int *)(iVar5 + 4) + iVar4) = 0;
  puVar1[4] = 0;
  puVar3[4] = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + iVar2) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + iVar4) = 0;
  iVar2 = param_2 + 2;
  *(undefined1 *)(*(int *)(iVar6 + 8) + iVar2) = 0xff;
  *(undefined1 *)(*(int *)(iVar6 + 0xc) + iVar2) = 0xff;
  *(undefined1 *)(*(int *)(iVar6 + 0x10) + iVar2) = 0xff;
  iVar2 = param_2 + 3;
  *(undefined1 *)(*(int *)(iVar6 + 8) + iVar2) = 0xff;
  *(undefined1 *)(*(int *)(iVar6 + 0xc) + iVar2) = 0xff;
  *(undefined1 *)(*(int *)(iVar6 + 0x10) + iVar2) = 0xff;
  param_2 = param_2 + 4;
  *(undefined1 *)(*(int *)(iVar6 + 8) + param_2) = 0xff;
  *(undefined1 *)(*(int *)(iVar6 + 0xc) + param_2) = 0xff;
  *(undefined1 *)(*(int *)(iVar6 + 0x10) + param_2) = 0xff;
  return 1;
}

