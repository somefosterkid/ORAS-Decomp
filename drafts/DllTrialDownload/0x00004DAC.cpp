//@flags: fpreg
//! DllTrialDownload:0x00004DAC sub_DllTrialDownload_00004DAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000428(...);
extern "C" int sub_DllTrialDownload_00000430(...);
extern "C" int sub_DllTrialDownload_00000438(...);
extern "C" int sub_DllTrialDownload_000004C8(...);
extern "C" int sub_DllTrialDownload_000004D0(...);
extern "C" int sub_DllTrialDownload_000004E8(...);
extern "C" int sub_DllTrialDownload_00000550(...);
extern code * data_0000816C;
extern int data_00004F5C;
extern int data_00008158;
extern "C" void sub_DllTrialDownload_00004DAC(s32 unused, u8 *param_1, undefined4 param_2, int param_3, int param_4, int param_5)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [20];
  
  iVar1 = data_00004F5C;
  if (param_4 == 0) {
    uVar3 = 0;
    do {
      sub_DllTrialDownload_00000428
                (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar1 + uVar3 * 4));
      iVar2 = data_00008158;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 5);
    uVar3 = 0;
    do {
      sub_DllTrialDownload_00000428
                (*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar2 + uVar3 * 4),0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x13);
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    sub_DllTrialDownload_00000430(*(int *)(param_1 + 0x80),0);
  }
  if (param_5 == 1) {
    uVar4 = 3;
  } else {
    uVar4 = 0;
  }
  sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),param_5,0,1);
  if (param_3 != 0) {
    sub_DllTrialDownload_000004C8(auStack_30,0x200,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
    sub_DllTrialDownload_000004D0(*(undefined4 *)(param_1 + 0x5c),auStack_30,param_2_c);
    sub_DllTrialDownload_00000550(*(undefined4 *)(param_1 + 0x5c),auStack_30);
    *(undefined1 *)(param_1 + 0x8c) = 1;
    sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,0x6a);
    sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,0x6c);
    sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,3,0);
    sub_DllTrialDownload_000004E8(auStack_30);
  } else {
    sub_DllTrialDownload_00000438(param_1,param_5,uVar4,param_2_c);
    sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,0x6a,0);
    sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,0x6c,0);
    sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,3);
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00000260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_0000816C)(*(int *)(param_1 + 0x9c),1,0);
  return;
}

