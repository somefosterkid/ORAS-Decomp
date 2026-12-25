//@flags: fpreg
//! 0x00243068 sub_main_00243068
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598E78[];
extern u8 data_005DAC48[];
extern u8 data_0060EF28[];
extern u32 data_006124F4[];
extern u32 *data_00612A40;
extern u8 data_006699A4[];
extern u8 data_006699D4[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined8 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_0020F6D0(...);
extern "C" undefined4 sub_main_0024287C(...);
extern "C" void sub_main_002A1120(...);
extern "C" undefined4 sub_main_002B258C(...);
extern "C" int sub_main_004AD0B8(...);
#include "Unk_main_vtable_005D5618.h"
extern "C" void sub_main_00243068(int *param_1,u8 *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uStack_20;
  
  iVar4 = ((int)data_006699D4);
  if (*(int *)(param_2 + 0x24) != 0) {
    uVar1 = param_1[0x16];
    uVar7 = sub_main_00171F48();
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    piVar2 = (int *)uVar7;
    bVar6 = piVar2 != (int *)0x0;
    if (bVar6) {
      iVar5 = *(int *)(iVar4 + 8);
    }
    else {
      piVar2 = (int *)(iVar4 + 0xc);
    }
    if (bVar6) {
      piVar2 = (int *)(iVar5 + (int)piVar2 * 4);
    }
    if (!(uVar1 >> 0x16 < *(uint *)*piVar2)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(((uint *)*piVar2)[1] + (uVar1 >> 0x16) * 4);
    }
    (**(code **)(*piVar2 + 0x30))(piVar2,param_1,*(undefined4 *)(param_2 + 0x24));
  }
  if (*(char *)(param_2 + 0x20) == '\0') {
    if ((code *)*data_00612A40 == (code *)0x0) {
      uStack_20 = 0;
    }
    else {
      uStack_20 = (*(code *)*data_00612A40)();
    }
    sub_main_0024287C(param_1,0,&uStack_20);
  }
  if ((*(ushort *)(param_1 + 0xc) & 1) == 0) {
    if (*data_006124F4 == '\0') {
      *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
    }
    else {
      sub_main_001736A0(&uStack_20,((int)data_006699A4));
      uVar3 = ((undefined4)data_005DAC48);
      *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
      uStack_20 = (undefined8)(((u64)uStack_20 & ~(0xFFFFFFFFULL << 0)) | (((u64)(uVar3) & 0xFFFFFFFFULL) << 0));
      sub_main_0017363C(&uStack_20);
    }
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 1;
  }
  else {
    uVar3 = sub_main_00171F48();
    iVar5 = sub_main_001712AC(((int)data_0066AB78),4,uVar3);
    iVar4 = 0;
    if (iVar5 != 0) {
      uVar3 = sub_main_00171F48();
      iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar3);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    sub_main_002B258C(iVar4 + 4,param_1);
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  uVar3 = ((undefined4)0xA000001D);
  uVar1 = param_1[0x16];
  if ((uVar1 & 0x3fffff) == 0) {
    sub_main_001788F4(((int)data_00598E78),0xd8,((undefined4)0xA000001D),0);
    uVar1 = 0;
  }
  uVar7 = uStack_20;
  if (uVar1 == param_1[8]) {
    iVar4 = sub_main_004AD0B8(param_1,*(undefined4 *)(data_0060EF28 + 0x28));
    piVar2 = (int *)0x0;
    if (iVar4 != 0) {
      piVar2 = param_1;
    }
    uVar7 = uStack_20;
    if (piVar2[7] == 0) {
      sub_main_002A1120();
      uVar7 = uStack_20;
    }
  }
  uStack_20 = (undefined8)(((u64)uStack_20 & ~(0xFFFFFFFFULL << 32)) | (((u64)((undefined4)((ulonglong)uVar7 >> 0x20)) & 0xFFFFFFFFULL) << 32));
  if (*(char *)(param_2 + 0x20) == '\0') {
    uStack_20 = (undefined8)(((u64)uStack_20 & ~(0xFFFFFFFFULL << 0)) | (((u64)(param_1[0x16]) & 0xFFFFFFFFULL) << 0));
    if (((uint)uStack_20 & 0x3fffff) == 0) {
      uStack_20 = uVar7;
      uStack_20 = (undefined8)(((u64)uStack_20 & ~(0xFFFFFFFFULL << 0)) | (((u64)(0) & 0xFFFFFFFFULL) << 0));
    }
    uVar3 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar3);
    sub_main_0020F6D0(*(int *)(iVar4 + 0x24) + 0xc,&uStack_20,((int)0x60001));
  }
  return;
}

