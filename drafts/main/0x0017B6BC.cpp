//! 0x0017B6BC sub_main_0017B6BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017FF18(...);
extern "C" void sub_main_001806F0(...);
extern "C" void sub_main_0018741C(...);
extern "C" uint *sub_main_0018EC70(int, int);
extern "C" void sub_main_0017B6BC(u8 *param_1,undefined4 param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return;
  }
  uVar3 = *(ushort *)(param_1 + 0x20);
  iVar1 = 0;
  bVar4 = (uVar3 & 1) == 0;
  if (!bVar4) {
    uVar3 = (ushort)*(byte *)(param_1 + 0x15);
  }
  if (bVar4 || uVar3 == 0) {
    if (*(char *)(param_1 + 0x16) == '\0') goto LAB_0017b860;
  }
  else if (*(char *)(param_1 + 0x16) == '\0') {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        if (*(int *)(param_1 + iVar1 * 4) != 0) {
          sub_main_0017FF18();
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 8));
    }
    sub_main_001806F0(param_1);
    sub_main_001806F0(((int)0xE5841044));
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        if (*(int *)(param_1 + iVar1 * 4) != 0) {
          sub_main_0018741C();
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 8));
    }
    *(undefined1 *)(param_1 + 0x16) = 1;
    iVar1 = 1;
    *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xfff2;
  }
  bVar4 = (*(ushort *)(param_1 + 0x20) & 2) != 0;
  if (bVar4) {
    param_3 = (uint)*(byte *)(param_1 + 0x15);
  }
  if (bVar4 && param_3 != 0) {
    if (*(char *)(param_1 + 0x17) == '\0') {
      *(undefined1 *)(param_1 + 0x18) = 0;
      iVar1 = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x18) = 1;
      iVar1 = 3;
    }
    *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xfffd;
  }
LAB_0017b860:
  if (iVar1 == 1) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        iVar2 = *(int *)(param_1 + iVar1 * 4);
        if (iVar2 != 0) {
          sub_main_0018EC70(iVar2,0);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 8));
      return;
    }
  }
  else if (iVar1 == 2) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        iVar2 = *(int *)(param_1 + iVar1 * 4);
        if (iVar2 != 0) {
          sub_main_0018EC70(iVar2,1);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 8));
      return;
    }
  }
  else if ((iVar1 == 3) && (iVar1 = 0, 0 < *(int *)(param_1 + 8))) {
    do {
      iVar2 = *(int *)(param_1 + iVar1 * 4);
      if (iVar2 != 0) {
        sub_main_0018EC70(iVar2,2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}

