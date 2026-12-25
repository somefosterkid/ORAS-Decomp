//@flags: fpreg
//! 0x001D5630 sub_main_001D5630
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
extern int data_005F63FE;
extern int data_005F63FF;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_001C3464(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAE24 *);
extern "C" int sub_main_001D2040(void);
extern "C" void sub_main_001D5630(Unk_main_vtable_005DAE24 *param_1,int param_2,Unk_main_vtable_005DAE24 *param_3)
{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar1;
  
  if ((data_005F63FF == 0) && (data_005F63FE != 0)) {
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0xf42400,(Unk_main_vtable_005D66D0 *)0x0);
    *pcVar1 = '\0';
  }
  fVar8 = *(float *)(param_1->unk_4 + 0x1c);
  fVar5 = *(float *)(param_1->unk_4 + 0x2c);
  fVar7 = *(float *)(param_1->unk_4 + 0x3c);
  iVar4 = (int)(*(float *)(param_1->unk_4 + 0x14) - fVar8 * 5.0f);
  iVar3 = (int)(*(float *)(param_1->unk_4 + 0x14) + fVar8 * 5.0f);
  iVar9 = (int)(*(float *)(param_1->unk_4 + 0x24) + fVar5 * 5.0f);
  iVar1 = (int)(*(float *)(param_1->unk_4 + 0x24) - fVar5 * 5.0f);
  fVar2 = *(float *)(param_1->unk_4 + 0x4c);
  if (iVar1 <= iVar4) {
    iVar4 = iVar1;
  }
  iVar1 = (int)(*(float *)(param_1->unk_4 + 0x34) - fVar7 * 5.0f);
  if ((iVar10 = (int)(*(float *)(param_1->unk_4 + 0x44) - fVar2 * 8.0f)) <= iVar1) {
    iVar1 = iVar10;
  }
  if (iVar4 < iVar1) {
    iVar1 = iVar4;
  }
  iVar10 = (int)(*(float *)(param_1->unk_4 + 0x34) + fVar7 * 5.0f);
  iVar4 = (int)(*(float *)(param_1->unk_4 + 0x44) + fVar2 * 8.0f);
  *(int *)(param_1->unk_4 + 4) = iVar1;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *(int *)(param_1->unk_4 + 4) = iVar1;
  if (iVar3 <= iVar9) {
    iVar3 = iVar9;
  }
  if (iVar4 < iVar10) {
    iVar4 = iVar10;
  }
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  *(int *)(param_1->unk_4 + 8) = iVar4;
  if (param_2 <= iVar4) {
    *(int *)(param_1->unk_4 + 8) = param_2 + -1;
  }
  iVar4 = (int)(*(float *)(param_1->unk_4 + 0x18) - fVar8 * 5.0f);
  iVar3 = (int)(*(float *)(param_1->unk_4 + 0x28) - fVar5 * 5.0f);
  if (iVar4 < iVar3) {
    iVar3 = iVar4;
  }
  iVar11 = (int)(*(float *)(param_1->unk_4 + 0x38) - fVar7 * 5.0f);
  iVar4 = (int)(*(float *)(param_1->unk_4 + 0x18) + fVar8 * 5.0f);
  iVar1 = (int)(*(float *)(param_1->unk_4 + 0x48) - fVar2 * 8.0f);
  iVar6 = (int)(*(float *)(param_1->unk_4 + 0x28) + fVar5 * 5.0f);
  iVar9 = (int)(*(float *)(param_1->unk_4 + 0x38) + fVar7 * 5.0f);
  iVar10 = (int)(*(float *)(param_1->unk_4 + 0x48) + fVar2 * 8.0f);
  if (iVar11 < iVar1) {
    iVar1 = iVar11;
  }
  if (iVar3 < iVar1) {
    iVar1 = iVar3;
  }
  *(int *)(param_1->unk_4 + 0xc) = iVar1;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *(int *)(param_1->unk_4 + 0xc) = iVar1;
  if (iVar4 <= iVar6) {
    iVar4 = iVar6;
  }
  if (iVar9 <= iVar10) {
    iVar9 = iVar10;
  }
  if (iVar4 <= iVar9) {
    iVar4 = iVar9;
  }
  *(int *)(param_1->unk_4 + 0x10) = iVar4;
  if ((int)param_3 <= iVar4) {
    *(undefined1 **)(param_1->unk_4 + 0x10) = (undefined1 *)((int)&param_3[-1].m_5e6 + 1);
  }
  return;
}

