//@flags: fpregO2
//! DllLiveCup:0x00003050 sub_DllLiveCup_00003050
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000180(...);
extern "C" int sub_DllLiveCup_000001A8(...);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" undefined4 sub_DllLiveCup_000002E0(...);
extern "C" int sub_DllLiveCup_00000330(...);
extern "C" int sub_DllLiveCup_00000338(...);
extern "C" undefined4 sub_DllLiveCup_00000370(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" int sub_DllLiveCup_00000438(...);
extern "C" int sub_DllLiveCup_00000440(...);
extern "C" undefined4 sub_DllLiveCup_00000448(...);
extern "C" int sub_DllLiveCup_00000450(...);
extern "C" int sub_DllLiveCup_00000458(...);
extern "C" int sub_DllLiveCup_00000460(...);
extern "C" undefined4 sub_DllLiveCup_00000468(...);
extern "C" int sub_DllLiveCup_00000470(...);
extern "C" int sub_DllLiveCup_00000478(...);
extern "C" undefined4 sub_DllLiveCup_00000480(...);
extern "C" undefined4 sub_DllLiveCup_00000488(...);
extern "C" int sub_DllLiveCup_00000490(...);
extern "C" int sub_DllLiveCup_00000498(...);
extern "C" int sub_DllLiveCup_000004A0(...);
extern "C" int sub_DllLiveCup_000004A8(...);
extern "C" int sub_DllLiveCup_000004B0(...);
extern "C" undefined4 sub_DllLiveCup_000004B8(...);
extern "C" int sub_DllLiveCup_000004C0(...);
extern "C" int sub_DllLiveCup_000004C8(...);
extern int data_000032F8;
extern "C" void sub_DllLiveCup_00003050(int param_1,undefined4 param_2,int param_3)
{
  int param_3_c = param_3;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sub_DllLiveCup_00000388(param_1,0,0xbb,0x37);
  sub_DllLiveCup_00000438(auStack_28,0xd,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  sub_DllLiveCup_00000440(param_2,auStack_28);
  uVar1 = sub_DllLiveCup_00000448(auStack_28);
  sub_DllLiveCup_00000450(param_1,0,0xc1,uVar1);
  sub_DllLiveCup_00000458(auStack_28);
  iVar2 = sub_DllLiveCup_00000460(*(undefined4 *)(*(int *)(param_1 + 0x74) + 8),0x40000);
  if (iVar2 != 0) {
    uVar1 = sub_DllLiveCup_00000468(param_2);
    iVar3 = sub_DllLiveCup_00000470(param_1 + 0x84,uVar1,iVar2,0x40000);
    if (!(iVar3 < 0)) {
      iVar3 = sub_DllLiveCup_00000478(param_1, param_2, param_3);
      iVar3 = param_1 + iVar3 * 0x80;
      sub_DllLiveCup_00000450(param_1,0,0xc3,iVar3 + 0x88);
      sub_DllLiveCup_00000450(param_1,0,0xc5,iVar3 + 0x888);
    }
    else {
      uVar1 = sub_DllLiveCup_00000258(param_1);
      uVar1 = sub_DllLiveCup_00000480(uVar1);
      uVar4 = sub_DllLiveCup_00000488(*(undefined4 *)(param_3_c + 0xc));
      sub_DllLiveCup_00000490(uVar1,uVar4);
      sub_DllLiveCup_00000498(param_1,0,0xc3,uVar1);
      sub_DllLiveCup_00000498(param_1,0,0xc5,uVar1);
    }
    sub_DllLiveCup_00000180(iVar2);
  }
  if ((*(int *)(param_1 + 0x78) != 0) && (*(int *)(param_1 + 0x80) == 0)) {
    auStack_30[0] = 2;
    uStack_34 = 0;
    uStack_2c = 0;
    iVar2 = sub_DllLiveCup_000004A0(param_2);
    if (iVar2 == 0) {
      auStack_30[0] = sub_DllLiveCup_000004B0(param_2);
    }
    else {
      iVar2 = sub_DllLiveCup_000004A8();
      auStack_30[0] = iVar2 == 0;
    }
    uStack_2c = sub_DllLiveCup_000004B8(param_2);
    uStack_34 = 1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x74) + 4);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x74) + 8);
    uVar1 = sub_DllLiveCup_000004C0
                      (*(undefined4 *)(param_1 + 0x78),uVar1,uVar4,uVar1,uVar4,auStack_30,&uStack_34
                       ,uVar1,0);
    *(undefined4 *)(param_1 + 0x80) = uVar1;
    auStack_28[0] = 3;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uVar1 = sub_DllLiveCup_00000258(param_1);
    uVar1 = sub_DllLiveCup_000002E0(uVar1,0);
    uStack_24 = sub_DllLiveCup_00000370(uVar1,0xbf);
    sub_DllLiveCup_000004C8(*(undefined4 *)(param_1 + 0x80),auStack_28);
    sub_DllLiveCup_00000330(*(undefined4 *)(param_1 + 0x5c),0,1);
    sub_DllLiveCup_00000338(*(undefined4 *)(param_1 + 0x5c),0,1,1,1);
    *(undefined1 *)(data_000032F8 + param_1) = 1;
    return;
  }
  sub_DllLiveCup_000001A8(0,0);
  return;
}

