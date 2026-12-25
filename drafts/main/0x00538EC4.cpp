//! 0x00538EC4 sub_main_00538EC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" short * sub_main_001002DC(...);
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_0015EC24(uint param_1,uint param_2);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018BEE4(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_main_0028ECD4(...);
extern "C" undefined4 sub_main_00298948(...);
extern "C" int sub_main_0029F604(...);
extern "C" int sub_main_004B0F84(...);
extern "C" void sub_main_00538E40(...);
extern u32 data_0059765C[];
extern undefined4 data_005D66D0[];
extern int data_005391B4;
extern int data_005391C4;
extern int data_005391D4;
extern "C" void sub_main_00538EC4(u8 *param_1)
{
  int iVar1; undefined4 *iVar1_p;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iStack_40; u8 *iStack_40_p;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    iStack_34 = ((int)0x80010004);
    uVar2 = sub_main_00173464(&iStack_40,&iStack_34);
    sub_main_00538E40(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0xa0) != '\x02') {
    iStack_40 = *(int *)(param_1 + 200);
    iStack_3c = *(int *)(param_1 + 0xcc);
    uStack_38 = *(undefined4 *)(param_1 + 0xd0);
    sub_main_00538E40(param_1,&iStack_40);
    return;
  }
  sub_main_0017100C(param_1 + 0x90);
  iVar1_p = sub_main_0018490C(0x4c);
  uVar2 = 0;
  if (iVar1_p != 0) {
    iStack_34 = *(int *)(param_1 + 0x1d8);
    uStack_2c = *(undefined4 *)(param_1 + 0x88);
    uStack_38 = *(undefined4 *)(param_1 + 0x78);
    uStack_30 = *(undefined4 *)(param_1 + 0x10c);
    if (iStack_34 == 0) {
      iStack_34 = *(int *)(param_1 + 0x1dc);
    }
    iStack_40_p = param_1 + 0x1c8;
    iStack_3c = *(int *)(param_1 + 0x7c);
    uVar2 = sub_main_00298948(iVar1_p,*(undefined4 *)(param_1 + 0x68),param_1 + 0x1b0,param_1 + 0x1bc)
    ;
  }
  *(undefined4 *)(param_1 + 0x1ec) = uVar2;
  iVar1 = sub_main_004B0F84(param_1 + 0x1a8, 0xE28DD034);
  if ((iVar1 == 0) || (iVar1 = sub_main_004B0F84(param_1 + 0x1a8, 0xE8BD8030), iVar1 == 0)) {
    sub_main_0018BEE4(auStack_20,param_1 + 0x1a8);
  }
  else {
    if (*(char *)(param_1 + 0x74) == '\0') {
      puVar5 = &data_005391B4;
    }
    else {
      puVar5 = &data_005391C4;
    }
    sub_main_001002DC(auStack_20,puVar5,param_1 + 0x1a8);
  }
  iVar1 = *(int *)(param_1 + 0x84);
  iStack_40 = iVar1;
  if (*(int *)(param_1 + 0x80) == 0) {
    iVar1 = 0x7fffffff;
  }
  else {
    iVar3 = sub_main_0015EC24(*(undefined4 *)(param_1 + 0x10c),*(int *)(param_1 + 0x80));
    piVar6 = &iStack_3c;
    if (iVar3 * 1000 < iVar1) {
      piVar6 = &iStack_40;
    }
    iStack_3c = iVar3 * 1000;
    iVar1 = *piVar6;
  }
  sub_main_00147120(&uStack_28,iVar1);
  *(undefined4 *)(param_1 + 0xe8) = uStack_28;
  *(undefined4 *)(param_1 + 0xec) = uStack_24;
  iStack_40 = *(int *)(param_1 + 0x1ec);
  uStack_38 = *(undefined4 *)(param_1 + 0x8c);
  iStack_3c = 2;
  sub_main_0028ECD4(&iStack_34,*(undefined4 *)(param_1 + 0x70),param_1 + 0x90,auStack_20);
  iStack_18 = iStack_34;
  uStack_14 = uStack_30;
  uStack_10 = uStack_2c;
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_18);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0xd4));
    sub_main_0029F604(param_1);
    puVar4 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = *data_0059765C;
      uVar7 = data_0059765C[1];
      *(undefined4 * *)puVar4 = data_005D66D0;
      puVar4[1] = uVar2;
      puVar4[2] = uVar7;
      ((int * *)puVar4)[3] = &data_005391D4;
    }
    sub_main_00240B78(param_1,param_1 + 0x90,puVar4);
    sub_main_0018627C(auStack_20);
    return;
  }
  iStack_34 = ((int)0x8001000D);
  uVar2 = sub_main_00173464(&iStack_40,&iStack_34);
  sub_main_00538E40(param_1,uVar2);
  sub_main_0018627C(auStack_20);
  return;
}

