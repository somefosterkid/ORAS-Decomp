//! 0x002A27B0 sub_main_002A27B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_00179A00(int param_1,int param_2);
extern "C" undefined4 * sub_main_0017EBA4(...);
extern "C" undefined4 * sub_main_0017EBF0(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int * sub_main_0017F4B4(void);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" ushort sub_main_0018530C(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0020A298(...);
extern "C" int sub_main_0020B9D8(undefined4 *param_1);
extern "C" int sub_main_0020FAC0(undefined4 *param_1);
extern "C" undefined4 sub_main_002110F4(...);
extern "C" undefined4 sub_main_002294E4(...);
extern "C" undefined4 sub_main_00235004(...);
extern "C" void sub_main_00235524(int param_1,undefined4 param_2);
extern "C" void sub_main_0023D2A8(...);
extern "C" int sub_main_0023D4C8(...);
extern "C" undefined4 sub_main_0024E318(...);
extern "C" void sub_main_002538AC(...);
extern "C" undefined4 * sub_main_00253DE8(...);
extern "C" void sub_main_00257E34(...);
extern "C" int sub_main_002704E0(...);
extern "C" undefined4 sub_main_00279584(...);
extern "C" undefined4 sub_main_002A6610(void);
extern "C" undefined4 * sub_main_002B29EC(...);
extern undefined4 data_005D6484[];
extern int data_005D551C;
extern u32 * data_005D629C;
extern int data_0066AB78;
extern int data_0066ADC8;
extern uint data_005D6194;
extern undefined4 data_005D93C8[];
extern u8 data_005D5FEC[];
extern u8 data_006F004A[];
extern int data_006E0069;
extern undefined4 data_00700020[];
extern undefined4 data_006F0072[];
extern undefined4 data_00650063;
extern int data_00730073;
extern int data_002A2DB4;
extern undefined4 data_002A2DB8[];
extern undefined4 data_00610046;
extern undefined4 data_006C0075;
extern int data_00200260;
extern int data_00720070;
extern int data_0063006F;
extern int data_00690073;
extern undefined4 data_00730065[];
extern undefined4 data_0067006E[];
extern undefined4 data_002A2E3C;
extern undefined4 data_006F0043[];
extern undefined4 data_004F0248;
static undefined4 * sub_main_002A27B0_body(undefined4 param_1, undefined4 param_2, u8 k0) {
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5; undefined4 *iVar5_p; undefined4 *iVar5_p2; undefined4 *iVar5_p3; undefined4 *iVar5_p4; undefined4 *iVar5_p5; undefined4 *iVar5_p6; undefined4 *iVar5_p7; undefined4 *iVar5_p8;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9; undefined4 *iVar9_p; undefined4 *iVar9_p2; undefined4 *iVar9_p3; undefined4 *iVar9_p4; undefined4 *iVar9_p5; undefined4 *iVar9_p6;
  uint auStack_40 [2];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  puVar3 = (undefined4 *)sub_main_0017EBA4(param_1,4);
  *(undefined4 * *)puVar3 = data_005D6484;
  puVar3[0x15] = param_2;
  *(undefined1 *)(puVar3 + 0x16) = 0;
  sub_main_0017F4B4();
  *data_005D629C = data_005D551C;
  sub_main_001736A0(auStack_40,data_0066AB78);
  uVar2 = data_005D6194;
  iVar9 = data_0066ADC8;
  *(int *)(data_0066ADC8 + 0x7c) = *(int *)(data_0066ADC8 + 0x7c) + 1;
  auStack_40[0] = uVar2;
  sub_main_0017363C(auStack_40);
  puVar4 = (undefined4 *)sub_main_0018490C(0x10);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar4 = data_005D93C8;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *(undefined1 *)(puVar4 + 3) = k0;
  }
  ((undefined4 * *)puVar3)[5] = puVar4;
  iVar5_p = sub_main_0018490C(0x34);
  uVar6 = 0;
  if (iVar5_p != 0) {
    uVar6 = sub_main_002294E4();
  }
  puVar3[0xb] = uVar6;
  iVar5 = sub_main_00171F48();
  if (iVar5 == 0) {
    *(undefined4 *)(data_005D5FEC + 0xc) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(data_005D5FEC + 8) + iVar5 * 4) = 0;
  }
  iVar5 = sub_main_00171F48();
  if (iVar5 == 0) {
    *(undefined4 *)(data_006F004A + 0xc) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(data_006F004A + 8) + iVar5 * 4) = 0;
  }
  uVar6 = sub_main_002A6610();
  sub_main_001736A0(auStack_40,uVar6);
  sub_main_00257E34();
  auStack_40[0] = uVar2;
  sub_main_0017363C(auStack_40);
  iVar5_p2 = sub_main_0018490C(0x20);
  puVar4 = (undefined4 *)0x0;
  if (iVar5_p2 != 0) {
    uVar6 = sub_main_00186220(auStack_38,data_006E0069);
    puVar4 = (undefined4 *)sub_main_0017EBF0(iVar5_p2,uVar6);
    sub_main_0018627C(auStack_38);
    *(undefined4 * *)puVar4 = data_00700020;
    sub_main_0018530C(puVar4);
  }
  ((undefined4 * *)puVar3)[0x13] = puVar4;
  iVar5_p3 = sub_main_0018490C(0x74);
  uVar6 = 0;
  if (iVar5_p3 != 0) {
    uVar6 = sub_main_002110F4();
  }
  puVar3[0x14] = uVar6;
  iVar5_p4 = sub_main_0018490C(0x7c);
  uVar6 = 0;
  if (iVar5_p4 != 0) {
    uVar6 = sub_main_00235004();
  }
  puVar3[7] = uVar6;
  puVar4 = (undefined4 *)sub_main_0018490C(0x148);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 * *)puVar4 = data_006F0072;
    iVar5 = sub_main_0023D4C8(puVar4 + 1,0);
    iVar5 = sub_main_0023D4C8(iVar5 + 0x44,0);
    iVar5 = sub_main_0023D4C8(iVar5 + 0x44,0);
    puVar4 = (undefined4 *)sub_main_002B29EC(iVar5 + 0x44,0);
    uVar6 = data_00650063;
    *puVar4 = data_00650063;
    puVar4[9] = 0;
    puVar4 = (undefined4 *)sub_main_002B29EC(puVar4 + 10,0);
    *puVar4 = uVar6;
    puVar4[9] = 0;
    puVar7 = (undefined4 *)sub_main_002B29EC(puVar4 + 10,0);
    *puVar7 = uVar6;
    puVar7[9] = 0;
    puVar4 = puVar7 + -0x48;
    sub_main_0023D2A8(puVar7 + -0x47,*(undefined4 *)(iVar9 + 0x28),puVar7 + -0x14);
    sub_main_0023D2A8(puVar7 + -0x36,*(undefined4 *)(iVar9 + 0x28),puVar7 + -10);
    sub_main_0023D2A8(puVar7 + -0x25,*(undefined4 *)(iVar9 + 0x28),puVar7);
  }
  ((undefined4 * *)puVar3)[8] = puVar4;
  iVar5_p5 = sub_main_0018490C(0x128);
  uVar6 = 0;
  if (iVar5_p5 != 0) {
    uVar6 = sub_main_00171F48();
    sub_main_001712AC(data_00730073,k0,uVar6);
    uVar6 = sub_main_0020A298(iVar5_p5,k0);
  }
  iVar5 = data_002A2DB4;
  puVar3[0xd] = uVar6;
  iVar8 = sub_main_00171F48();
  if (iVar8 == 0) {
    iVar5 = iVar5 + 0x10;
  }
  else {
    iVar5 = *(int *)(iVar5 + 8) + iVar8 * 0xd8;
  }
  sub_main_00235524(iVar5 + 0x18,0);
  (**(code **)(*(int *)puVar3[0xd] + 0x5c))(auStack_40);
  iVar5_p6 = sub_main_0018490C(0x68);
  if (iVar5_p6 == 0) {
    iVar5 = 0;
  }
  else {
    puVar4 = (undefined4 *)sub_main_001792E0();
    *(undefined4 * *)puVar4 = data_002A2DB8;
    iVar5 = sub_main_0020FAC0(puVar4 + 3);
    iVar8 = sub_main_002704E0(iVar5 + 0x2c);
    *(undefined1 *)(iVar8 + -0x2f) = 0;
    iVar5 = iVar8 + -0x38;
    *(undefined1 *)(iVar8 + -0x2e) = 0;
    uVar6 = sub_main_00171F48();
    *(undefined4 *)(iVar8 + 0x1c) = uVar6;
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 7;
    *(undefined4 *)(iVar8 + -4) = 0;
    *(undefined2 *)(iVar8 + 0x28) = 0;
    *(undefined2 *)(iVar8 + 0x2a) = 0;
    *(undefined1 *)(iVar8 + 0x2c) = 0;
  }
  puVar3[9] = iVar5;
  iVar5_p7 = sub_main_0018490C(0x7c);
  puVar4 = (undefined4 *)0x0;
  if (iVar5_p7 != 0) {
    cVar1 = *(char *)(iVar9 + 10);
    auStack_40[0] = (uint)(cVar1 == '\x01' || cVar1 == '\x02');
    puVar4 = (undefined4 *)sub_main_00253DE8(iVar5_p7,puVar3[9],k0,cVar1 == '\0' || cVar1 == '\x02');
    uVar6 = data_00610046;
    *(undefined1 *)(puVar4 + 0x1e) = 0;
    *puVar4 = uVar6;
    *(undefined1 *)(puVar4 + 0x14) = k0;
    *(undefined1 *)((int)puVar4 + 0x77) = k0;
  }
  ((undefined4 * *)puVar3)[6] = puVar4;
  sub_main_002538AC(puVar4,puVar3[0xd],0);
  iVar9_p = sub_main_0018490C(0xec);
  if (iVar9_p != 0) {
    uVar6 = sub_main_00279584();
  } else {
    uVar6 = 0;
  }
  puVar3[10] = uVar6;
  iVar9 = puVar3[6];
  uVar6 = sub_main_00171F48();
  *(undefined4 *)(iVar9 + 4) = uVar6;
  iVar9_p2 = sub_main_0018490C(0x34);
  uVar6 = 0;
  if (iVar9_p2 != 0) {
    uVar6 = sub_main_0024E318();
  }
  puVar3[0xe] = uVar6;
  iVar9_p3 = sub_main_0018490C(0x20);
  uVar6 = data_006C0075;
  if (iVar9_p3 == 0) {
    puVar3[0xf] = 0;
  }
  else {
    sub_main_00186220(auStack_30,&data_00200260);
    puVar4 = (undefined4 *)sub_main_0017EBF0(iVar9_p3,auStack_30);
    *puVar4 = uVar6;
    ((undefined4 * *)puVar3)[0xf] = puVar4;
    sub_main_0018627C(auStack_30);
  }
  iVar9_p4 = sub_main_0018490C(0x20);
  if (iVar9_p4 == 0) {
    puVar3[0x12] = 0;
  }
  else {
    sub_main_00186220(auStack_30,&data_00720070);
    puVar4 = (undefined4 *)sub_main_0017EBF0(iVar9_p4,auStack_30);
    *puVar4 = uVar6;
    ((undefined4 * *)puVar3)[0x12] = puVar4;
    sub_main_0018627C(auStack_30);
  }
  iVar9_p5 = sub_main_0018490C(0x20);
  if (iVar9_p5 == 0) {
    puVar3[0x10] = 0;
  }
  else {
    sub_main_00186220(auStack_30,&data_0063006F);
    puVar4 = (undefined4 *)sub_main_0017EBF0(iVar9_p5,auStack_30);
    *puVar4 = uVar6;
    ((undefined4 * *)puVar3)[0x10] = puVar4;
    sub_main_0018627C(auStack_30);
  }
  iVar9_p6 = sub_main_0018490C(0x50);
  if (iVar9_p6 == 0) {
    iVar9 = 0;
  }
  else {
    iVar5_p8 = sub_main_0018490C(0xc);
    if (iVar5_p8 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)sub_main_001792E0();
      *(undefined4 * *)puVar4 = data_00730065;
    }
    uVar6 = sub_main_00186220(auStack_28,&data_00690073);
    puVar7 = (undefined4 *)sub_main_0017EBF0(iVar9,uVar6);
    sub_main_0018627C(auStack_28);
    *(undefined4 * *)puVar7 = data_0067006E;
    iVar5 = sub_main_0020B9D8(puVar7 + 10);
    iVar9 = iVar5 + -0x28;
    *(undefined4 **)(iVar5 + -8) = puVar4;
    sub_main_0018530C(iVar9);
    *(undefined4 *)(iVar5 + 0x20) = 0;
  }
  puVar3[0x11] = iVar9;
  puVar4 = (undefined4 *)sub_main_0018490C(0x3c);
  uVar6 = data_002A2E3C;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    *puVar4 = uVar6;
    iVar9 = sub_main_0017F3C8(puVar4 + 3);
    iVar9 = sub_main_0017F3C8(iVar9 + 0xc);
    iVar9 = sub_main_0017F3C8(iVar9 + 8);
    puVar4 = (undefined4 *)(iVar9 + -0x20);
    *(undefined1 *)(iVar9 + -0x1a) = 0;
    uVar6 = data_004F0248;
    *(undefined4 * *)puVar4 = data_006F0043;
    *(undefined4 *)(iVar9 + -0x18) = 0;
    *(undefined4 *)(iVar9 + -0xc) = 0;
    *(undefined4 *)(iVar9 + 8) = 0;
    *(undefined1 *)(iVar9 + 0xc) = 0;
    sub_main_00179A00(iVar9,uVar6);
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 *)(iVar9 + 0x14) = 0;
    *(undefined4 *)(iVar9 + 0x18) = 0;
  }
  puVar3[0x18] = 0x30;
  puVar3[0x17] = 0x20;
  ((undefined4 * *)puVar3)[0xc] = puVar4;
  return puVar3;
}

extern "C" undefined4 * sub_main_002A27B0(undefined4 param_1,undefined4 param_2) {
    return sub_main_002A27B0_body(param_1, param_2, 1);
}

