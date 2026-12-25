//! DllGts:0x00015F1C sub_DllGts_00015F1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_0000070C(...);
extern code * data_00000738;
extern undefined4 data_00016198[];
extern undefined4 data_0001619C[];
extern "C" void sub_DllGts_00015F1C(u8 *param_1,int param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0x90) {
    uVar2 = 6;
    goto LAB_00015f90;
  }
  if (param_2 <= 0x90) {
    if (param_2 == 0x8c) {
      uVar2 = 1;
      goto LAB_00015f90;
    }
    if (param_2 == 0x8d) {
      uVar2 = 2;
      goto LAB_00015f90;
    }
    if (param_2 == 0x8e) {
      uVar2 = 4;
      goto LAB_00015f90;
    }
    if (param_2 == 0x8f) {
      uVar2 = 5;
      goto LAB_00015f90;
    }
  }
  else {
    if (param_2 == 0x94) {
      uVar2 = 7;
      goto LAB_00015f90;
    }
    if (param_2 == 0x98) {
      uVar2 = 8;
      goto LAB_00015f90;
    }
    if (param_2 == 0xee) {
      uVar2 = 3;
      goto LAB_00015f90;
    }
  }
  uVar2 = 0;
LAB_00015f90:
  switch(uVar2) {
  default:
    return;
  case 1:
    *(undefined4 *)(param_1 + 0xbc) = 0;
    puVar1 = data_00016198;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 200);
    uVar3 = *puVar1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0xbc) = 1;
    puVar1 = data_00016198;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 200);
    uVar3 = puVar1[1];
    break;
  case 3:
    *(undefined4 *)(param_1 + 0xbc) = 2;
    puVar1 = data_00016198;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 200);
    uVar3 = puVar1[2];
    break;
  case 4:
    *(undefined4 *)(param_1 + 0xbc) = 3;
    puVar1 = data_00016198;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 200);
    uVar3 = puVar1[3];
    break;
  case 5:
    *(undefined4 *)(param_1 + 0xbc) = 4;
    puVar1 = data_00016198;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar3 = puVar1[4];
    uVar4 = *(undefined4 *)(param_1 + 200);
    break;
  case 6:
    *(undefined4 *)(param_1 + 0xbc) = 5;
    puVar1 = data_00016198;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 200);
    uVar3 = puVar1[5];
    break;
  case 7:
    *(undefined4 *)(param_1 + 0xc4) = 0;
    puVar1 = data_0001619C;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 200);
    uVar3 = *puVar1;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0xc4) = 1;
    puVar1 = data_0001619C;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 200),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar4 = *(undefined4 *)(param_1 + 200);
    uVar3 = puVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x00000734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_00000738)(uVar4,uVar2,uVar3);
  return;
}

