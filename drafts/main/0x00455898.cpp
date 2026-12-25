//@flags: fpreg
//! 0x00455898 sub_main_00455898
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_001235A8(...);
extern "C" void sub_main_0049E990(...);
extern "C" int sub_main_00455898(undefined2 *param_1,undefined4 param_2,int param_3,undefined4 param_4, undefined4 *param_5)
{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_3 + 4);
  *param_1 = (short)*param_5;
  *(char *)(param_1 + 1) = (char)((uint)*param_5 >> 0x10);
  *(char *)((int)param_1 + 3) = (char)((uint)*param_5 >> 0x18);
  *(char *)(param_1 + 2) = (char)param_5[2];
  piVar1 = (int *)sub_main_001235A8(0x1c,uVar4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    *(undefined1 *)(piVar1 + 6) = 0;
  }
  *(int **)(param_1 + 0x46) = piVar1;
  *piVar1 = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x46) + 4) = param_4;
  if (*(char *)(param_1 + 1) != '\0') {
    if (*(char *)(param_1 + 1) != '\x01') {
      return 0;
    }
    puVar2 = (undefined1 *)sub_main_001235A8(0x4c,uVar4);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0xff;
      puVar2[1] = 0xff;
      puVar2[2] = 0xff;
      puVar2[3] = 0;
      *(undefined2 *)(puVar2 + 4) = 0xffff;
      *(undefined2 *)(puVar2 + 6) = 0xffff;
      *(undefined4 *)(puVar2 + 8) = 0;
    }
    sub_main_0049E990(puVar2,param_5[1]);
    *(undefined1 **)(*(int *)(param_1 + 0x46) + 8) = puVar2;
    iVar3 = *(int *)(param_1 + 0x46);
    *(undefined1 *)(iVar3 + 0x18) = 1;
    return iVar3;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x46) + 8) = 0;
  iVar3 = *(int *)(param_1 + 0x46);
  *(undefined1 *)(iVar3 + 0x18) = 1;
  return iVar3;
}

