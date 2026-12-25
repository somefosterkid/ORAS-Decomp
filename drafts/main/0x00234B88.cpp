//@flags: fpreg
//! 0x00234B88 sub_main_00234B88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00599C60[];
extern u8 data_00599CF4[];
extern "C" int sub_main_001003E8(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_0018D5DC(...);
extern "C" undefined4 sub_main_002054D8(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" void sub_main_00238F30(...);
extern "C" int sub_main_00239198(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_00251604(...);
extern "C" undefined4 * sub_main_0053AFD8(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" void sub_main_0056E364(...);
extern "C" void sub_main_0056E3E0(...);
extern "C" int * sub_main_0056E45C(...);
extern "C" void sub_main_00234B88(undefined4 param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_f0[2];
  int *piStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [12];
  int iStack_cc;
  int iStack_c8;
  int iStack_94[27];
  int *piStack_90;
  int *apiStack_8c [25];
  undefined4 uStack_28;
  undefined2 auStack_24 [2];
  
  sub_main_0053AFD8(auStack_d8,1);
  auStack_24[0] = sub_main_00239198(auStack_d8);
  sub_main_001797E4(param_2,auStack_24,2);
  sub_main_002391D8(auStack_d8);
  uVar1 = ((undefined4)0x1FB);
  while (iStack_c8 != 0) {
    auStack_f0[0] = 0;
    auStack_f0[1] = 0;
    piStack_e8 = (int *)0x0;
    uStack_e4 = 0;
    piStack_e0 = (int *)0x0;
    uStack_dc = 0;
    sub_main_0018D5DC(auStack_f0,1);
    piVar6 = piStack_e8 + 0x1c;
    piStack_e0 = piStack_e8;
    *piStack_e8 = (int)piStack_e8;
    piStack_e8[1] = (int)piStack_e8;
    iVar7 = iStack_cc;
    piStack_e8 = piVar6;
    if (iStack_c8 == 0) {
      sub_main_001788F4(((int)data_00599CF4), uVar1, 0xa0000007);
      iVar7 = 0;
    }
    piVar6 = piStack_e0;
    piVar2 = (int *)*piStack_e0;
    while (piVar2 != piVar6) {
      apiStack_8c[0] = piVar2;
      sub_main_0056E364(&piStack_90,auStack_f0,apiStack_8c);
      piVar2 = piStack_90;
    }
    iVar5 = 0;
    while( true ) {
      iVar8 = 0;
      switch(iVar5) {
      case 0:
        iVar8 = *(int *)(iVar7 + 0xac);
        break;
      case 1:
        iVar8 = *(int *)(iVar7 + 0xb4);
        break;
      case 2:
        iVar8 = *(int *)(iVar7 + 0xbc);
        break;
      case 3:
        iVar8 = *(int *)(iVar7 + 0xc4);
        break;
      case 4:
        iVar8 = *(int *)(iVar7 + 0xcc);
      }
      if (iVar8 == 0) {
        iVar8 = ((int)data_00599C60);
      }
      iVar3 = sub_main_001003E8(iVar8);
      if (iVar3 == 0) break;
      uVar4 = sub_main_002054D8(&piStack_90,iVar8);
      sub_main_0056E3E0(auStack_f0,uVar4);
      sub_main_00205618(&piStack_90);
      iVar5 = iVar5 + 1;
    }
    iStack_94[0] = iStack_c8;
    sub_main_001797E4(param_2,iStack_94,4);
    uStack_28 = uStack_dc;
    sub_main_001797E4(param_2,&uStack_28,4);
    piVar2 = piStack_e0;
    for (piVar6 = (int *)*piStack_e0; piVar6 != piVar2; piVar6 = (int *)*piVar6) {
      sub_main_00251604(param_2,piVar6 + 2);
    }
    sub_main_00238F30(auStack_d8,0);
    sub_main_0056E45C(auStack_f0);
  }
  sub_main_0053B0D0(auStack_d8);
  return;
}

