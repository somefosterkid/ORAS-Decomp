//! DllTrialDownload:0x00006DFC sub_DllTrialDownload_00006DFC
// fuzzy twin of DllTrialDownload:0x00002494 sub_DllTrialDownload_00002494 (tools/g6/fuzzytwin.py, similarity 0.918)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTrialDownload_000080BC[];
extern "C" int FUN_00004780(int, int, int);
extern "C" void sub_DllTrialDownload_00004520(void);
extern u8 data_00006EC0[];
extern "C" undefined4 sub_DllTrialDownload_00006DFC(u8 *param_1,int param_2)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x20);
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0xA0) == '\0') {
    uVar2 = 0;
    do {
      if (*(int *)(data_DllTrialDownload_000080BC + uVar2 * 4) == param_2) {
        iVar3 = *(int *)(param_1 + 0x40);
        iVar4 = *(int *)(iVar3 + 0xb0);
        if (iVar4 < 6) {
          iVar4 = *(int *)(iVar3 + 0xa6c);
        }
        if ((iVar4 < 6) || (*(int *)(iVar3 + 0xbc) - 0x1fU < 0xb3)) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0xa4c) + uVar2;
          *(int *)(param_1 + (uint)*(byte *)(param_1 + 0x5d) * 4 + 0x60) = iVar3;
          FUN_00004780(*(undefined4 *)(param_1 + 0x40),iVar3,0);
          iVar3 = *(int *)(param_1 + 0x40);
          iVar4 = *(int *)(param_1 + (uint)*(byte *)(param_1 + 0x5d) * 4 + 0x60);
          *(int *)(iVar3 + 0xa40) = iVar4;
          *(int *)(iVar3 + 0xa44) = iVar4 - *(int *)(iVar3 + 0xa4c);
          sub_DllTrialDownload_00004520();
          break;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 7);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    *(undefined1 *)(param_1 + 0xc6) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}