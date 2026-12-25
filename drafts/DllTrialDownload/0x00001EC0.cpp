//! DllTrialDownload:0x00001EC0 sub_DllTrialDownload_00001EC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllTrialDownload_00004520(void);
extern "C" void sub_DllTrialDownload_00004D60(int, int, int);
extern "C" undefined1 sub_DllTrialDownload_00001EC0(u8 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0xa8) != 0) {
    if (*(int *)(param_1 + 0xa8) == 1) {
      uVar1 = *(undefined1 *)(param_1 + 0xa2);
    }
    else {
      uVar1 = 0xc;
    }
    return uVar1;
  }
  if (*(char *)(param_1 + 0xa1) == '\r') {
    if (*(char *)(param_1 + 0xb0) == '\x06') {
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(iVar2 + 0xa40) = 0;
      *(int *)(iVar2 + 0xa44) = -*(int *)(iVar2 + 0xa4c);
      sub_DllTrialDownload_00004520();
      iVar2 = *(int *)(param_1 + 0x40);
      uVar3 = *(undefined4 *)(param_1 + 0xdc);
      uVar5 = *(undefined4 *)(param_1 + 0xd4);
      *(undefined4 *)(iVar2 + 0xab4) = uVar3;
      *(undefined4 *)(iVar2 + 0xa98) = uVar5;
      *(undefined4 *)(iVar2 + 0xab8) = uVar3;
      *(undefined4 *)(iVar2 + 0xa8c) = uVar5;
      *(undefined4 *)(iVar2 + 0xa94) = uVar3;
      *(undefined4 *)(iVar2 + 0x8fc) = uVar3;
      *(undefined4 *)(iVar2 + 0xabc) = *(undefined4 *)(iVar2 + 0xa4c);
      *(undefined4 *)(iVar2 + 0xaa4) = 0;
      *(undefined4 *)(iVar2 + 0xa40) = 0;
      *(undefined4 *)(iVar2 + 0xa44) = 0;
      *(undefined1 *)(iVar2 + 0xa80) = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      uVar3 = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(iVar2 + 0xa78) = uVar3;
      uVar5 = *(undefined4 *)(iVar2 + 0xa74);
      *(undefined4 *)(iVar2 + 0xa74) = uVar3;
      *(undefined4 *)(iVar2 + 0xa7c) = uVar5;
    }
  }
  else if (*(char *)(param_1 + 0xa1) == '\x03') {
    iVar2 = *(int *)(param_1 + 0x40);
    iVar4 = *(int *)(param_1 + 0x6c);
    *(int *)(iVar2 + 0xa40) = iVar4;
    *(int *)(iVar2 + 0xa44) = iVar4 - *(int *)(iVar2 + 0xa4c);
    sub_DllTrialDownload_00004520();
    sub_DllTrialDownload_00004D60
              (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 200),
               *(undefined4 *)(param_1 + 0xcc));
  }
  return *(undefined1 *)(param_1 + 0xa1);
}

