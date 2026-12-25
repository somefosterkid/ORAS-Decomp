//! 0x0022AAAC sub_main_0022AAAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(void);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178FC0(int param_1, int *);
extern "C" void sub_main_0029F56C(int param_1,undefined4 param_2);
extern u8 data_005988E4[];
extern u32 data_00598A7C[];
extern u32 data_00598AA4[];
extern u32 data_00598AAC[];
extern u8 data_005D66D0[];
extern u8 data_0060EF28[];
extern u8 data_0066AB78[];
extern "C" void sub_main_0022AAAC(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *puStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  iVar1 = ((int)data_005D66D0);
  piVar4 = &iStack_28;
  iVar5 = 0;
  switch(*(undefined1 *)(param_1 + 0x85)) {
  case 0:
    iVar2 = (**(code **)(**(int **)(param_1 + 0x80) + 0x2c))(*(int **)(param_1 + 0x80));
    if (iVar2 == 0) {
      uStack_24 = *data_00598A7C;
      iStack_20 = data_00598A7C[1];
      puStack_1c = ((int *)"");
      iStack_28 = iVar1;
      sub_main_00178FC0(param_1,&iStack_28);
      return;
    }
    sub_main_00163BAC();
    if (iStack_28 - *(int *)(param_1 + 0x40) <= *(int *)(data_0060EF28 + 0x98)) {
      uVar3 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(((int)data_0066AB78),3,uVar3);
      if (iVar2 != 0) {
        iVar5 = *(int *)(iVar2 + 0xc);
      }
      iVar5 = sub_main_00171FCC(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(param_1 + 0x88));
      if (iVar5 == 0) {
        puStack_1c = (int *)(*(undefined **)(data_005988E4 + 0x198));
        uStack_18 = *(undefined4 *)(data_005988E4 + 0x19c);
        iStack_20 = iVar1;
        puStack_14 = ((int *)"");
        sub_main_00178FC0(param_1,&iStack_20);
        return;
      }
      uVar3 = sub_main_00171F48();
      iVar5 = sub_main_001712AC(((int)data_0066AB78),0,uVar3);
      if (*(char *)(iVar5 + 0x12) == '\0') {
        sub_main_0029F56C(param_1,0x32);
        return;
      }
      puStack_1c = (int *)((undefined *)*data_00598A7C);
      uStack_18 = data_00598A7C[1];
      puStack_14 = ((int *)"");
      iStack_20 = iVar1;
      sub_main_00178FC0(param_1,&iStack_20);
      return;
    }
    piVar4 = &iStack_20;
    puStack_1c = (int *)((undefined *)*data_00598A7C);
    uStack_18 = data_00598A7C[1];
    puStack_14 = ((int *)"");
    iStack_20 = iVar1;
    break;
  case 1:
    uStack_24 = *data_00598AA4;
    iStack_20 = data_00598AA4[1];
    puStack_1c = ((int *)"");
    iStack_28 = ((int)data_005D66D0);
    break;
  case 2:
    uStack_24 = *data_00598AAC;
    iStack_20 = data_00598AAC[1];
    puStack_1c = ((int *)"");
    iStack_28 = ((int)data_005D66D0);
    piVar4 = &iStack_28;
    break;
  case 3:
    uStack_24 = *(undefined4 *)(data_005988E4 + 0x1d0);
    iStack_20 = *(int *)(data_005988E4 + 0x1d4);
    goto code_r0x0022aaf8;
  case 4:
    uStack_24 = *(undefined4 *)(data_005988E4 + 0x1d8);
    iStack_20 = *(int *)(data_005988E4 + 0x1dc);
code_r0x0022aaf8:
    puStack_1c = ((int *)"");
    iStack_28 = ((int)data_005D66D0);
    piVar4 = &iStack_28;
    break;
  case 5:
    uStack_24 = *(undefined4 *)(data_005988E4 + 0x198);
    iStack_20 = *(int *)(data_005988E4 + 0x19c);
    puStack_1c = ((int *)"");
    piVar4 = &iStack_28;
    iStack_28 = ((int)data_005D66D0);
    break;
  default:
    goto LAB_0022a980;
  }
  sub_main_00178FC0(param_1,piVar4);
LAB_0022a980:
  return;
}

