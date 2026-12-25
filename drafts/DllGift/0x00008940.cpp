//@flags: fpreg
//! DllGift:0x00008940 sub_DllGift_00008940
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGift_00000198(...);
extern "C" int sub_DllGift_000001C0(...);
extern "C" int sub_DllGift_00000260(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_000002F8(...);
extern "C" int sub_DllGift_00000368(...);
extern "C" undefined4 sub_DllGift_00000620(...);
extern "C" undefined4 sub_DllGift_000006B8(...);
extern "C" undefined4 sub_DllGift_00000748(...);
extern "C" undefined4 * sub_DllGift_00000760(...);
extern "C" int sub_DllGift_000008B8(...);
extern "C" int sub_DllGift_00000920(...);
extern "C" undefined4 * sub_DllGift_00000970(...);
extern "C" int sub_DllGift_00000978(...);
extern "C" int sub_DllGift_00000980(...);
extern "C" int sub_DllGift_00000988(...);
extern "C" int sub_DllGift_00000990(...);
extern "C" int sub_DllGift_00000998(...);
extern "C" undefined4 sub_DllGift_000009A0(...);
extern "C" int sub_DllGift_000009A8(...);
extern "C" int sub_DllGift_000009B0(...);
extern "C" int sub_DllGift_000009B8(...);
extern "C" int sub_DllGift_000009C0(...);
extern "C" int sub_DllGift_000009C8(...);
extern "C" int sub_DllGift_000009D0(...);
extern "C" int sub_DllGift_000009D8(...);
extern "C" int sub_DllGift_000009E0(...);
extern "C" int sub_DllGift_000009E8(...);
extern "C" undefined4 sub_DllGift_000009F0(...);
extern "C" int sub_DllGift_000009F8(...);
extern "C" int sub_DllGift_00000A00(...);
extern "C" undefined4 sub_DllGift_00000A08(...);
extern "C" int sub_DllGift_00000A10(...);
extern "C" int sub_DllGift_00000A18(...);
extern "C" int sub_DllGift_00000A20(...);
extern "C" int sub_DllGift_00000A28(...);
extern "C" int sub_DllGift_00000A30(...);
extern "C" undefined4 sub_DllGift_00000A38(...);
extern "C" undefined4 sub_DllGift_00000A40(...);
extern "C" undefined4 sub_DllGift_00000A48(...);
extern "C" int sub_DllGift_00000A50(...);
extern "C" undefined4 sub_DllGift_00000A58(...);
extern "C" undefined4 sub_DllGift_00000A60(...);
extern "C" int * sub_DllGift_00000A68(...);
extern "C" undefined4 sub_DllGift_00000A70(...);
extern "C" int sub_DllGift_00000A78(...);
extern "C" undefined4 sub_DllGift_00000A80(...);
extern "C" int sub_DllGift_00000A88(...);
extern "C" int sub_DllGift_00000A90(...);
extern "C" int sub_DllGift_00000A98(...);
extern "C" void sub_DllGift_00006F04(int param_1,int param_2);
extern undefined4 data_00008DEC[];
extern int data_00008DF0;
extern u32 data_00008DF4[];
extern undefined4 data_00008DF8;
extern int data_00008DFC;
extern int data_00008E00;
extern int data_00008E04;
extern int data_00008E08;
extern int data_00008E0C;
extern undefined4 data_00009208;
extern int data_0000920C;
extern int data_00009210;
extern int data_00009214;
extern int data_00009330;
extern "C" int sub_DllGift_00008940(undefined4 param_1,u8 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined1 uStack_87;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = (undefined4 *)sub_DllGift_00000970(param_1,param_2,0);
  *(undefined4 * *)puVar1 = data_00008DEC;
  ((u8 * *)puVar1)[0x1d] = param_2;
  *(undefined1 *)(puVar1 + 0x1e) = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[0x22] = 0;
  puVar1[0x23] = 0;
  *(undefined1 *)(puVar1 + 0x24) = 0;
  *(undefined1 *)((int)puVar1 + 0x91) = 0;
  puVar1[0x25] = 0;
  puVar1[0x26] = 0;
  puVar1[0x27] = 0;
  puVar1[0x28] = 0;
  puVar1[0x29] = 0;
  *(undefined1 *)(puVar1 + 0x2a) = 0;
  *(undefined1 *)((int)puVar1 + 0xa9) = 0;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = 0;
  iVar2 = sub_DllGift_000002C8();
  puVar1[0x2d] = **(int **)(iVar2 + 0x1c) + 0x1a420;
  puVar1[0x2e] = 0;
  puVar1[0x2f] = 0;
  puVar1[0x30] = 0;
  puVar1[0x31] = 0;
  puVar1[0x32] = 0;
  *(undefined1 *)(puVar1 + 0x33) = 0;
  *(undefined2 *)((int)puVar1 + 0xce) = 0;
  *(undefined2 *)(puVar1 + 0x34) = 0;
  puVar1[0x38] = 0;
  puVar1[0x39] = 0;
  *(undefined1 *)(puVar1 + 0x3a) = 0;
  puVar1[0x3b] = 0;
  puVar1[0x3c] = 0;
  puVar1[0x3d] = 0;
  *(undefined1 *)(puVar1 + 0x48) = 6;
  *(undefined1 *)((int)puVar1 + 0x121) = 0;
  puVar1[0x4a] = 0;
  puVar1[0x4b] = 0;
  puVar1[0x4c] = 0xffffffff;
  iVar2 = sub_DllGift_00000978(puVar1 + 0x4d);
  { int sb0 = iVar2 + 0x3C; *(undefined4 *)(sb0 + 0x58) = 0;
  *(undefined4 *)(sb0 + 0x5C) = 0;
  *(undefined4 *)(sb0 + 0x60) = 0;
  *(undefined4 *)(sb0 + 0x64) = 0;
  *(undefined4 *)(sb0 + 0x68) = 0;
  iVar9 = iVar2 + -0x134;
  *(undefined1 *)(sb0 + 0x6C) = 0; }
  sub_DllGift_00000980(iVar2 + 0xac,data_00008DF0);
  uVar4 = data_00008DF8;
  *(undefined4 *)(iVar2 + 0xdc) = *data_00008DF4;
  *(undefined4 *)(iVar2 + 0xe0) = uVar4;
  *(undefined4 *)(iVar2 + 0xec) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0xf0) = 1;
  *(undefined4 *)(iVar2 + -0x60) = 0;
  *(undefined4 *)(iVar2 + -0x5c) = 0;
  *(undefined4 *)(iVar2 + -0x58) = 0;
  *(undefined4 *)(iVar2 + -0x3c) = 0;
  *(undefined4 *)(iVar2 + -0x38) = 0;
  *(undefined4 *)(iVar2 + -0x34) = 0;
  *(undefined4 *)(iVar2 + -0x30) = 0;
  *(undefined4 *)(iVar2 + -0x2c) = 0;
  *(undefined4 *)(iVar2 + -0x28) = 0;
  *(undefined4 *)(iVar2 + -0x24) = 0;
  *(undefined4 *)(iVar2 + -0x20) = 0;
  *(undefined4 *)(iVar2 + -0x1c) = 0;
  *(undefined4 *)(iVar2 + -0x18) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  *(undefined4 *)(iVar2 + 0xbc) = 0;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 200) = 0;
  *(undefined4 *)(iVar2 + 0xcc) = 0;
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined4 *)(iVar2 + 0xd4) = 0;
  *(undefined4 *)(iVar2 + 0xd8) = 0;
  *(undefined4 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  *(undefined4 *)(iVar2 + 0xe4) = 0;
  *(undefined4 *)(iVar2 + 0xe8) = 0;
  sub_DllGift_00000988(iVar9,param_2,1);
  sub_DllGift_00000990(iVar9,param_2,0,3,data_00008DFC,3,data_00008DFC + 0x3c,3,0x80,1,0,8);
  sub_DllGift_00006F04(iVar9,1);
  sub_DllGift_00000998(*(undefined4 *)(iVar2 + -0xd8),1,data_00008E00,5);
  iVar3 = sub_DllGift_000001C0(0x30,*(undefined4 *)(param_2 + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllGift_000009A0(iVar3,*(undefined4 *)(param_2 + 4),0,0xd,0xffffffff);
  }
  iVar3 = data_00008E04;
  uVar10 = 0;
  *(undefined4 *)(iVar2 + -0x124) = uVar4;
  do {
    uVar4 = sub_DllGift_00000620(iVar9,1);
    iVar5 = iVar3 + uVar10 * 0x1c;
    uVar8 = *(undefined4 *)(iVar3 + uVar10 * 0x1c);
    sub_DllGift_000009A8
              (*(undefined4 *)(iVar2 + -0x124),*(undefined4 *)(param_2 + 4),uVar8,uVar4,uVar8,
               *(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),
               *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
               *(undefined4 *)(iVar5 + 0x18),iVar9);
    uVar10 = uVar10 + 1;
  } while (uVar10 < 4);
  sub_DllGift_00000998(*(undefined4 *)(iVar2 + -0xd8),0,data_00008E08,1);
  iVar3 = data_00008E0C;
  uVar10 = 0;
  do {
    uStack_6c = sub_DllGift_00000620(iVar9,0);
    uVar4 = sub_DllGift_00000198(iVar9);
    iVar5 = iVar3 + uVar10 * 0x1c;
    uVar8 = *(undefined4 *)(iVar3 + uVar10 * 0x1c);
    sub_DllGift_000009A8
              (uVar4,*(undefined4 *)(param_2 + 4),uVar8,uStack_6c,uVar8,*(undefined4 *)(iVar5 + 4),
               *(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10)
               ,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),iVar9);
    uVar10 = uVar10 + 1;
  } while (uVar10 < 9);
  sub_DllGift_00000620(iVar9,1);
  sub_DllGift_000009B0();
  sub_DllGift_00000620(iVar9,0);
  sub_DllGift_000009B0();
  uVar4 = sub_DllGift_00000620(iVar9,1);
  sub_DllGift_000009B8(uVar4,1);
  uVar4 = sub_DllGift_00000620(iVar9,0);
  sub_DllGift_000009B8(uVar4,0);
  uVar4 = sub_DllGift_00000620(iVar9,1);
  sub_DllGift_000009C0(uVar4,0);
  uVar4 = sub_DllGift_00000620(iVar9,0);
  sub_DllGift_000009C0(uVar4,0);
  uVar4 = sub_DllGift_00000620(iVar9,0);
  sub_DllGift_000009C8(uVar4,0);
  sub_DllGift_00000260(*(undefined4 *)(iVar2 + -0xd8),1,0);
  sub_DllGift_00000260(*(undefined4 *)(iVar2 + -0xd8),1,2,0);
  sub_DllGift_00000368(*(undefined4 *)(iVar2 + -0xd8),2,0,1,1);
  sub_DllGift_00000368(*(undefined4 *)(iVar2 + -0xd8),1,1,1,1);
  if (*(int *)(iVar2 + -0xa0) == 0) {
    iVar3 = sub_DllGift_000001C0(0x24,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = sub_DllGift_000009D0
                        (iVar3,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4),
                         *(undefined4 *)(*(int *)(iVar2 + -0xc0) + 8),4,0,0);
    }
    *(undefined4 *)(iVar2 + -0xa0) = uVar4;
    sub_DllGift_000009D8(uVar4,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4),1);
  }
  if (*(int *)(iVar2 + -0x9c) == 0) {
    iVar3 = sub_DllGift_000001C0(0x1c,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = sub_DllGift_000009E0
                        (iVar3,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4),
                         *(undefined4 *)(*(int *)(iVar2 + -0xc0) + 8),4,0);
    }
    *(undefined4 *)(iVar2 + -0x9c) = uVar4;
    sub_DllGift_000009E8(uVar4,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4),1);
  }
  uStack_94 = 0x10;
  uStack_a4 = data_00009208;
  {
    undefined4 uStack_ac;
    undefined4 uStack_d8;
    undefined4 uStack_3c;
    uStack_ac = data_00009208;
    uStack_a8 = data_00009208;
    uStack_88 = 1;
    uStack_90 = 1;
    uStack_8c = 0xffffffff;
    uStack_87 = 1;
    uStack_a0 = *(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4);
    uStack_9c = *(undefined4 *)(*(int *)(iVar2 + -0xc0) + 8);
    uStack_98 = *(undefined4 *)(*(int *)(iVar2 + -0xc0) + 0x10);
    uVar4 = data_00009208;
    uVar8 = data_00009208;
    uVar6 = data_00009208;
    uStack_d8 = sub_DllGift_000006B8(iVar9);
    uStack_d4 = sub_DllGift_00000748(iVar9);
    puVar1 = (undefined4 *)sub_DllGift_00000760(*(undefined4 *)(iVar2 + -0xd8),0);
    uStack_d0 = *puVar1;
    uStack_cc = puVar1[1];
    uStack_c8 = puVar1[2];
    uStack_c4 = puVar1[3];
    uStack_c0 = puVar1[4];
    uStack_bc = puVar1[5];
    uStack_b8 = puVar1[6];
    uStack_b4 = puVar1[7];
    uStack_b0 = puVar1[8];
    uStack_94 = 0x10;
    sub_DllGift_00000920(&uStack_3c,iVar9,0,0xa5);
    uStack_ac = uStack_3c;
    uStack_a8 = uStack_38;
    uStack_a4 = uStack_34;
    uStack_90 = 0;
    iVar3 = sub_DllGift_000001C0
                      (0x80,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4),uStack_34,&uStack_ac,uVar4,
                       uVar8,uVar6);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = sub_DllGift_000009F0(iVar3,&uStack_d8);
    }
  }
  *(undefined4 *)(iVar2 + -0xac) = uVar4;
  if (*(int *)(iVar2 + -0x48) == 0) {
    iVar3 = sub_DllGift_000001C0(0x84,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = sub_DllGift_00000620(iVar9,1);
      uVar8 = sub_DllGift_00000748(iVar9);
      uVar6 = sub_DllGift_000006B8(iVar9);
      uVar4 = sub_DllGift_000009F8
                        (iVar3,*(undefined4 *)(iVar2 + -0xc0),uVar6,uVar8,uVar4,data_0000920C,3);
    }
    *(undefined4 *)(iVar2 + -0x48) = uVar4;
  }
  else {
    uVar4 = *(undefined4 *)(iVar2 + -0x48);
  }
  sub_DllGift_000002F8(uVar4,0x10,0);
  sub_DllGift_000002F8(*(undefined4 *)(iVar2 + -0x48),0x11,0);
  sub_DllGift_000002F8(*(undefined4 *)(iVar2 + -0x48),1,0);
  sub_DllGift_00000A00(*(undefined4 *)(iVar2 + -0x48),1);
  iVar3 = sub_DllGift_000001C0(0x4c,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllGift_00000A08();
  }
  *(undefined4 *)(iVar2 + -0x98) = uVar4;
  sub_DllGift_00000A10(uVar4,*(undefined4 *)(iVar2 + -0xc0),0);
  uStack_48 = 0xc0;
  uStack_40 = 8;
  uStack_58 = 0x80;
  uStack_44 = 8;
  uStack_54 = 0x80;
  {
    undefined4 uStack_60;
    uStack_60 = 0;
    uStack_5c = 8;
    uStack_50 = 0x80;
    uStack_4c = 0x80;
    sub_DllGift_00000A18
              (*(undefined4 *)(iVar2 + -0x98),0xffffffff,0,*(undefined4 *)(iVar2 + -0xc0),0,&uStack_60
              );
  }
  sub_DllGift_00000A20
            (*(undefined4 *)(iVar2 + -0x98),*(undefined4 *)(iVar2 + -0xc0),1,data_00009210,0,0);
  uVar4 = sub_DllGift_000006B8(iVar9);
  sub_DllGift_00000A28
            (*(undefined4 *)(iVar2 + -0x98),uVar4,1,*(undefined4 *)(iVar2 + -0xc0),1,2,1,1);
  sub_DllGift_00000A30(*(undefined4 *)(iVar2 + -0x98));
  iVar3 = sub_DllGift_000001C0(0xc,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllGift_00000A38(iVar3,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
  }
  *(undefined4 *)(iVar2 + -0x88) = uVar4;
  iVar3 = sub_DllGift_000001C0(0xc,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 8));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllGift_00000A38(iVar3,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 8));
  }
  *(undefined4 *)(iVar2 + -0x84) = uVar4;
  iVar3 = sub_DllGift_000001C0(0x68,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllGift_00000A40();
  }
  *(undefined4 *)(iVar2 + -0x94) = uVar4;
  sub_DllGift_000002C8();
  uVar4 = sub_DllGift_00000A48();
  sub_DllGift_00000A50
            (*(undefined4 *)(iVar2 + -0x94),*(undefined4 *)(iVar2 + -0x88),
             *(undefined4 *)(iVar2 + -0x84),uVar4,0);
  iVar3 = sub_DllGift_000001C0(0x28,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllGift_00000A58(8);
    uVar4 = sub_DllGift_00000A60(iVar3,uVar4,0x7f,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 8),1,5);
  }
  *(undefined4 *)(iVar2 + -0x44) = uVar4;
  iVar3 = sub_DllGift_000008B8(0x78,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4),1);
  if (iVar3 == 0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)sub_DllGift_00000A68(iVar3,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4),0x9c,1)
    ;
  }
  iVar3 = data_00009330;
  iStack_78 = data_00009214;
  iStack_74 = data_00009214;
  {
    int iStack_7c;
    iStack_7c = data_00009214 + 0x20000;
    iVar5 = 0;
    do {
      iVar7 = sub_DllGift_000001C0(0x40,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
      uVar4 = 0;
      if (iVar7 != 0) {
        uVar4 = sub_DllGift_00000A70(iVar7,0,0,0,1,0);
      }
      iVar11 = iVar9 + iVar5 * 4;
      *(undefined4 *)(iVar11 + 0x10c) = uVar4;
      sub_DllGift_00000A78
                (uVar4,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 0x10),piVar12,
                 *(undefined4 *)(iVar3 + iVar5 * 4),&iStack_7c,2,0);
      iVar7 = sub_DllGift_000001C0(0x90,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 4));
      uVar4 = 0;
      if (iVar7 != 0) {
        uVar4 = sub_DllGift_00000A80();
      }
      *(undefined4 *)(iVar11 + 0xf8) = uVar4;
      sub_DllGift_00000A88
                (uVar4,*(undefined4 *)(*(int *)(iVar2 + -0xc0) + 0xc),
                 *(undefined4 *)(*(int *)(iVar2 + -0xc0) + 0x10),*(undefined4 *)(iVar11 + 0x10c),0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 5);
  }
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))(piVar12);
  }
  sub_DllGift_00000A90(iVar2,0,0,0,100,100,0);
  *(undefined1 *)(iVar2 + 0x30) = 0;
  sub_DllGift_00000A98(iVar9,1);
  return iVar9;
}

