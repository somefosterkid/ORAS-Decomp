//! 0x00138A18 sub_main_00138A18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00138A18(int param_1,int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar3 = *(int *)(param_2 + 4);
  iVar1 = *(int *)(iVar3 + 0xc0);
  bVar6 = iVar1 == 0;
  if (bVar6) {
    iVar1 = *(int *)(iVar3 + 0xc4);
  }
  if (!bVar6 || iVar1 != 0) {
    return;
  }
  iVar5 = param_1 + 8;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc4);
  iVar4 = iVar5;
  if (iVar1 != iVar5) {
    do {
      iVar2 = iVar1;
      iVar1 = iVar2;
      if (*(ushort *)(iVar3 + 10) < *(ushort *)(*(int *)(iVar2 + 4) + 10)) break;
      iVar1 = *(int *)(*(int *)(iVar2 + 4) + 0xc4);
      iVar4 = iVar2;
  } while (iVar1 != iVar5);
    *(int *)(iVar3 + 0xc4) = iVar1;
    *(undefined4 *)(*(int *)(param_2 + 4) + 0xc0) = *(undefined4 *)(*(int *)(iVar1 + 4) + 0xc0);
    *(int *)(*(int *)(iVar4 + 4) + 0xc4) = param_2;
    *(int *)(*(int *)(iVar1 + 4) + 0xc0) = param_2;
  } else {
    *(int *)(*(int *)(param_1 + 0xc) + 0xc4) = param_2;
    *(int *)(*(int *)(param_1 + 0xc) + 0xc0) = param_2;
    *(int *)(*(int *)(param_2 + 4) + 0xc4) = iVar5;
    *(int *)(*(int *)(param_2 + 4) + 0xc0) = iVar5;
  }
  *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  return;
}

