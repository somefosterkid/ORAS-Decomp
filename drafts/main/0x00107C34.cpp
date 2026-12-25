//! 0x00107C34 sub_main_00107C34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001088B0(...);
extern "C" undefined4 sub_main_001094EC(void);
extern "C" undefined4 sub_main_001095B0(undefined4 *, int);
extern "C" void sub_main_001096D4(void);
extern "C" int sub_main_00109754(void);
extern "C" int sub_main_0010979C(void);
extern "C" int sub_main_001097E8(int, int);
extern "C" void sub_main_0010981C(void);
extern "C" undefined4 sub_main_00109DA0(undefined4 param_1);
extern "C" undefined4 sub_main_0010A1D8(void);
extern "C" void sub_main_0010A278(int, int, int);
extern "C" int sub_main_0010A314(int, int);
extern "C" undefined4 sub_main_0010A464(undefined4 *, int, int, int, int, int);
extern "C" void sub_main_0010A5FC(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_0010A610(...);
extern "C" undefined4 sub_main_0010A7D4(undefined4 *, int);
extern "C" undefined4 sub_main_0010A84C(undefined4 *, int);
extern "C" int sub_main_0010AA88(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_0010AB04(void);
extern "C" void sub_main_0010AB6C(void);
extern "C" undefined4 sub_main_0010ABB0(undefined4 *, int);
extern "C" int sub_main_0010AC98(void);
extern "C" void sub_main_0010ACA8(int);
extern "C" undefined4 sub_main_0010AD38(int, int, int, s32);
extern "C" int sub_main_0010AD84(...);
extern "C" int sub_main_0010B5C8(int);
extern "C" undefined4 sub_main_0010BE38(void);
extern "C" int sub_main_0010BEC4(void);
extern "C" undefined4 sub_main_0010BEF8(undefined4 *, int);
extern "C" undefined4 sub_main_0010C038(void);
extern "C" uint sub_main_0010C11C(...);
extern "C" undefined4 sub_main_0010C4C8(void);
extern "C" undefined4 sub_main_0010C5C8(undefined4 *, int);
extern "C" int sub_main_0010C6CC(void);
extern "C" undefined4 sub_main_0010C6F8(void);
extern "C" undefined8 sub_main_0010CA94(void);
extern "C" void sub_main_0010CD18(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_0010D5AC(...);
extern "C" void sub_main_0010D8E4(int param_1);
extern "C" undefined4 sub_main_0010E018(void);
extern "C" uint sub_main_0010EFD0(void);
extern "C" int sub_main_0010F150(void);
extern "C" int sub_main_0010F1EC(void);
extern "C" undefined4 sub_main_0010F254(void);
extern "C" undefined4 sub_main_001120AC(...);
extern "C" int sub_main_001122E4(void);
extern "C" int sub_main_0011522C(void);
extern "C" int sub_main_00115958(void);
extern "C" int sub_main_00115970(void);
extern "C" int sub_main_00115988(void);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BAFC(int, int);
extern "C" undefined4 sub_main_0012BCA4(int);
extern "C" uint sub_main_0012CC14(int param_1);
extern "C" int sub_main_00133150(undefined4 *);
extern "C" int sub_main_00145DBC(...);
extern "C" undefined4 sub_main_00145DCC(void);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern u8 data_00617450[];
extern "C" void sub_main_0010D52C();
extern "C" void sub_main_00114F80();
extern "C" void sub_main_00142A0C();
extern "C" void sub_main_0015C538();
extern "C" void sub_main_0039228C();
extern int data_0063106C;
extern int data_005E1468;
extern undefined4 data_005F5050[];
extern undefined4 data_0062F7D0;
extern int data_005F54FC;
extern int data_0062F814;
extern int data_005E1458;
extern int data_00108680;
static void sub_main_00107C34_body(s32 k0) {
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3; undefined4 *uVar3_p; undefined4 *uVar3_p2;
  int iVar4;
  undefined4 uVar5;
  int iVar6; undefined4 *iVar6_p; undefined4 *iVar6_p2; undefined4 *iVar6_p3; undefined4 *iVar6_p4; undefined4 *iVar6_p5; undefined4 *iVar6_p6; undefined4 *iVar6_p7; undefined4 *iVar6_p8; undefined4 *iVar6_p9; undefined4 *iVar6_p10; undefined4 *iVar6_p11; undefined4 *iVar6_p12; undefined4 *iVar6_p13;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  int *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = sub_main_0012BCA4(k0);
  sub_main_0010979C();
  iVar4 = sub_main_00145DBC(0x8000000);
  uVar5 = sub_main_00145DCC();
  uVar5 = sub_main_0010AD38(uVar5,1,iVar4 + -0xe88000,k0);
  iVar4 = ((int)0xE320F000);
  iVar6 = sub_main_0010979C();
  uVar7 = sub_main_0010AD38((iVar6 - iVar4) + 0x8000000,4,iVar4,k0);
  iVar6 = ((int)0xE88000);
  iVar4 = ((int)0xE5805000);
  *(undefined4 *)(((int)0xE5805000) + 0x18) = uVar7;
  iVar8 = sub_main_00145DBC();
  sub_main_00145DCC();
  iVar9 = sub_main_00145DCC();
  uVar7 = sub_main_0010AD38(iVar9 + (iVar8 - iVar6),5,iVar6,k0);
  *(undefined4 *)(iVar4 + 0x1c) = uVar7;
  if (*(int *)(iVar4 + 0x20) == 0) {
    uVar7 = sub_main_0012BAFC(uVar3,0x8000);
    *(undefined4 *)(iVar4 + 0x20) = uVar7;
    sub_main_001097E8(uVar7,0x8000);
  }
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),8,0x20000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),9,((int)&sub_main_0039228C),k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),10,0x10000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),0xb,0x1400,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),0xd,((int)&sub_main_00142A0C),k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),((int)0x195),0x4000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),((int)0x112),0x3000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),((int)0x113),0x18000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),((int)0x1DF),0x10000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),((int)0x1DE),0x3c00,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),0x10,0x2000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),0x11,0x2000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),0x12,((int)0x4110),k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),0x13,0xa800,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),0x14,((int)0xE5904000),k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),((int)0xE5D00018),0x2900,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),((int)0x197),0x8000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),0xc,0x200000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),0x19,0x10000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),0x1a,((int)0x12844004),k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),0xf8,0x80000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),0x18,0x1e000,k0,k0);
  sub_main_001120AC(uVar3,0xe,0x3a000,k0,k0);
  sub_main_001120AC(uVar3,0xf1,0x1b8000,k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),0xf,((int)&sub_main_00114F80),k0,k0);
  sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),data_0063106C,0x5000,k0,k0);
  sub_main_001120AC(uVar3,0x16,data_005E1468,k0,k0);
  sub_main_001120AC(uVar5,0x17,((int)0x1C6D000),k0,k0);
  puVar10 = (undefined4 *)sub_main_001235A8(8,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = data_0062F7D0;
  if (puVar10 != (undefined4 *)0x0) {
    ((undefined4 * *)puVar10)[1] = data_005F5050;
    *puVar10 = uVar3;
  }
  puVar1 = data_005F5050;
  ((undefined4 * *)data_005F5050)[0x1b] = puVar10;
  sub_main_0010AC98();
  sub_main_0010ACA8(*(undefined4 *)(iVar4 + 0x18));
  sub_main_0010A278(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),1);
  uVar5 = ((undefined4)0x12B);
  sub_main_0010A5FC(((int)data_005F5050),((undefined4)0x12B));
  sub_main_0010A314(8,0xfffffff8);
  sub_main_001096D4();
  iVar6_p = sub_main_001235A8(0x34,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p != 0) {
    uVar3 = sub_main_0010A464(iVar6_p,*(undefined4 *)(iVar4 + 0x18),uVar5,0xc0,5,0x11);
  }
  puVar1[8] = uVar3;
  sub_main_00109754();
  iVar6_p2 = sub_main_001235A8(0x430,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p2 != 0) {
    uVar3 = sub_main_001095B0(iVar6_p2,*(undefined4 *)(iVar4 + 0x18));
  }
  puVar1[0x14] = uVar3;
  puVar11 = (undefined1 *)sub_main_001235A8(1,*(undefined4 *)(iVar4 + 0x18));
  piVar2 = ((int *)0xE3500001U);
  if (puVar11 != (undefined1 *)0x0) {
    if (*((int *)0xE3500001U) != 0) {
      sub_main_0011F074(k0, k0, k0);
    }
    *piVar2 = (int)puVar11;
    sub_main_0010EFD0();
    uVar3 = sub_main_0010A1D8();
    *puVar11 = (char)uVar3;
    switch(uVar3) {
    default:
      uVar3 = 2;
      break;
    case 1:
      uVar3 = k0;
      break;
    case 3:
      uVar3 = 3;
      break;
    case 4:
      uVar3 = 4;
      break;
    case 5:
      uVar3 = 5;
      break;
    case 7:
      uVar3 = 6;
      break;
    case 8:
      uVar3 = 7;
    }
    sub_main_0010B5C8(uVar3);
  }
  ((undefined1 * *)puVar1)[0x17] = puVar11;
  uVar5 = sub_main_0012BCA4(0x18);
  iVar6_p3 = sub_main_001235A8(((int)0x1018),*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p3 != 0) {
    uVar3 = sub_main_0010ABB0(iVar6_p3,uVar5);
  }
  puVar1[10] = uVar3;
  sub_main_0010981C();
  sub_main_0010AB6C();
  sub_main_0010F254();
  iVar6_p4 = sub_main_001235A8(0xd8,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p4 != 0) {
    uVar3 = sub_main_0010A84C(iVar6_p4,*(undefined4 *)(iVar4 + 0x18));
  }
  *puVar1 = uVar3;
  uVar3 = sub_main_001120AC(*(undefined4 *)(iVar4 + 0x18),((int)0x1D9),0x600,k0,k0);
  puVar1[0x19] = uVar3;
  uVar3 = sub_main_001120AC(*(undefined4 *)(iVar4 + 0x1c),data_005F54FC,((int)&sub_main_0015C538),k0,k0);
  puVar1[0x1a] = uVar3;
  iVar6_p5 = sub_main_001235A8(0x34,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p5 != 0) {
    iVar8 = sub_main_0010F1EC();
    uVar3 = sub_main_001088B0(iVar6_p5,puVar1[0x19],puVar1[0x1a],
                              (iVar8 != 5 && iVar8 != 6) && iVar8 != 4);
  }
  puVar1[0x18] = uVar3;
  uVar3 = sub_main_0012BCA4(4);
  uVar5 = sub_main_0012BCA4(5);
  uStack_30 = ((undefined4)0x0);
  uStack_2c = ((undefined4)0x0);
  uStack_28 = ((undefined4)0x0);
  uStack_24 = ((undefined4)0x3F800000);
  sub_main_0010D5AC(((int)&data_005F54FC),0xfd000,0x1a0000,uVar3,uVar5,k0,&uStack_30);
  *(undefined1 *)(puVar1 + 0x1d) = k0;
  uVar3 = sub_main_0012BCA4(0x19);
  uVar5 = sub_main_0012BCA4(0x1a);
  sub_main_0010CD18(uVar3,uVar5);
  iVar6 = sub_main_0011522C();
  if (iVar6 != 0) {
    iVar6 = sub_main_0010F150();
    if (iVar6 == 0) {
      sub_main_00115958();
    }
    else if (iVar6 == 1) {
      sub_main_00115970();
    }
    else if (iVar6 == 2) {
      sub_main_00115988();
    }
  }
  uVar3_p = sub_main_001235A8(0x10,*(undefined4 *)(iVar4 + 0x18));
  ((undefined4 * *)puVar1)[5] = uVar3_p;
  sub_main_001122E4();
  uVar3_p2 = sub_main_001235A8(data_0062F814,*(undefined4 *)(iVar4 + 0x18));
  ((undefined4 * *)puVar1)[4] = uVar3_p2;
  uVar12 = sub_main_0010CA94();
  sub_main_0010D8E4((uint)uVar12 ^ (uint)((ulonglong)uVar12 >> 0x20));
  puVar1[0x1c] = 0xffffffff;
  iVar6_p6 = sub_main_001235A8(0x88,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p6 != 0) {
    uVar3 = sub_main_0010AB04();
  }
  puVar1[9] = uVar3;
  sub_main_0010AA88(uVar3,*(undefined4 *)(iVar4 + 0x1c));
  uVar5 = sub_main_0012BCA4(0xd);
  iVar6_p7 = sub_main_001235A8(0x224,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p7 != 0) {
    uVar3 = sub_main_0010C5C8(iVar6_p7,uVar5);
  }
  puVar1[0x10] = uVar3;
  iVar6_p8 = sub_main_001235A8(data_005E1458,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p8 != 0) {
    uVar3 = sub_main_0010C6F8();
  }
  puVar1[0xd] = uVar3;
  sub_main_0010C6CC();
  sub_main_0012CC14(puVar1[0xd]);
  iVar6_p9 = sub_main_001235A8(0x1d8,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p9 != 0) {
    uVar3 = sub_main_0010BE38();
  }
  puVar1[0xe] = uVar3;
  iVar6_p10 = sub_main_001235A8(0x4c,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p10 != 0) {
    uVar3 = sub_main_0010C038();
  }
  puVar1[0xf] = uVar3;
  iVar6_p11 = sub_main_001235A8(0x10,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p11 != 0) {
    uVar3 = sub_main_0010BEF8(iVar6_p11,*(undefined4 *)(iVar4 + 0x18));
  }
  puVar1[0x11] = uVar3;
  sub_main_0010BEC4();
  puVar10 = (undefined4 *)sub_main_001235A8(0x94,*(undefined4 *)(iVar4 + 0x18));
  piVar2 = ((int *)&data_0062F814);
  if (puVar10 != (undefined4 *)0x0) {
    if (*((int *)&data_0062F814) != 0) {
      sub_main_0011F074(k0, k0, k0);
    }
    uVar3 = ((undefined4)&data_005E1458);
    *piVar2 = (int)puVar10;
    *puVar10 = uVar3;
    puVar10[0x22] = k0;
    puVar10[0x24] = 0xffffffff;
    puVar10[0x23] = k0;
    sub_main_003016E0(puVar10 + 2,0x80);
    sub_main_00133150(puVar10 + 0x22);
  }
  ((undefined4 * *)puVar1)[0x16] = puVar10;
  iVar6_p12 = sub_main_001235A8(0x4e0,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p12 != 0) {
    uVar3 = sub_main_0010C4C8();
  }
  puVar1[0x12] = uVar3;
  uStack_48 = 0x7fffffff;
  uStack_44 = 0xffffffff;
  uStack_40 = 0xffff;
  puStack_3c = (int *)((undefined *)0x0);
  uStack_34 = 0xffffffff;
  uStack_38 = k0;
  uStack_48 = sub_main_001094EC();
  uStack_44 = 0x100000;
  uStack_40 = 0x14;
  puStack_3c = &data_00108680;
  uStack_38 = *((u32 *)data_00617450);
  uStack_34 = k0;
  sub_main_0010C11C(puVar1[0x12],&uStack_48);
  iVar6_p13 = sub_main_001235A8(0x2c,*(undefined4 *)(iVar4 + 0x18));
  uVar3 = k0;
  if (iVar6_p13 != 0) {
    uVar3 = sub_main_0012BCA4(0xf1);
    uVar3 = sub_main_0010A7D4(iVar6_p13,uVar3);
  }
  puVar1[7] = uVar3;
  sub_main_0010A610(uVar3,*(undefined4 *)(iVar4 + 0x18),((int *)"..."),((int *)"..."),0x20);
  sub_main_0010E018();
  sub_main_0010AD84(((int)&sub_main_0010D52C));
  *(undefined1 *)((int)puVar1 + 0x76) = k0;
  sub_main_00109DA0(3);
  return;
}

extern "C" void sub_main_00107C34(void) {
    sub_main_00107C34_body(0);
}

