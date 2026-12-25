//@flags: O2
//! 0x005174E4 sub_main_005174E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 sub_main_005174E4(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar4 + 0x40);
  pcVar5 = *(code **)(*(int *)(*(int *)(param_1 + 4) + 0xC) + 4);
  *(undefined1 *)(iVar4 + iVar1) = 0x80;
  uVar2 = iVar1 + 1;
  if (uVar2 <= 0x38) {
    iVar3 = 0x38 - uVar2;
    iVar1 = uVar2 + iVar4;
  }
  else {
    for (; uVar2 < 0x40; uVar2 = uVar2 + 1) {
      *(undefined1 *)(iVar4 + uVar2) = 0;
    }
    (*pcVar5)(*(undefined4 *)(param_1 + 0xc),iVar4,0x40);
    iVar3 = 0x38;
    iVar1 = iVar4;
  }
  sub_main_0015EBE0(iVar1,iVar3);
  iVar1 = *(int *)(iVar4 + 0x44) << 3;
  *(char *)(iVar4 + 0x3f) = (char)iVar1;
  *(char *)(iVar4 + 0x3e) = (char)((uint)iVar1 >> 8);
  *(char *)(iVar4 + 0x3d) = (char)((uint)iVar1 >> 0x10);
  *(char *)(iVar4 + 0x3c) = (char)((uint)iVar1 >> 0x18);
  uVar2 = *(uint *)(iVar4 + 0x48);
  *(byte *)(iVar4 + 0x3b) = (byte)(uVar2 << 3) | (byte)((uint)*(undefined4 *)(iVar4 + 0x44) >> 0x1d)
  ;
  *(char *)(iVar4 + 0x3a) = (char)((uVar2 & 0x1fffffff) >> 5);
  *(char *)(iVar4 + 0x39) = (char)((uVar2 & 0x1fffffff) >> 0xd);
  *(char *)(iVar4 + 0x38) = (char)((uVar2 & 0x1fffffff) >> 0x15);
  (*pcVar5)(*(undefined4 *)(param_1 + 0xc),iVar4,0x40);
  (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0xC) + 8))(*(undefined4 *)(param_1 + 0xc),param_2);
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xC))(*(undefined4 *)(param_1 + 0xc));
  return 0;
}

