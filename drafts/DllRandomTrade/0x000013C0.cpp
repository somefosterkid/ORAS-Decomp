//@flags: fpreg
//! DllRandomTrade:0x000013C0 sub_DllRandomTrade_000013C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000198(u32 size, void* heap);
extern "C" int sub_DllRandomTrade_00000240(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllRandomTrade_00000268(undefined4 *);
extern "C" undefined4 sub_DllRandomTrade_00000278(undefined4 *);
extern "C" undefined4 sub_DllRandomTrade_000002A8(void);
extern "C" undefined4 sub_DllRandomTrade_000002B0(int);
extern "C" int sub_DllRandomTrade_000002D8(...);
extern "C" int sub_DllRandomTrade_000002E0(...);
extern "C" undefined4 * sub_DllRandomTrade_00000308(...);
extern "C" int sub_DllRandomTrade_00000310(undefined4 *, u8 *, int);
extern "C" int sub_DllRandomTrade_00000318(...);
extern "C" undefined4 sub_DllRandomTrade_00000320(...);
extern "C" int sub_DllRandomTrade_00000328(...);
extern "C" undefined4 sub_DllRandomTrade_00000330(u8 *);
extern "C" int sub_DllRandomTrade_00000338(...);
extern "C" int sub_DllRandomTrade_00000340(...);
extern "C" undefined4 sub_DllRandomTrade_00000348(u8 *);
extern "C" int sub_DllRandomTrade_00000350(...);
extern "C" int sub_DllRandomTrade_00000358(int, int, int);
extern "C" int sub_DllRandomTrade_00000360(...);
extern "C" int sub_DllRandomTrade_00000368(int, int);
extern "C" undefined4 sub_DllRandomTrade_00000370(int);
extern "C" undefined4 sub_DllRandomTrade_00000378(int);
extern "C" int sub_DllRandomTrade_00000380(undefined4 *, u8 *, int, int, undefined4 *, int, int, int);
extern "C" int sub_DllRandomTrade_00000388(undefined4 *, undefined4 *);
extern "C" int sub_DllRandomTrade_00000390(...);
extern "C" undefined4 sub_DllRandomTrade_00000398(undefined4 *);
extern "C" int sub_DllRandomTrade_000003A0(int, int, int);
extern "C" void sub_DllRandomTrade_00001D04(undefined4 *, int);
extern "C" void sub_DllRandomTrade_0000274C(int, int);
extern "C" int sub_DllRandomTrade_00003004(int, u8 *, int, undefined4 *, int, int, int, int, int);
extern int data_0000195C;
extern int data_00001960;
extern int data_00001964;
extern int data_00001968;
extern undefined4 data_00001974;
extern int data_00001978;
extern "C" undefined4 * sub_DllRandomTrade_000013C0(undefined4 param_1,u8 *param_2,u8 *param_3,undefined4 param_4,undefined8 param_5, undefined4 param_6)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar1 = (undefined4 *)sub_DllRandomTrade_00000308();
  *(undefined4 * *)puVar1 =((undefined4 *)"");
  ((u8 * *)puVar1)[0x23] = param_2;
  puVar1[0x29] = 0;
  *(undefined1 *)(puVar1 + 0x28) = 0;
  *(undefined1 *)((int)puVar1 + 0xa1) = 0;
  *(undefined1 *)((int)puVar1 + 0xa2) = 0;
  puVar1[0x25] = param_6;
  puVar1[0x24] = param_4;
  sub_DllRandomTrade_00000310(puVar1,param_2,1);
  sub_DllRandomTrade_00000318(puVar1,param_2,0,2,data_0000195C + -0x3c,3,data_0000195C,2,99,0,0,8);
  if (puVar1[0x17] == 0) {
    sub_DllRandomTrade_00000240(0, 0, 0);
  }
  iVar4 = 0;
  do {
    uVar2 = sub_DllRandomTrade_00000320(puVar1[0x17],iVar4);
    puVar1[iVar4 * 2 + 0x1f] = uVar2;
    iVar6 = iVar4 + 1;
    *(undefined1 *)((int)puVar1 + iVar4 * 8 + 0x81) = 1;
    *(bool *)(puVar1 + iVar4 * 2 + 0x20) = iVar4 != 0;
    iVar4 = iVar6;
  } while (iVar6 < 2);
  uVar2 = sub_DllRandomTrade_00000278(puVar1);
  sub_DllRandomTrade_00000328(uVar2,1,data_00001960,5);
  uVar2 = sub_DllRandomTrade_00000330(param_3);
  uVar3 = sub_DllRandomTrade_00000278(puVar1);
  sub_DllRandomTrade_00000338(uVar3,uVar2,1,data_00001964,param_2,0);
  uVar2 = sub_DllRandomTrade_00000268(puVar1);
  uVar3 = sub_DllRandomTrade_00000278(puVar1);
  sub_DllRandomTrade_00000340(uVar3,uVar2,1,1,data_00001968,param_2,1);
  if (puVar1[0x25] == 0) {
    iVar4 = sub_DllRandomTrade_00000198(0x88,*(void **)(param_2 + 4));
    if (iVar4 == 0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      iVar6 = sub_DllRandomTrade_00000278(puVar1);
      puVar8 = (undefined4 *)sub_DllRandomTrade_00000308(iVar4,param_2,0);
      uVar2 = data_00001974;
      *(undefined4 * *)puVar8 =((undefined4 *)"");
      puVar8[0x1d] = uVar2;
      ((u8 * *)puVar8)[0x21] = param_2;
      uVar2 = sub_DllRandomTrade_00000370(iVar6);
      uVar3 = sub_DllRandomTrade_00000378(iVar6);
      sub_DllRandomTrade_00000380
                (puVar8,param_2,uVar3,2,puVar1 + 0x1f,2,*(undefined4 *)(iVar6 + 0x28),uVar2);
      ((undefined4 * *)puVar8)[0x1e] = puVar8;
      sub_DllRandomTrade_00000388(puVar8,puVar8 + 0x1d);
      uVar2 = sub_DllRandomTrade_00000320(iVar6,1);
      sub_DllRandomTrade_00000390(puVar8,puVar8[0x21],uVar2,data_00001978,2);
      uVar2 = sub_DllRandomTrade_00000398(puVar8);
      iVar4 = data_00001978;
      uVar7 = 0;
      iVar6 = data_00001978 + -0x6c;
      do {
        sub_DllRandomTrade_000003A0
                  (uVar2,*(undefined4 *)(iVar4 + uVar7 * 0x1c),*(undefined4 *)(iVar6 + uVar7 * 4));
        uVar7 = uVar7 + 1;
      } while (uVar7 < 2);
    }
    ((undefined4 * *)puVar1)[0x1d] = puVar8;
    sub_DllRandomTrade_00000350(puVar8,0,0x32);
    sub_DllRandomTrade_00000350(puVar8,0,0x34,1);
    uVar2 = puVar1[0x1d];
    sub_DllRandomTrade_00000350(uVar2,1,9,8);
    sub_DllRandomTrade_00000350(uVar2,1,0xb,9);
    puVar1[0x26] = 0;
    sub_DllRandomTrade_000002D8(puVar1[0x17],0,0,0);
    sub_DllRandomTrade_000002E0(puVar1[0x17],0,0,1,1);
    puVar1[0x27] = 0;
    sub_DllRandomTrade_000002D8(puVar1[0x17],1,0,0);
    sub_DllRandomTrade_000002E0(puVar1[0x17],1,0,1,1);
    sub_DllRandomTrade_00000360(puVar1,puVar1[0x1d]);
    sub_DllRandomTrade_00001D04(puVar1,2);
    uVar2 = sub_DllRandomTrade_00000278(puVar1);
    sub_DllRandomTrade_00000358(uVar2,1,0);
    uVar2 = sub_DllRandomTrade_00000278(puVar1);
    sub_DllRandomTrade_00000358(uVar2,1,0x2c);
    uVar2 = sub_DllRandomTrade_00000278(puVar1);
    sub_DllRandomTrade_00000358(uVar2,1,0x2a);
  }
  else {
    uVar3 = sub_DllRandomTrade_000002A8();
    uVar2 = 0;
    iVar4 = sub_DllRandomTrade_00000198(0x1160U,*(void **)(param_2 + 4));
    if (iVar4 != 0) {
      uVar2 = sub_DllRandomTrade_000002B0(uVar3);
      uVar3 = sub_DllRandomTrade_00000348(param_3);
      uVar5 = sub_DllRandomTrade_00000278(puVar1);
      uVar2 = sub_DllRandomTrade_00003004
                        (iVar4,param_2,uVar5,puVar1 + 0x1f,uVar3,(int)param_5,
                         (int)((ulonglong)param_5 >> 0x20),uVar2,*(undefined4 *)(param_3 + 0x1c));
    }
    puVar1[0x1e] = uVar2;
    puVar1[0x26] = 1;
    sub_DllRandomTrade_000002D8(puVar1[0x17],0);
    sub_DllRandomTrade_000002E0(puVar1[0x17],0,1,1,1);
    puVar1[0x27] = 2;
    sub_DllRandomTrade_000002D8(puVar1[0x17],1,2,0);
    sub_DllRandomTrade_000002E0(puVar1[0x17],1,2,1,1);
    puVar1[0x26] = 2;
    sub_DllRandomTrade_000002D8(puVar1[0x17],0,2);
    sub_DllRandomTrade_000002E0(puVar1[0x17],0,2,1,1);
    iVar4 = puVar1[0x1e];
    sub_DllRandomTrade_00000350(iVar4,0,0x32);
    sub_DllRandomTrade_00000350(iVar4,0,0x3a,0xf);
    sub_DllRandomTrade_0000274C(iVar4,*(undefined4 *)(iVar4 + 0x1144));
    *(undefined1 *)(iVar4 + 0x115e) = 1;
    sub_DllRandomTrade_00001D04(puVar1,4);
    uVar2 = sub_DllRandomTrade_00000278(puVar1);
    sub_DllRandomTrade_00000358(uVar2,1,0);
    uVar2 = sub_DllRandomTrade_00000278(puVar1);
    sub_DllRandomTrade_00000358(uVar2,1,0x2c);
    uVar2 = sub_DllRandomTrade_00000278(puVar1);
    sub_DllRandomTrade_00000358(uVar2,1,0x2a);
    sub_DllRandomTrade_00000360(puVar1,puVar1[0x1e]);
  }
  sub_DllRandomTrade_00000368(2,0);
  return puVar1;
}

