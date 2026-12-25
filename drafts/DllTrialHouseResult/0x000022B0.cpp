//@flags: fpreg
//! DllTrialHouseResult:0x000022B0 sub_DllTrialHouseResult_000022B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTrialHouseResult_000030F0[];
extern "C" int sub_DllTrialHouseResult_00000218(...);
extern "C" int sub_DllTrialHouseResult_00000450(...);
extern "C" int sub_DllTrialHouseResult_00000458(...);
//! DllTrialHouseResult:0x000022B0 sub_DllTrialHouseResult_000022B0
extern "C" void sub_DllTrialHouseResult_000022B0(undefined4 *param_1, undefined4 param_2, u8 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar4;
  int iVar3;
  uint uVar5;
  
  {  iVar1 = sub_DllTrialHouseResult_00000218(0x30,*(undefined4 *)((param_3 + 0x4) + 0x0));
    uVar2 = iVar1;
  if (iVar1 != 0) {
    uVar2 = sub_DllTrialHouseResult_00000450
                      (iVar1,*(undefined4 *)((param_3 + 0x4) + 0x0),*param_1,9,0xffffffff);
  }
  iVar1 = ((int)data_DllTrialHouseResult_000030F0);
  uVar5 = 0;
  param_1[5] = uVar2;
  do {
    iVar4 = iVar1 + uVar5 * 0x14;
    iVar3 = *(int *)(iVar4 + 0x10);
    if (!(iVar3 == -1)) {
      sub_DllTrialHouseResult_00000458
                (param_1[5],*(undefined4 *)((param_3 + 0x4) + 0x0),*(undefined4 *)(iVar1 + uVar5 * 0x14),
                 param_2,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),iVar3 + 3,iVar3 + 0xb
                 ,iVar3 + 7,iVar3 + 0x13,iVar3 + 0xf,0);
    } else {
      sub_DllTrialHouseResult_00000458
                (param_1[5],*(undefined4 *)((param_3 + 0x4) + 0x0),*(undefined4 *)(iVar1 + uVar5 * 0x14),
                 param_2,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),0xffffffff,0xffffffff
                 ,0xffffffff,0xffffffff,0xffffffff,0);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 9); }
  return;
}

