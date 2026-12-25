//@flags: fpreg
//! DllLiveCup:0x000010CC sub_DllLiveCup_000010CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000200(...);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" undefined4 * sub_DllLiveCup_000002B8(...);
extern "C" int sub_DllLiveCup_000002C0(...);
extern "C" int sub_DllLiveCup_000002C8(...);
extern "C" int sub_DllLiveCup_000002D0(...);
extern "C" int sub_DllLiveCup_000002D8(...);
extern "C" undefined4 sub_DllLiveCup_000002E0(...);
extern "C" int sub_DllLiveCup_000002E8(...);
extern "C" undefined4 sub_DllLiveCup_000002F0(...);
extern "C" undefined4 sub_DllLiveCup_000002F8(...);
extern "C" int sub_DllLiveCup_00000300(...);
extern "C" undefined4 sub_DllLiveCup_00000308(...);
extern "C" undefined4 sub_DllLiveCup_00000310(...);
extern "C" int sub_DllLiveCup_00000318(...);
extern "C" int sub_DllLiveCup_00000320(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000330(...);
extern "C" int sub_DllLiveCup_00000338(...);
extern "C" undefined4 sub_DllLiveCup_000027AC(...);
extern "C" undefined4 sub_DllLiveCup_00002A50(...);
extern u8 data_DllLiveCup_0000B2C8[];
extern u8 data_DllLiveCup_0000B32C[];
extern u8 data_DllLiveCup_0000B3A4[];
extern undefined4 data_DllLiveCup_0000BB18[];
extern u8 data_DllLiveCup_0000BB64[];
extern u8 data_DllLiveCup_0000BBA0[];
extern u8 data_DllLiveCup_0000BBDC[];
extern u8 data_DllLiveCup_0000BC48[];
extern undefined4 data_0000BB18;
extern int data_0000B3A4;
extern undefined4 data_0000B2C8;
extern int data_0000B32C;
extern int data_0000BBDC;
extern "C" undefined4 * sub_DllLiveCup_000010CC(undefined4 param_1,u8 *param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar1 = (undefined4 *)sub_DllLiveCup_000002B8();
  ((u8 * *)puVar1)[0x1d] = param_2;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  *(undefined4 * *)puVar1 = data_DllLiveCup_0000BB18;
  *(undefined1 *)(puVar1 + 0x2c) = 0;
  *(undefined1 *)((int)puVar1 + 0xb1) = 0;
  puVar1[0x2d] = 0;
  *(undefined1 *)(puVar1 + 0x2e) = 0;
  sub_DllLiveCup_000002C0(puVar1,param_2,1);
  sub_DllLiveCup_000002C8(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
  sub_DllLiveCup_000002D0();
  sub_DllLiveCup_000002D8(puVar1,param_2,0,2,((int)data_DllLiveCup_0000B3A4) + -100,5,((int)data_DllLiveCup_0000B3A4),2,0x66,0,0,8);
  iVar3 = 0;
  do {
    uVar2 = sub_DllLiveCup_000002E0(puVar1[0x17],iVar3);
    puVar1[iVar3 * 2 + 0x20] = uVar2;
    iVar7 = iVar3 + 1;
    *(undefined1 *)((int)puVar1 + iVar3 * 8 + 0x85) = 1;
    *(bool *)(puVar1 + iVar3 * 2 + 0x21) = iVar3 != 0;
    iVar3 = iVar7;
  } while (iVar7 < 2);
  uVar2 = sub_DllLiveCup_00000258(puVar1);
  sub_DllLiveCup_000002E8(uVar2,1,((int)data_DllLiveCup_0000B2C8),5);
  uVar2 = sub_DllLiveCup_00000258(puVar1);
  { u8 *sb0 = param_2 + 0x4; sub_DllLiveCup_000002E8(uVar2,0,((int)data_DllLiveCup_0000B32C),1);
  iVar3 = sub_DllLiveCup_00000200(0x10,*(undefined4 *)(sb0 + 0x0));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllLiveCup_000002F0(param_3);
    uVar2 = sub_DllLiveCup_000002F8(iVar3,uVar2,*(undefined4 *)(sb0 + 0x0),2,0,0);
  }
  puVar1[0x1e] = uVar2;
  iVar3 = sub_DllLiveCup_00000200(0x24,*(undefined4 *)(puVar1[0x1d] + 4));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllLiveCup_00000300
                      (iVar3,*(undefined4 *)(puVar1[0x1d] + 4),*(undefined4 *)(puVar1[0x1d] + 8),6,0
                       ,0);
  }
  puVar1[0x1f] = uVar2;
  iVar3 = sub_DllLiveCup_00000200(0x8c,*(undefined4 *)(sb0 + 0x0));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllLiveCup_00000258(puVar1);
    uVar2 = sub_DllLiveCup_000027AC(iVar3,param_2,uVar2,puVar1 + 0x20);
  }
  puVar1[0x24] = uVar2;
  iVar3 = sub_DllLiveCup_00000200(0x8c,*(undefined4 *)(sb0 + 0x0));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllLiveCup_00000258(puVar1);
    uVar2 = sub_DllLiveCup_00002A50(iVar3,param_2,uVar2,puVar1 + 0x20);
  }
  puVar1[0x25] = uVar2;
  iVar3 = sub_DllLiveCup_00000200(0x88,*(undefined4 *)(sb0 + 0x0));
  piVar4 = (int *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllLiveCup_00000258(puVar1);
    piVar4 = (int *)sub_DllLiveCup_000002B8
                              (iVar3,param_2,*(undefined4 *)(sb0 + 0x10),
                               *(undefined4 *)(sb0 + 0x10));
    ((u8 * *)piVar4)[0x1d] = param_2;
    piVar4[0x1e] = 0;
    iVar3 = ((int)data_DllLiveCup_0000BBDC);
    piVar4[0x1f] = 0;
    *piVar4 = iVar3;
    piVar4[0x20] = iVar3 + 0x48;
    piVar4[0x21] = 0;
    uVar2 = sub_DllLiveCup_00000308(iVar7);
    uVar5 = sub_DllLiveCup_00000310(iVar7);
    sub_DllLiveCup_00000318
              (piVar4,param_2,uVar5,2,puVar1 + 0x20,2,*(undefined4 *)(iVar7 + 0x28),uVar2);
    sub_DllLiveCup_00000320(piVar4,piVar4 + 0x20);
  }
  ((int * *)puVar1)[0x26] = piVar4;
  iVar3 = sub_DllLiveCup_00000200(0x80,*(undefined4 *)(sb0 + 0x0));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllLiveCup_00000258(puVar1);
    puVar6 = (undefined4 *)
             sub_DllLiveCup_000002B8
                       (iVar3,param_2,*(undefined4 *)(sb0 + 0x10),
                        *(undefined4 *)(sb0 + 0x10));
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    uVar2 = ((undefined4)data_DllLiveCup_0000BBA0);
    puVar6[0x1f] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllLiveCup_00000308(iVar7);
    uVar5 = sub_DllLiveCup_00000310(iVar7);
    sub_DllLiveCup_00000318
              (puVar6,param_2,uVar5,2,puVar1 + 0x20,2,*(undefined4 *)(iVar7 + 0x28),uVar2);
  }
  ((undefined4 * *)puVar1)[0x27] = puVar6;
  iVar3 = sub_DllLiveCup_00000200(0x80,*(undefined4 *)(sb0 + 0x0));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllLiveCup_00000258(puVar1);
    puVar6 = (undefined4 *)
             sub_DllLiveCup_000002B8
                       (iVar3,param_2,*(undefined4 *)(sb0 + 0x10),
                        *(undefined4 *)(sb0 + 0x10));
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    uVar2 = ((undefined4)data_DllLiveCup_0000BB64);
    puVar6[0x1f] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllLiveCup_00000308(iVar7);
    uVar5 = sub_DllLiveCup_00000310(iVar7);
    sub_DllLiveCup_00000318
              (puVar6,param_2,uVar5,2,puVar1 + 0x20,2,*(undefined4 *)(iVar7 + 0x28),uVar2);
  }
  ((undefined4 * *)puVar1)[0x28] = puVar6;
  iVar3 = sub_DllLiveCup_00000200(0x80,*(undefined4 *)(sb0 + 0x0));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllLiveCup_00000258(puVar1);
    puVar6 = (undefined4 *)
             sub_DllLiveCup_000002B8
                       (iVar3,param_2,*(undefined4 *)(sb0 + 0x10),
                        *(undefined4 *)(sb0 + 0x10));
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    uVar2 = ((undefined4)data_DllLiveCup_0000BC48);
    puVar6[0x1f] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllLiveCup_00000308(iVar7);
    uVar5 = sub_DllLiveCup_00000310(iVar7);
    sub_DllLiveCup_00000318
              (puVar6,param_2,uVar5,2,puVar1 + 0x20,2,*(undefined4 *)(iVar7 + 0x28),uVar2);
  }
  ((undefined4 * *)puVar1)[0x29] = puVar6;
  iVar3 = sub_DllLiveCup_00000200(0x8c,*(undefined4 *)(sb0 + 0x0));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllLiveCup_00000258(puVar1);
    puVar6 = (undefined4 *)
             sub_DllLiveCup_000002B8
                       (iVar3,param_2,*(undefined4 *)(sb0 + 0x10),
                        *(undefined4 *)(sb0 + 0x10));
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    uVar2 = data_0000BB18;
    puVar6[0x1f] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllLiveCup_00000308(iVar7);
    uVar5 = sub_DllLiveCup_00000310(iVar7);
    sub_DllLiveCup_00000318
              (puVar6,param_2,uVar5,2,puVar1 + 0x20,2,*(undefined4 *)(iVar7 + 0x28),uVar2);
    puVar6[0x20] = 0;
    puVar6[0x21] = 0;
    *(undefined1 *)(puVar6 + 0x22) = 0;
  }
  ((undefined4 * *)puVar1)[0x2a] = puVar6;
  iVar3 = sub_DllLiveCup_00000200(data_0000B3A4,*(undefined4 *)(sb0 + 0x0));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllLiveCup_00000258(puVar1);
    puVar6 = (undefined4 *)
             sub_DllLiveCup_000002B8
                       (iVar3,param_2,*(undefined4 *)(sb0 + 0x10),
                        *(undefined4 *)(sb0 + 0x10));
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    uVar2 = data_0000B2C8;
    puVar6[0x1f] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllLiveCup_00000308(iVar7);
    uVar5 = sub_DllLiveCup_00000310(iVar7);
    sub_DllLiveCup_00000318
              (puVar6,param_2,uVar5,2,puVar1 + 0x20,2,*(undefined4 *)(iVar7 + 0x28),uVar2);
    iVar3 = data_0000B32C;
    puVar6[0x20] = 0;
    *(undefined1 *)(iVar3 + (int)puVar6) = 0;
  } }
  ((undefined4 * *)puVar1)[0x2b] = puVar6;
  *(undefined4 *)(puVar1[0x2a] + 0x78) = puVar1[0x1e];
  *(undefined4 *)(puVar1[0x2b] + 0x78) = puVar1[0x1e];
  *(undefined4 *)(puVar1[0x26] + 0x7c) = puVar1[0x1f];
  *(undefined4 *)(puVar1[0x28] + 0x7c) = puVar1[0x1f];
  *(undefined4 *)(puVar1[0x29] + 0x7c) = puVar1[0x1f];
  sub_DllLiveCup_00000328(puVar1[0x17],1,0x7b,0);
  sub_DllLiveCup_00000328(puVar1[0x17],1,0x82,0);
  sub_DllLiveCup_00000328(puVar1[0x17],1,0x7f,0);
  uVar2 = sub_DllLiveCup_00000258(puVar1);
  sub_DllLiveCup_00000328(uVar2,0,data_0000BBDC);
  sub_DllLiveCup_00000330(puVar1[0x17],1,0,0);
  sub_DllLiveCup_00000338(puVar1[0x17],1,0,1,1);
  sub_DllLiveCup_00000330(puVar1[0x17],0,0,0);
  sub_DllLiveCup_00000338(puVar1[0x17],0,0,1,1);
  return puVar1;
}

