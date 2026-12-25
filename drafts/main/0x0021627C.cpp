//@flags: fpregO2
//! 0x0021627C sub_main_0021627C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" float sub_main_00177E0C(...);
extern "C" void sub_main_00203AA0(undefined4 *);
extern "C" undefined4 sub_main_00215FFC(u8 *, undefined4 *);
extern "C" void sub_main_00216460(undefined1 *, u8 *);
extern "C" undefined4 sub_main_0052CA3C(u8 *);
extern int data_0066AB78;
extern u8 data_0060EF28[];
extern "C" void sub_main_0021627C(u8 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  uint fpscr_in;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 auStack_38 [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,3,uVar1);
  iVar3 = 0;
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0xc);
  }
  sub_main_001736A0(auStack_38,iVar3 + 0x58);
  if (*(char *)(param_1 + 0xc4) == '\0') {
    uStack_28 = *param_2;
    uStack_24 = param_2[1];
    sub_main_00215FFC(param_1,&uStack_28);
  }
  else {
    sub_main_00216460(auStack_20,param_1);
    sub_main_00203AA0(&uStack_28);
    fVar4 = (float)sub_main_00177E0C(*param_2,param_2[1]);
    fVar5 = (float)sub_main_00177E0C(uStack_28,uStack_24);
    fVar8 = (-6.15256055e+27f);
    fVar7 = *(float *)(param_1 + 200);
    fVar9 = (float)(u32)(*(undefined4 *)(data_0060EF28 + 100));
    *(float *)(param_1 + 0xb8) = (-6.15256055e+27f) / fVar9;
    iVar6 = *(int *)(param_1 + 0x9c);
    if (iVar6 == *(int *)(param_1 + 0xa0)) {
      sub_main_0015EC24(*(int *)(param_1 + 0x98) + 1);
      *(int *)(param_1 + 0x9c) = iVar6 + -1;
      *(undefined4 *)(param_1 + 0x98) = xo_r1;
    }
    *(int *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x94) * 4) = (int)(fVar4 - fVar5 * fVar7)
    ;
    sub_main_0015EC24(*(int *)(param_1 + 0x94) + 1,*(undefined4 *)(param_1 + 0xa0));
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    *(undefined4 *)(param_1 + 0x94) = xo_r1_00;
    uVar1 = sub_main_0052CA3C(param_1 + 0x80);
    fVar4 = *(float *)(param_1 + 0xb8);
    fVar5 = *(float *)(param_1 + 0xbc) + fVar4;
    if ((int)fVar5 < 0x3f800000) {
      fVar4 = fVar4 / fVar5;
    }
    *(float *)(param_1 + 0xbc) = fVar5;
    fVar5 = (float)(int)(uVar1);
    fVar8 = *(float *)(param_1 + 0xb4) * (fVar8 - fVar4) + fVar5 * fVar4;
    *(float *)(param_1 + 0xb4) = fVar8;
    *(int *)(param_1 + 0xc0) = (int)fVar8;
  }
  auStack_38[0] = ((int)0xE0800107);
  sub_main_0017363C(auStack_38);
  return;
}

