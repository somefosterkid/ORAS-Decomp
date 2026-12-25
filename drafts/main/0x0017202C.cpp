//! 0x0017202C sub_main_0017202C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015E8A0(void);
extern "C" void sub_main_0017202C(s32 unused2, s32 unused1, s32 unused, u8 *param_1, uint param_2, int *param_3)
{
  int *param_3_c = param_3;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_10;
  
  iVar3 = param_3_c[1];
  if (*param_3_c != iVar3) {
    param_3_c[1] = iVar3 - (iVar3 - *param_3_c & 0xfffffffcU);
  }
  iStack_10 = *(int *)(param_1 + 0x4c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 4);
  while (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0x10) < param_2) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iStack_10 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  iVar3 = *(int *)(param_1 + 0x4c);
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 4);
  while (iVar1 != 0) {
    if (param_2 < *(uint *)(iVar1 + 0x10)) {
      iVar3 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
  }
  while (iStack_10 != iVar3) {
    puVar2 = (undefined4 *)param_3_c[1];
    if (puVar2 == (undefined4 *)param_3_c[2]) {
      sub_main_0015E8A0();
    }
    else {
      param_3_c[1] = (int)(puVar2 + 1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(iStack_10 + 0x14);
      }
    }
    iVar1 = *(int *)(iStack_10 + 0xc);
    if (*(int *)(iStack_10 + 0xc) == 0) {
      iVar1 = *(int *)(iStack_10 + 4);
      if (iStack_10 == *(int *)(iVar1 + 0xc)) {
        do {
          iStack_10 = iVar1;
          iVar1 = *(int *)(iStack_10 + 4);
        } while (iStack_10 == *(int *)(iVar1 + 0xc));
      }
      if (*(int *)(iStack_10 + 0xc) != iVar1) {
        iStack_10 = iVar1;
      }
    }
    else {
      do {
        iStack_10 = iVar1;
        iVar1 = *(int *)(iStack_10 + 8);
      } while (*(int *)(iStack_10 + 8) != 0);
    }
  }
  return;
}

