//! DllTrialDownload:0x00003A14 sub_DllTrialDownload_00003A14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTrialDownload_000083AC[];
extern "C" int sub_DllTrialDownload_00000480(undefined4 *, int, int, int);
extern "C" int sub_DllTrialDownload_00000488(int, int, int);
extern "C" void sub_DllTrialDownload_00005CCC(int param_1);
static void sub_DllTrialDownload_00003A14_body(int param_1, s32 k0) {
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  iVar4 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8);
  if (iVar4 < 0) {
    iVar6 = -iVar4;
  } else {
    iVar6 = iVar4;
  }
  if (0x1e < iVar6) {
    if (iVar4 < 1) {
      iVar4 = -0x1e;
    }
    else {
      iVar4 = 0x1e;
    }
  }
  if (*(char *)(param_1 + 0x8f1) == '\0') {
    fVar5 = (float)(int)(*(undefined4 *)(param_1 + 0x8f4));
    iVar4 = (int)(fVar5 * 9.090908766e-01f);
  }
  sub_DllTrialDownload_00000480(&uStack_68,*(undefined4 *)(param_1 + 0x5c),1,0x8f);
  fVar5 = (float)(int)(iVar4);
  if ((uint)(fStack_64 + fVar5) < (uint)-5.700000000e+01f) {
    iVar4 = (int)(-5.700000000e+01f - fStack_64);
  }
  sub_DllTrialDownload_00000480(&uStack_74,*(undefined4 *)(param_1 + 0x5c),1,0x19);
  iVar6 = ((int)data_DllTrialDownload_000083AC);
  fVar5 = (float)(int)(iVar4);
  uStack_68 = uStack_74;
  fStack_64 = fStack_70;
  uStack_60 = uStack_6c;
  if ((int)(fStack_70 + fVar5) < 6.300000000e+01f) {
    iVar4 = (int)(6.300000000e+01f - fStack_70);
  }
  uVar3 = 0;
  do {
    sub_DllTrialDownload_00000480
              (&uStack_5c,*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar6 + uVar3 * 4));
    fStack_64 = (float)(int)(iVar4);
    uStack_68 = uStack_5c;
    uStack_60 = uStack_54;
    fStack_64 = fStack_58 + fStack_64;
    sub_DllTrialDownload_00000488
              (*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar6 + uVar3 * 4));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 9);
  uVar9 = (ulonglong)0x41F00000U;
  if (*(int *)(param_1 + 0xc4) < *(int *)(param_1 + 0xc0)) {
    sub_DllTrialDownload_00000480(&uStack_34,*(undefined4 *)(param_1 + 0x5c),1,0x19);
    iVar1 = 0x42D20000U;
    uStack_68 = uStack_34;
    uStack_60 = uStack_2c;
    fStack_64 = fStack_30;
    while (iVar1 <= (int)fStack_64) {
      uVar3 = k0;
      do {
        sub_DllTrialDownload_00000480
                  (&uStack_40,*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar6 + uVar3 * 4));
        uStack_68 = uStack_40;
        uStack_60 = uStack_38;
        fStack_64 = fStack_3c - (float)uVar9;
        sub_DllTrialDownload_00000488
                  (*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar6 + uVar3 * 4));
        uVar3 = uVar3 + 1;
      } while (uVar3 < 9);
      sub_DllTrialDownload_00000480(&uStack_4c,*(undefined4 *)(param_1 + 0x5c),1,0x19);
      uStack_68 = uStack_4c;
      fStack_64 = fStack_48;
      uStack_60 = uStack_44;
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
      sub_DllTrialDownload_00005CCC(param_1);
    }
  }
  if (0 < *(int *)(param_1 + 0xc4)) {
    sub_DllTrialDownload_00000480(&uStack_34,*(undefined4 *)(param_1 + 0x5c),1,0x8f);
    fVar5 = -1.050000000e+02f;
    uStack_68 = uStack_34;
    uStack_60 = uStack_2c;
    fStack_64 = fStack_30;
    while ((uint)fVar5 <= (uint)fStack_64) {
      uVar3 = 0;
      do {
        sub_DllTrialDownload_00000480
                  (&uStack_40,*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar6 + uVar3 * 4));
        uStack_68 = uStack_40;
        uStack_60 = uStack_38;
        fStack_64 = fStack_3c + (float)uVar9;
        sub_DllTrialDownload_00000488
                  (*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar6 + uVar3 * 4));
        uVar3 = uVar3 + 1;
      } while (uVar3 < 9);
      sub_DllTrialDownload_00000480(&uStack_4c,*(undefined4 *)(param_1 + 0x5c),1,0x8f);
      uStack_68 = uStack_4c;
      fStack_64 = fStack_48;
      uStack_60 = uStack_44;
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
      sub_DllTrialDownload_00005CCC(param_1);
    }
  }
  sub_DllTrialDownload_00000480(&uStack_74,*(undefined4 *)(param_1 + 0x5c),1,0x15);
  *(int *)(param_1 + 0x8f4) = iVar4;
  fVar5 = (float)(int)(*(undefined4 *)(param_1 + 200));
  iVar6 = (u32)(fStack_70 - fVar5);
  puVar2 = (undefined4 *)(param_1 + 0xa8);
  uVar7 = (float)(int)((*(int *)(param_1 + 0xc0) + 2) * 0x1e);
  uVar8 = (float)(u32)(iVar6 + *(int *)(param_1 + 0xc4) * 0x1e);
  *puVar2 = uVar7;
  *(undefined4 *)(param_1 + 0xac) = uVar8;
  if (iVar4 == 0) {
    puVar2 = (undefined4 *)(uint)*(byte *)(param_1 + 0x8f1);
  }
  if ((iVar4 == 0 && puVar2 == (undefined4 *)0x0) && (*(char *)(param_1 + 0xa81) != '\0')) {
    if (*(uint *)(param_1 + 0xa84) < 9) {
      *(uint *)(param_1 + 0xa84) = *(uint *)(param_1 + 0xa84) + 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xa81) = 0;
    }
  }
  return;
}

extern "C" void sub_DllTrialDownload_00003A14(int param_1) {
    sub_DllTrialDownload_00003A14_body(param_1, 0);
}

