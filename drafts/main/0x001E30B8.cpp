//@flags: fpreg
//! 0x001E30B8 sub_main_001E30B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" void _ZdlPv(...);
extern "C" int sub_main_00108D40(...);
extern "C" int sub_main_001129FC(int, int);
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BC9C(...);
extern "C" undefined4 sub_main_0012BCA4(int);
extern "C" int sub_main_0013FA78(...);
extern "C" void sub_main_001D7C0C(undefined1 *);
extern "C" ulonglong sub_main_001E04F8(undefined1 *, int);
extern "C" void sub_main_001E0524(...);
extern "C" void sub_main_001E0634(...);
extern "C" void sub_main_001E1308(...);
extern "C" void sub_main_001E1A48(undefined1 *, int, int);
extern "C" void sub_main_001E3D2C(undefined1 *, int, undefined1 *, int);
extern "C" int sub_main_003B68C0(int, int);
extern "C" undefined1 *sub_main_003EAED0(...);
extern "C" int sub_main_0042C770(void);
extern "C" int sub_main_0042D2B4(int);
extern "C" undefined4 sub_main_0042D58C(int, undefined4 *, int);
extern "C" undefined8 sub_main_0045D2A0(int);
extern int data_001E3404;
extern undefined4 data_001E3408;
extern undefined4 data_001E340C;
extern undefined4 data_001E3410;
extern undefined4 data_001E3414;
extern undefined4 data_001E3418;
extern "C" void sub_main_001E30B8(undefined1 *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  undefined4 xo_r1_01;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uStack_80[2];
  undefined4 uStack_6c;
  undefined1 auStack_68 [56];
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  puStack_30 = param_1;
  uStack_2c = param_2;
  sub_main_001D7C0C(param_1 + 0x620);
  iVar1 = sub_main_0013FA78(0x1c,*(undefined4 *)(param_1 + 0xb70),1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_main_001129FC(iVar1,*(undefined4 *)(param_1 + 0xb70));
  }
  puVar6 = param_1 + 0x620;
  sub_main_001E3D2C(param_1,param_2,param_1 + 0x2c,iVar1);
  uStack_6c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb78) + 0x1c) + 0x28);
  uStack_80[0] = 0;
  sub_main_003EAED0(auStack_68,*(int *)(param_1 + 0xb78),&uStack_6c,0xff,0,0);
  switch(param_1[0x839]) {
  case 4:
    if (param_1[0xae1] == '\0') {
      undefined4 xo_r1_00;
      sub_main_001E1308(puVar6,*(undefined4 *)(param_1 + 0xb78),auStack_68,*param_1,iVar1,
                        *(undefined4 *)(param_1 + 0xb70));
      uVar3 = xo_r1_00;
    }
    else {
      undefined4 xo_r1;
      int iVar2;
      if (param_1[0xb7c] == '\0') {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      if (*(int *)(param_1 + 0xae4) != 0) {
        iVar2 = sub_main_0042C770();
        if (iVar2 == 0) {
          sub_main_0042D2B4(*(undefined4 *)(param_1 + 0xae4));
        }
        if (*(int **)(param_1 + 0xae4) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xae4) + 4))(*(int **)(param_1 + 0xae4));
        }
        *(undefined4 *)(param_1 + 0xae4) = 0;
      }
      if (param_1[0xae1] != '\0') {
        uStack_80[1] = sub_main_0012BCA4(8);
        uStack_80[0] = 2;
        iVar2 = sub_main_0013FA78(data_001E3404,uStack_80[1],1);
        uVar5 = 0;
        if (iVar2 != 0) {
          uVar5 = sub_main_0042D58C(iVar2,uStack_80,0);
        }
        *(undefined4 *)(param_1 + 0xae4) = uVar5;
      }
      uStack_80[1] = *(undefined4 *)(param_1 + 0xb70);
      uStack_80[0] = uVar3;
      sub_main_001E0524(puVar6,*(undefined4 *)(param_1 + 0xb78),auStack_68,*param_1,iVar1,
                        *(undefined4 *)(param_1 + 0xae4));
      sub_main_001E1A48(puVar6,*(undefined4 *)(param_1 + 0xb78),*(undefined4 *)(param_1 + 0xb70));
      uVar3 = xo_r1;
    }
    break;
  case 0:
  case 1:
  case 2:
  case 3:
    sub_main_001E0634(puVar6,*(undefined4 *)(param_1 + 0xb78),auStack_68,*param_1,iVar1,
                      *(undefined4 *)(param_1 + 0xb70));
    uVar3 = xo_r1_01;
    break;
  default:
    uVar3 = 0;
    break;
  }
  if (iVar1 != 0) {
    undefined4 xo_r1_02;
    sub_main_003B68C0(iVar1,uVar3);
    _ZdlPv();
    uVar3 = xo_r1_02;
  }
  if (param_3 != 0) {
    undefined8 uVar7;
    iVar1 = **(int **)(*(int *)(param_1 + 0xb78) + 0x1c);
    uVar7 = sub_main_0045D2A0(iVar1 + 0x195e0);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      iVar1 = *(int *)(iVar1 + 0x197cc);
      uVar5 = data_001E3408;
      if (((iVar1 != 1) && (uVar5 = data_001E340C, iVar1 != 2)) &&
         (uVar5 = data_001E3410, iVar1 != 3)) {
        uVar3 = 0;
        uVar5 = data_001E3414;
      }
      *(undefined4 *)(param_1 + 0x65c) = uVar5;
    }
  }
  if (param_1[1] != '\0') {
    ulonglong xo_r1_03_64;
    xo_r1_03_64 = sub_main_001E04F8(puVar6,0x41);
    uVar3 = (u32)(xo_r1_03_64 >> 32);
  }
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0xb78) + 0x18);
  uVar3 = sub_main_0012BC9C(uVar5,uVar3);
  iVar1 = sub_main_001235A8(0x20,uVar3);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar3 = sub_main_0012BC9C(uVar5);
    puVar4 = (undefined4 *)_ZN24Unk_main_vtable_005D47C0C1EPv(iVar1,uVar3);
    uVar3 = data_001E3418;
    puVar4[6] = 0;
    *puVar4 = uVar3;
    puVar4[7] = 0;
  }
  sub_main_00108D40(uVar5,puVar4);
  ((undefined1 * *)puVar4)[7] = param_1 + 0x620;
  if (param_1[0xaf0] != '\0') {
    *(int *)(param_1 + 0xaf4) = *(int *)(param_1 + 0xaf4) + 1;
  }
  return;
}

