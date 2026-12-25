//@flags: fpreg
//! 0x002220DC sub_main_002220DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00147190(...);
extern "C" int sub_main_001471C4(void);
extern "C" int sub_main_001471D8(void);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_00179A00(...);
extern "C" undefined4 * sub_main_0017EBA4(...);
extern "C" undefined4 * sub_main_0017EBF0(...);
extern "C" void sub_main_0017F09C(void);
extern "C" int * sub_main_0017F4B4(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" ushort sub_main_0018530C(...);
extern "C" undefined4 sub_main_00185A6C(...);
extern "C" undefined4 sub_main_00185B5C(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(void* obj);
extern "C" int sub_main_0018B1A0(undefined4 *param_1,undefined4 param_2);
extern "C" undefined4 sub_main_0020BB18(void);
extern "C" undefined4 sub_main_0020BB24(void);
extern "C" void sub_main_0022917C(int param_1);
extern "C" void sub_main_002292DC(int param_1);
extern "C" undefined4 sub_main_0022A0DC(...);
extern "C" void sub_main_00237984(int param_1);
extern "C" void sub_main_00237A24(void);
extern "C" int sub_main_00250058(void);
extern "C" undefined4 sub_main_0025080C(...);
extern "C" undefined4 sub_main_0026B7D0(...);
extern "C" void sub_main_0026B9AC(void);
extern "C" int sub_main_00273230(...);
extern "C" undefined4 sub_main_002793C4(int param_1,int param_2,int param_3);
extern "C" void sub_main_0028FDE8(void);
extern "C" void sub_main_002A2698(void);
extern "C" undefined4 * sub_main_002A27B0(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_002A9E6C(int param_1);
extern u32 *data_00612A34;
extern u32 *data_00650053;
extern u32 *data_00612A3C;
extern u32 *data_00612A40;
extern int data_0059AE34;
extern u8 data_00599C60[];
extern u8 data_005D86F8[];
extern u8 data_00293B18[];
extern u8 data_005D6F1C[];
extern undefined4 data_00669B6C[];
extern u8 data_0059B17C[];
extern u8 data_005D6F08[];
extern u8 data_0022A308[];
extern undefined4 data_0026973C[];
extern u8 data_005D9174[];
extern u8 data_00730073[];
extern char data_00669C10[];
extern u32 data_006124EF[];
extern undefined4 data_00612A30[];
extern u8 data_006699D4[];
extern u8 data_00669A8C[];
extern u8 data_006F0069[];
extern u8 data_00669BDC[];
extern u8 data_0059B1AC[];
extern u8 data_0066AB78[];
extern "C" void sub_main_0021A778();
extern "C" void sub_main_0022A308();
extern "C" void sub_main_0026973C();
extern "C" void sub_main_00293B18();
extern undefined4 data_00650072[];
static int sub_main_002220DC_body(undefined4 param_1, code *param_2, s32 k0) {
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 auStack_30 [4];
  
  puVar2 = (undefined4 *)sub_main_0017EBA4(param_1,0);
  *(undefined4 * *)puVar2 = data_00669B6C;
  iVar3 = sub_main_0018B1A0(puVar2 + 7,0x20000000);
  auStack_30[0] = ((u32)(((*(u32 *)((u8 *)&auStack_30[0] + 0) >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(k0));
  iVar3 = sub_main_00147190(iVar3 + 0x30,(char *)(auStack_30));
  sub_main_0017F09C();
  *(undefined1 *)(iVar3 + -0x3a) = 0;
  *(undefined4 *)(iVar3 + -0x38) = 0;
  *(undefined1 *)(iVar3 + -0x3b) = k0;
  if (*(char *)(iVar3 + -0x3c) == '\0') {
    *(undefined1 *)(iVar3 + -0x3b) = 0;
  }
  else {
    sub_main_001736A0(auStack_30,((int)data_00669A8C));
    pcVar1 = data_00669C10;
    iVar4 = *(int *)(data_00669C10 + 0x84);
    *(int *)(data_00669C10 + 0x84) = iVar4 + 1;
    if (iVar4 + 1 == 1) {
      iVar4 = sub_main_0018490C(4);
      uVar5 = 0;
      if (iVar4 != 0) {
        uVar5 = sub_main_0025080C();
      }
      puVar2 = data_00612A30;
      *(undefined4 *)(pcVar1 + 0x80) = uVar5;
      *(undefined4 * *)puVar2 = data_00650072;
      *data_00612A34 = ((int)&sub_main_0021A778);
      *data_00650053 = ((int)&sub_main_00171F48);
      iVar4 = sub_main_001471D8();
      *(undefined1 *)(*(int *)(iVar4 + 8) + 0x12) = k0;
      iVar4 = sub_main_001471C4();
      *(undefined1 *)(*(int *)(iVar4 + 8) + 0x12) = k0;
    }
    uVar5 = ((undefined4)data_00730073);
    auStack_30[0] = ((undefined4)data_00730073);
    sub_main_0017363C(auStack_30);
    sub_main_001736A0(auStack_30,((int)data_00669A8C));
    *(int *)(pcVar1 + 0x88) = *(int *)(pcVar1 + 0x88) + 1;
    if (param_2 != (code *)0x0) {
      (*param_2)();
    }
    iVar4 = ((int)data_006F0069);
    iVar6 = sub_main_00171F48();
    if (iVar6 == 0) {
      iVar4 = iVar4 + 0xc;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8) + iVar6 * 0x14;
    }
    sub_main_00237984(iVar4);
    sub_main_0028FDE8();
    iVar4 = ((int)data_00669BDC);
    iVar6 = sub_main_00171F48();
    if (iVar6 == 0) {
      iVar4 = iVar4 + 0xc;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8) + iVar6 * 0x14;
    }
    sub_main_00237984(iVar4);
    iVar4 = ((int)data_0059B1AC);
    if (*pcVar1 != '\0') {
      iVar6 = sub_main_00171F48();
      if (iVar6 == 0) {
        iVar4 = iVar4 + 0xc;
      }
      else {
        iVar4 = *(int *)(iVar4 + 8) + iVar6 * 0x14;
      }
      sub_main_00237984(iVar4);
    }
    iVar4 = ((int)data_006699D4);
    iVar7 = sub_main_00171F48();
    iVar6 = ((int)data_006699D4);
    if (iVar7 == 0) {
      piVar8 = (int *)(iVar4 + 0xc);
    }
    else {
      piVar8 = (int *)(*(int *)(iVar4 + 8) + iVar7 * 4);
    }
    if (*piVar8 == 0) {
      iVar4 = sub_main_0018490C(0x34);
      if (iVar4 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = sub_main_0022A0DC();
      }
      iVar4 = sub_main_00171F48();
      if (iVar4 == 0) {
        *(undefined4 *)(iVar6 + 0xc) = uVar9;
      }
      else {
        *(undefined4 *)(*(int *)(iVar6 + 8) + iVar4 * 4) = uVar9;
      }
    }
    sub_main_00237A24();
    auStack_30[0] = uVar5;
    sub_main_0017363C(auStack_30);
    sub_main_0017F4B4();
    iVar4 = sub_main_0018490C(100);
    if (iVar4 != 0) {
      sub_main_002A27B0(iVar4,iVar3 + -0x34);
    }
    iVar4 = sub_main_00250058();
    iVar6 = sub_main_0018490C(0x38);
    if (iVar6 == 0) {
      *(undefined4 *)(iVar4 + 0x40) = 0;
    }
    else {
      sub_main_00186220(auStack_30,((int *)"D"));
      uVar5 = sub_main_00185B5C(iVar6,auStack_30);
      *(undefined4 *)(iVar4 + 0x40) = uVar5;
      sub_main_0018627C(auStack_30);
    }
    sub_main_00185A6C(iVar4,*(undefined4 *)(iVar4 + 0x40));
    iVar4 = sub_main_00250058();
    iVar6 = sub_main_0018490C(0x38);
    if (iVar6 == 0) {
      *(undefined4 *)(iVar4 + 0x3c) = 0;
    }
    else {
      sub_main_00186220(auStack_30,&data_0059AE34);
      uVar5 = sub_main_00185B5C(iVar6,auStack_30);
      *(undefined4 *)(iVar4 + 0x3c) = uVar5;
      sub_main_0018627C(auStack_30);
    }
    sub_main_00185A6C(iVar4,*(undefined4 *)(iVar4 + 0x3c));
    iVar4 = sub_main_0018490C(0x28);
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar5 = sub_main_00186220(auStack_30,((int)data_005D6F1C));
      puVar2 = (undefined4 *)sub_main_0017EBF0(iVar4,uVar5);
      sub_main_0018627C(auStack_30);
      uVar5 = ((undefined4)data_005D9174);
      puVar2[9] = 500;
      uVar9 = ((undefined4)data_0059B17C);
      *puVar2 = uVar5;
      puVar2[8] = uVar9;
    }
    iVar4 = sub_main_00250058();
    sub_main_00185A6C(*(undefined4 *)(iVar4 + 0x40),puVar2);
    if (*pcVar1 == '\0') {
      pcVar1[8] = '\x01';
    }
    else {
      pcVar1[8] = '\0';
      pcVar1[0x70] = '\x01';
      pcVar1[0x71] = '\0';
      pcVar1[0x72] = '\0';
      pcVar1[0x73] = '\0';
      iVar4 = sub_main_0018490C(0x60);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        uVar5 = sub_main_00186220(auStack_30,((int)data_005D86F8));
        puVar2 = (undefined4 *)sub_main_0017EBF0(iVar4,uVar5);
        sub_main_0018627C(auStack_30);
        uVar5 = ((undefined4)data_0022A308);
        puVar2[9] = 500;
        uVar9 = ((undefined4)data_005D6F08);
        *puVar2 = uVar5;
        puVar2[8] = uVar9;
        iVar4 = sub_main_00273230(puVar2 + 10);
        iVar4 = iVar4 + -0x28;
      }
      iVar6 = sub_main_00250058();
      sub_main_00185A6C(*(undefined4 *)(iVar6 + 0x40),iVar4);
    }
    iVar4 = sub_main_0018490C(0x20);
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar5 = sub_main_00186220(auStack_30,((int)data_00293B18));
      puVar2 = (undefined4 *)sub_main_0017EBF0(iVar4,uVar5);
      sub_main_0018627C(auStack_30);
      *(undefined4 * *)puVar2 = data_0026973C;
    }
    iVar4 = sub_main_00250058();
    sub_main_00185A6C(*(undefined4 *)(iVar4 + 0x3c),puVar2);
    *data_00612A3C = ((int)&sub_main_0022A308);
    sub_main_002A9E6C(((int)&sub_main_00293B18));
    *data_00612A40 = ((int)&sub_main_0026973C);
    uVar5 = sub_main_00171F48();
    sub_main_001712AC(((int)data_0066AB78),4,uVar5);
    sub_main_002A2698();
    iVar4 = sub_main_00250058();
    sub_main_0018530C(*(undefined4 *)(iVar4 + 0x40));
    if (*data_006124EF == '\0') {
      uVar5 = sub_main_00171F48();
      iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = sub_main_00171F48(iVar4);
        iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
        uVar5 = *(undefined4 *)(iVar4 + 0x2c);
      }
      sub_main_0022917C(uVar5);
      uVar5 = sub_main_00171F48();
      iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        uVar5 = sub_main_00171F48();
        iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
        iVar4 = *(int *)(iVar4 + 0x2c);
      }
      if (*(int *)(iVar4 + 8) != 0) {
        if (*(int *)(iVar4 + 0x10) == 0) {
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        else {
          sub_main_002292DC(iVar4);
          *(undefined4 *)(iVar4 + 8) = 0;
          sub_main_0022917C(iVar4);
        }
      }
    }
    uVar5 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
    if (*(int *)(pcVar1 + 0x14) == 0) {
      sub_main_00179A00(*(int *)(iVar4 + 0x28) + 0x9c,((int)data_00599C60));
    }
    else {
      sub_main_00179A00(*(int *)(iVar4 + 0x28) + 0x9c);
    }
    uVar5 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
    iVar4 = *(int *)(iVar4 + 0x28);
    uVar5 = sub_main_0020BB18();
    uVar9 = sub_main_0020BB24();
    *(undefined4 *)(iVar4 + 0xb0) = uVar5;
    *(undefined4 *)(iVar4 + 0xb4) = uVar9;
    iVar4 = sub_main_0018490C(0x20);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = sub_main_0026B7D0();
    }
    *(undefined4 *)(iVar3 + -0x38) = uVar5;
    uVar9 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar9);
    sub_main_002793C4(*(undefined4 *)(iVar4 + 0x28),uVar5,0);
    *(undefined4 *)(iVar3 + 0xc) = ((int)0x1068);
    uVar5 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(((int)data_0066AB78),4,uVar5);
    *(undefined4 *)(*(int *)(iVar4 + 0x30) + 0x30) = 300;
    *(undefined1 *)(iVar3 + 0x10) = 0;
    sub_main_0026B9AC();
  }
  return iVar3 + -0x4c;
}

extern "C" int sub_main_002220DC(undefined4 param_1,code *param_2) {
    return sub_main_002220DC_body(param_1, param_2, 1);
}

