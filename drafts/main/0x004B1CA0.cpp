//! 0x004B1CA0 sub_main_004B1CA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_004B1CA0(int param_1)
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  sub_main_0017E9BC(param_1 + 0xb8);
  iVar2 = *(int *)(*(int *)(param_1 + 0x120) + 8);
  if (iVar2 != *(int *)(param_1 + 0x120)) {
    do {
      if (*(char *)(*(int *)(iVar2 + 0x18) + 0x14) != '\0') {
        iVar4 = iVar4 + 1;
      }
      iVar3 = *(int *)(iVar2 + 0xc);
      if (!(*(int *)(iVar2 + 0xc) == 0)) {
        do {
          iVar2 = iVar3;
          iVar3 = *(int *)(iVar2 + 8);
        } while (*(int *)(iVar2 + 8) != 0);
      } else {
        iVar3 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(iVar3 + 0xc)) {
          do {
            iVar2 = iVar3;
            iVar3 = *(int *)(iVar2 + 4);
          } while (iVar2 == *(int *)(iVar3 + 0xc));
        }
        if (*(int *)(iVar2 + 0xc) != iVar3) {
          iVar2 = iVar3;
        }
      }
    } while (iVar2 != *(int *)(param_1 + 0x120));
  }
  iVar2 = *(int *)(param_1 + 0x100);
  while (iVar2 != *(int *)(param_1 + 0x108)) {
    pcVar1 = (char *)(iVar2 + 0x14);
    iVar2 = *(int *)(iVar2 + 0xc);
    if (*pcVar1 != '\0') {
      iVar4 = iVar4 + 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0xec);
  while (iVar2 != *(int *)(param_1 + 0xf4)) {
    pcVar1 = (char *)(iVar2 + 0x14);
    iVar2 = *(int *)(iVar2 + 0xc);
    if (*pcVar1 != '\0') {
      iVar4 = iVar4 + 1;
    }
  }
  sub_main_0017EA10(param_1 + 0xb8);
  return iVar4;
}

