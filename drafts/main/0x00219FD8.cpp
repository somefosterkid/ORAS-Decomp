//! 0x00219FD8 sub_main_00219FD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00203AA0(...);
extern "C" void sub_main_0055CF58(...);
extern "C" void sub_main_00219FD8(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined1 auStack_14 [4];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  while (iVar2 != *(int *)(param_1 + 0x14)) {
    sub_main_00203AA0(&uStack_20);
    if (uStack_1c < *(uint *)(iVar2 + 0x2c) ||
        *(uint *)(iVar2 + 0x2c) - uStack_1c < (uint)(uStack_20 <= *(uint *)(iVar2 + 0x28))) {
      iVar1 = *(int *)(iVar2 + 0xc);
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar2 = iVar1;
            iVar1 = *(int *)(iVar2 + 4);
          } while (iVar2 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar2 + 0xc) != iVar1) {
          iVar2 = iVar1;
        }
      }
      else {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 8);
        } while (*(int *)(iVar2 + 8) != 0);
      }
    }
    else {
      iVar1 = *(int *)(iVar2 + 0xc);
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
        if (iVar2 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar3 = iVar1;
            iVar1 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar1) {
          iVar3 = iVar1;
        }
      }
      else {
        do {
          iVar3 = iVar1;
          iVar1 = *(int *)(iVar3 + 8);
        } while (*(int *)(iVar3 + 8) != 0);
      }
      iStack_18 = iVar2;
      sub_main_0055CF58(auStack_14,param_1 + 4,&iStack_18);
      iVar2 = iVar3;
    }
  }
  return;
}

