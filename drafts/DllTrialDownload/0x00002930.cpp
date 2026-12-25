//@flags: O2
//! DllTrialDownload:0x00002930 sub_DllTrialDownload_00002930
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_000002D8(...);
extern "C" undefined4 sub_DllTrialDownload_00002930(int param_1)
{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(param_1 + 0xa8);
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        uVar3 = 3;
      }
      else {
        uVar3 = 4;
      }
      return uVar3;
    }
    *(undefined1 *)(param_1 + 0xb8) = 3;
    *(undefined4 *)(param_1 + 0x74) = 0;
    return 5;
  }
  iVar7 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 200);
  iVar8 = *(int *)(iVar7 + 0xa40);
  iVar6 = *(int *)(param_1 + 0xd4);
  iVar5 = 0;
  sVar1 = *(short *)(iVar2 + iVar8 * 0xa74 + 0x46);
  do {
    if ((*(short *)(iVar6 + iVar5 * 0xa74 + 0x46) == sVar1) &&
       (*(byte *)(iVar2 + iVar8 * 0xa74 + 0x49) <= *(byte *)(iVar6 + iVar5 * 0xa74 + 0x49))) {
      *(undefined4 *)(param_1 + 0xac) = 4;
      *(undefined1 *)(param_1 + 0xb0) = 3;
      return 0xd;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x1e);
  iVar5 = 0;
  do {
    if (*(short *)(iVar6 + iVar5 * 0xa74 + 0x46) == sVar1) {
      sub_DllTrialDownload_000002D8(*(undefined4 *)(param_1 + 0xd0),iVar2 + iVar8 * 0xa74,iVar5);
      *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0xa40);
      *(int *)(param_1 + 0x170) = iVar5;
      return 9;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x1e);
  if (!(0x1E <= *(uint *)(param_1 + 0xdc))) {
    uVar4 = 0;
    do {
      if (*(int *)(param_1 + uVar4 * 4 + 0xe4) != -1) {
        iVar5 = param_1 + uVar4 * 4;
        *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(iVar5 + 0xe4);
        sub_DllTrialDownload_000002D8
                  (*(undefined4 *)(param_1 + 0xd0),iVar2 + *(int *)(iVar7 + 0xa40) * 0xa74,
                   *(undefined4 *)(iVar5 + 0xe4));
        *(undefined4 *)(iVar5 + 0xe4) = 0xffffffff;
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x1e);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0xa40);
    return 9;
  }
  else {
    *(undefined4 *)(param_1 + 0xac) = 8;
    *(undefined1 *)(param_1 + 0xb0) = 6;
    *(undefined1 *)(param_1 + 0xa1) = 0xd;
    *(undefined1 *)(param_1 + 0xa2) = 3;
    *(undefined1 *)(param_1 + 0xa3) = 6;
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(iVar7 + 0xa40);
    return 0xc;
  }
}

