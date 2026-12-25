//! 0x0053B5F0 sub_main_0053B5F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" short * sub_main_001002DC(...);
extern "C" void sub_main_00147120(int *param_1,uint param_2);
extern "C" int sub_main_0015EC24(uint param_1,uint param_2);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(void* obj);
extern "C" undefined4 * sub_main_0018BEE4(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_main_0028ECD4(...);
extern "C" int sub_main_0029F604(short *);
extern "C" int sub_main_004B0F84(...);
extern "C" void sub_main_0053B278(...);
extern u8 data_00597540[];
extern u8 data_002F0226[];
extern int data_00740068;
extern int data_00700074;
extern "C" void sub_main_0053B5F0(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *puVar6;
  undefined4 uVar7;
  int iStack_48; u8 *iStack_48_p;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    uStack_3c = ((undefined4)0x80010004);
    uVar5 = sub_main_00173464((undefined4 *)(&iStack_48),&uStack_3c);
    sub_main_0053B278(param_1,uVar5);
    return;
  }
  sub_main_0017100C(param_1 + 0x98);
  iVar1 = sub_main_004B0F84(param_1 + 0x124,(short *)(&data_00740068));
  if (!((iVar1 == 0) || (iVar1 = sub_main_004B0F84(param_1 + 0x124,(short *)(&data_00700074)), iVar1 == 0))) {
    if (*(char *)(param_1 + 0x7c) == '\0') {
      puVar6 = &data_00740068;
    }
    else {
      puVar6 = &data_00700074;
    }
    sub_main_001002DC((short *)(auStack_30),puVar6,param_1 + 0x124);
  }
  else {
    sub_main_0018BEE4((undefined4 *)(auStack_30),param_1 + 0x124);
  }
  iVar1 = *(int *)(param_1 + 0x8c);
  iStack_44 = iVar1;
  { u8 *sb6 = param_1 + 0x88; if (*(int *)(sb6 + 0x0) == 0) {
    iVar1 = 0x7fffffff;
  }
  else {
    iVar2 = sub_main_0015EC24(*(undefined4 *)(param_1 + 0x138),*(int *)(sb6 + 0x0));
    piVar3 = &iStack_40;
    if (iVar2 * 1000 < iVar1) {
      piVar3 = &iStack_44;
    }
    iStack_40 = iVar2 * 1000;
    iVar1 = *piVar3;
  }
  sub_main_00147120((int *)(&uStack_38),iVar1);
  *(undefined4 *)(param_1 + 0xf0) = uStack_38;
  *(undefined4 *)(param_1 + 0xf4) = uStack_34;
  iStack_40 = *(int *)(sb6 + 0xC); }
  iStack_48_p = param_1 + 0x68;
  iStack_44 = 0;
  { u8 *sb0 = param_1 + 0x68; sub_main_0028ECD4(&uStack_1c,*(undefined4 *)(sb0 + 0xC),param_1 + 0x98,auStack_30);
  uStack_28 = uStack_1c;
  uStack_24 = uStack_18;
  uStack_20 = uStack_14;
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_28);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(sb0 + 0x4),
                      *(undefined4 *)(param_1 + 0xdc));
    sub_main_0029F604((short *)(param_1));
    puVar4 = (undefined4 *)sub_main_0018490C(0x10);
    uVar5 = ((undefined4)data_002F0226);
    if (puVar4 != (undefined4 *)0x0) {
      uVar7 = *(undefined4 *)(data_00597540 + 0xa8);
      puVar4[1] = *(undefined4 *)(data_00597540 + 0xa4);
      *puVar4 = uVar5;
      puVar4[2] = uVar7;
      ((int * *)puVar4)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1,param_1 + 0x98,puVar4);
    sub_main_0018627C(auStack_30);
    return;
  } }
  uStack_3c = ((undefined4)0x8001000D);
  uVar5 = sub_main_00173464(&iStack_48_p,&uStack_3c);
  sub_main_0053B278(param_1,uVar5);
  sub_main_0018627C(auStack_30);
  return;
}

