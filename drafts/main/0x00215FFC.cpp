//! 0x00215FFC sub_main_00215FFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" void sub_main_00163BAC(uint *);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_00203AFC(void);
extern "C" void sub_main_004B0D90(...);
extern "C" undefined4 sub_main_0052CA3C(u8 *);
extern u8 data_005DAC48[];
extern u8 data_0066AB78[];
extern int data_0061260C[];
extern "C" undefined4 sub_main_00215FFC(u8 *param_1,int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  float fVar5;
  float fVar6;
  float fVar7;
  int aiStack_40 [2];
  undefined4 auStack_38 [4];
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)data_0066AB78),3,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_38,iVar4 + 0x58);
  piVar1 = data_0061260C;
  iVar4 = *data_0061260C;
  if (iVar4 == 0) {
    iVar3 = sub_main_0018490C(0x10);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = sub_main_00203AFC();
    }
    *piVar1 = iVar4;
  }
  sub_main_00163BAC(&uStack_20);
  iStack_28 = uStack_20 - *(uint *)(iVar4 + 8);
  iStack_24 = iStack_1c - (*(int *)(iVar4 + 0xc) + (uint)(uStack_20 < *(uint *)(iVar4 + 8)));
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  sub_main_004B0D90(aiStack_40,&iStack_28);
  iVar4 = *param_2;
  iVar3 = *(int *)(param_1 + 0x9c);
  if (iVar3 == *(int *)(param_1 + 0xa0)) {
    sub_main_0015EC24(*(int *)(param_1 + 0x98) + 1);
    *(int *)(param_1 + 0x9c) = iVar3 + -1;
    *(undefined4 *)(param_1 + 0x98) = xo_r1;
  }
  *(int *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x94) * 4) = iVar4 - aiStack_40[0];
  sub_main_0015EC24(*(int *)(param_1 + 0x94) + 1,*(undefined4 *)(param_1 + 0xa0));
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  *(undefined4 *)(param_1 + 0x94) = xo_r1_00;
  uVar2 = sub_main_0052CA3C(param_1 + 0x80);
  fVar6 = 1.0f;
  fVar7 = *(float *)(param_1 + 0xbc) + 1.0f;
  fVar5 = 1.0f;
  if ((int)fVar7 < 0x3f800000) {
    fVar5 = 1.0f / fVar7;
  }
  *(float *)(param_1 + 0xbc) = fVar7;
  auStack_38[0] = ((int)data_0061260C);
  fVar7 = (float)(int)(uVar2);
  fVar6 = *(float *)(param_1 + 0xb4) * (fVar6 - fVar5) + fVar7 * fVar5;
  *(float *)(param_1 + 0xb4) = fVar6;
  *(int *)(param_1 + 0xc0) = (int)fVar6;
  *(undefined1 *)(param_1 + 0xc4) = 1;
  sub_main_0017363C(auStack_38);
  return 1;
}

