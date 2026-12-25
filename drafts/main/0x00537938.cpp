//! 0x00537938 sub_main_00537938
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
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F378(...);
extern "C" int * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(void* obj);
extern "C" undefined4 * sub_main_0018BEE4(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_main_0028ECD4(...);
extern "C" int sub_main_0029F604(...);
extern "C" int sub_main_004B0F84(...);
extern "C" void sub_main_005372D8(...);
extern u8 data_00597540[];
extern u8 data_005D66D0[];
extern int data_00537C10;
extern undefined data_00537C14[];
extern int data_00537C20;
extern int data_00537C30;
extern undefined data_00537C44[];
extern "C" void sub_main_00537938(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *puVar7;
  int iStack_50; u8 *iStack_50_p;
  int iStack_4c;
  undefined4 uStack_48;
  int *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar2 == 0) {
    puStack_44 = (int *)(data_00537C14);
    uVar6 = sub_main_00173464(&iStack_50,&puStack_44);
    sub_main_005372D8(param_1,uVar6);
    return;
  }
  if (*(char *)(param_1 + 0xa8) != '\x02') {
    iStack_50 = *(int *)(param_1 + 0xd0);
    iStack_4c = *(int *)(param_1 + 0xd4);
    uStack_48 = *(undefined4 *)(param_1 + 0xd8);
    sub_main_005372D8(param_1,&iStack_50);
    return;
  }
  sub_main_0017100C(param_1 + 0x98);
  iVar1 = ((int)data_005D66D0);
  iVar2 = ((int)data_00597540);
  if ((*(char *)(param_1 + 0x194) != '\0') &&
     (iVar3 = sub_main_0017F378(*(undefined4 *)(param_1 + 0x140),&data_00537C10), iVar3 != 0)) {
    iStack_4c = *(int *)(iVar2 + 0xdc);
    uStack_48 = *(undefined4 *)(iVar2 + 0xe0);
    puStack_44 = &data_00537C10;
    iStack_50 = iVar1;
    sub_main_00178FC0(param_1,&iStack_50);
    return;
  }
  iVar3 = sub_main_004B0F84(param_1 + 0x13c,&data_00537C20);
  if (!((iVar3 == 0) || (iVar3 = sub_main_004B0F84(param_1 + 0x13c,&data_00537C30), iVar3 == 0))) {
    if (*(char *)(param_1 + 0x78) == '\0') {
      puVar7 = &data_00537C20;
    }
    else {
      puVar7 = &data_00537C30;
    }
    sub_main_001002DC(auStack_38,puVar7,param_1 + 0x13c);
  }
  else {
    sub_main_0018BEE4(auStack_38,param_1 + 0x13c);
  }
  iVar3 = *(int *)(param_1 + 0x88);
  iStack_50 = iVar3;
  if (*(int *)(param_1 + 0x84) == 0) {
    iVar3 = 0x7fffffff;
  }
  else {
    iVar4 = sub_main_0015EC24(*(undefined4 *)(param_1 + 0x150),*(int *)(param_1 + 0x84));
    piVar5 = &iStack_4c;
    if (iVar4 * 1000 < iVar3) {
      piVar5 = &iStack_50;
    }
    iStack_4c = iVar4 * 1000;
    iVar3 = *piVar5;
  }
  sub_main_00147120(&uStack_30,iVar3);
  iStack_50_p = param_1 + 0x68;
  *(undefined4 *)(param_1 + 0xf0) = uStack_30;
  *(undefined4 *)(param_1 + 0xf4) = uStack_2c;
  uStack_48 = *(undefined4 *)(param_1 + 0x90);
  iStack_4c = 0;
  sub_main_0028ECD4(&puStack_44,*(undefined4 *)(param_1 + 0x74),param_1 + 0x98,auStack_38);
  puStack_28 = puStack_44;
  uStack_24 = uStack_40;
  uStack_20 = uStack_3c;
  iVar3 = _ZNK2nn3nex7qResult9IsSuccessEv(&puStack_28);
  if (iVar3 != 0) {
    iVar3 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x6c),
                      *(undefined4 *)(param_1 + 0xdc));
    sub_main_0029F604(param_1);
    piVar5 = (int *)sub_main_0018490C(0x10);
    if (piVar5 != (int *)0x0) {
      iVar3 = *(int *)(iVar2 + 0xe4);
      iVar2 = *(int *)(iVar2 + 0xe8);
      *piVar5 = iVar1;
      piVar5[1] = iVar3;
      piVar5[2] = iVar2;
      piVar5[3] = (int)&data_00537C10;
    }
    sub_main_00240B78(param_1,param_1 + 0x98,piVar5);
    sub_main_0018627C(auStack_38);
    return;
  }
  puStack_44 = (int *)(data_00537C44);
  uVar6 = sub_main_00173464(&iStack_50_p,&puStack_44);
  sub_main_005372D8(param_1,uVar6);
  sub_main_0018627C(auStack_38);
  return;
}

