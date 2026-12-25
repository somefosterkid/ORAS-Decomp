//! DllGts:0x00007A10 sub_DllGts_00007A10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003DC(...);
extern "C" int sub_DllGts_000003E4(...);
extern "C" int sub_DllGts_0000F030(...);
extern "C" void sub_DllGts_0000F178(...);
extern code * data_000003D0;
extern undefined4 data_00007C28;
extern int * data_00007C2C;
extern int data_0001E468;
static void sub_DllGts_00007A10_body(int *param_1, undefined4 param_2, s32 k0) {
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = data_00007C28;
  switch(param_2) {
  case 0:
    sub_DllGts_0000F178(param_1[8],&data_00007C28,1,0x4d);
    piVar2 = data_00007C2C;
    param_1[5] = *data_00007C2C;
    param_1[6] = piVar2[1];
    break;
  case 1:
    if ((*(short *)(param_1[8] + 0x724) == 0) &&
       (iVar3 = sub_DllGts_000003E4(*(undefined4 *)(param_1[3] + 0x22c)), iVar3 == 0)) {
      param_1[0x13] = 0x5a;
      param_1[5] = k0;
    }
    else {
      iVar3 = sub_DllGts_000003E4(*(undefined4 *)(param_1[3] + 0x22c));
      if (iVar3 == 0) {
        iVar3 = sub_DllGts_0000F030(param_1,*(undefined2 *)(param_1[8] + 0x724),param_1[3] + 0x218, 0);
        if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000003cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*data_000003D0)(param_1[8],1);
          return;
        }
        sub_DllGts_0000F178(param_1[8],uVar1,1,0x17);
        piVar2 = data_00007C2C;
        param_1[5] = data_00007C2C[6];
        param_1[6] = piVar2[7];
      }
      else {
        param_1[0x13] = 0xf;
        param_1[5] = k0;
      }
    }
    break;
  case 2:
    sub_DllGts_0000F178(param_1[8],&data_00007C28,1,0x1b);
    piVar2 = data_00007C2C;
    param_1[5] = data_00007C2C[8];
    param_1[6] = piVar2[9];
    break;
  case 3:
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined4 *)(param_1[3] + 0x4458) = 1;
    *(undefined1 *)param_1[3] = 7;
    return;
  case 4:
    if ((*(short *)(param_1[8] + 0x724) == 0) &&
       (iVar3 = sub_DllGts_000003E4(*(undefined4 *)(param_1[3] + 0x22c)), iVar3 == 0)) {
      param_1[0x13] = 0x59;
      param_1[5] = k0;
      *(undefined1 *)((int)param_1 + 0x3d) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)param_1[3] = 0;
    *(undefined1 *)(param_1[3] + 2) = 1;
    return;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x00007c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))(param_1);
    return;
  case 6:
    sub_DllGts_000003DC(&data_0001E468,0,0xffffffff, 0);
    break;
  default:
    return;
  }
  *(undefined1 *)((int)param_1 + 0x3d) = 1;
  return;
}

extern "C" void sub_DllGts_00007A10(int *param_1,undefined4 param_2) {
    sub_DllGts_00007A10_body(param_1, param_2, 21);
}

