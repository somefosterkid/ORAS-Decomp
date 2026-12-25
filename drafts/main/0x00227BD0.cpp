//! 0x00227BD0 sub_main_00227BD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066DE68[];
extern "C" bool sub_main_0017660C(...);
extern "C" undefined4 sub_main_00227BD0(u8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34[5];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte abStack_28 [8];
  
  if (*(char *)(param_1_c + 0x1c) != '\0') {
    return 0;
  }
  if ((param_4 & 1) == 0) {
    *(undefined1 *)(*(int *)(param_1_c + 0x18) + 0x50) = 0;
  }
  else {
    *(undefined1 *)(*(int *)(param_1_c + 0x18) + 0x50) = 1;
  }
  (**(code **)(**(int **)(param_1_c + 0xc) + 0x5c))(&uStack_34[0]);
  uStack_40 = uStack_34[0];
  uStack_3c = uStack_30;
  uStack_38 = uStack_2c;
  abStack_28[0] = 0;
  bVar1 = sub_main_0017660C((byte *)&uStack_40, abStack_28, 0);
  if (bVar1) {
    return 0;
  }
  if (*(int *)(data_0066DE68 + 0x10) == 0) {
    pcVar3 = *(code **)(**(int **)(param_1_c + 0x20) + 0xc);
    if ((param_4 & 2) == 0) {
      iVar2 = (*pcVar3)(*(int **)(param_1_c + 0x20),param_2,param_1_c + 0x26,1,0,0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(**(int **)(param_1_c + 0x20) + 0xc))
                          (*(int **)(param_1_c + 0x20),0,param_1_c + 0x26,1,0,0);
        goto joined_r0x00227b68;
      }
    }
    else {
      iVar2 = (*pcVar3)();
joined_r0x00227b68:
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  else {
    pcVar3 = *(code **)(**(int **)(param_1_c + 0x20) + 0xc);
    if ((param_4 & 2) == 0) {
      iVar2 = (*pcVar3)(*(int **)(param_1_c + 0x20),param_2,param_1_c + 0x26,0,2,0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(**(int **)(param_1_c + 0x20) + 0xc))
                          (*(int **)(param_1_c + 0x20),0,param_1_c + 0x26,0,2,0);
        goto joined_r0x00227ae4;
      }
    }
    else {
      iVar2 = (*pcVar3)();
joined_r0x00227ae4:
      if (iVar2 == 0) {
        return 0;
      }
    }
    *(undefined2 *)(*(int *)(param_1_c + 0xc) + 0x98) = *(undefined2 *)(param_1_c + 0x26);
  }
  pcVar3 = *(code **)(**(int **)(param_1_c + 0xc) + 0x14);
  if (!((param_4 & 2) == 0)) {
    iVar2 = (*pcVar3)();
  } else {
    iVar2 = (*pcVar3)(*(int **)(param_1_c + 0xc),param_3,0);
    if (iVar2 != 0) goto LAB_00227bc8;
    iVar2 = (**(code **)(**(int **)(param_1_c + 0xc) + 0x14))(*(int **)(param_1_c + 0xc),0);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_00227bc8:
  *(undefined1 *)(param_1_c + 0x1c) = 1;
  return 1;
}

