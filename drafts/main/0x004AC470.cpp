//@flags: fpreg
//! 0x004AC470 sub_main_004AC470
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001003E8(...);
extern "C" int * sub_main_0010277C(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" void sub_main_00178848(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" int * sub_main_00184910(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_0018743C(...);
extern "C" ulonglong sub_main_0018746C(...);
extern "C" undefined8 sub_main_00187538(...);
extern "C" int sub_main_001882B8(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_004B0EA4(...);
extern int data_005DB264;
extern "C" int sub_main_004AC470(int param_1, u32 arg1) {
  u8 k0 = 0;
  s8 iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 auStack_e0 [22];
  undefined1 auStack_88 [16];
  char cStack_78;
  undefined1 auStack_70 [12];
  int iStack_64;
  undefined4 uStack_60;
  int iStack_58;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_1 + 0xf) == '\0') {
    sub_main_00178848(&uStack_28);
    uStack_20 = uStack_28;
    uStack_1c = uStack_24;
    sub_main_002A2318(auStack_70,8);
    sub_main_002A2318(auStack_50,0x10);
    sub_main_001797F0(auStack_70,&uStack_20,8,0xffffffff);
    auStack_e0[0] = ((int)&data_005DB264);
    cStack_78 = '\0';
    sub_main_0018743C(auStack_e0);
    if (cStack_78 == '\0') {
      sub_main_0018746C(auStack_e0,iStack_64 + iStack_58,uStack_60);
    }
    if (cStack_78 == '\0') {
      sub_main_00187538(auStack_e0,auStack_88);
      cStack_78 = '\x01';
    }
    sub_main_001797F0(auStack_50,auStack_88,0x10,0xffffffff);
    piVar3 = (int *)0x0;
    sub_main_004B0EA4(auStack_30,auStack_50);
    if (iStack_2c != 0) {
      iVar1 = sub_main_001003E8(iStack_2c);
      piVar2 = (int *)sub_main_00184910(iVar1 + 5);
      piVar3 = piVar2 + 1;
      *piVar2 = iVar1 + 1;
      sub_main_001882B8(iStack_2c,piVar3,iVar1 + 1);
    }
    sub_main_0018627C(auStack_30);
    piVar2 = (int *)sub_main_0010277C(param_1 + 0xf,0x29,data_005DB264,piVar3);
    bVar4 = piVar3 == (int *)0x0;
    if (!bVar4) {
      piVar2 = piVar3 + -1;
      bVar4 = piVar2 == (int *)0x0;
    }
    *(undefined1 *)(param_1 + 0x37) = k0;
    if (!bVar4) {
      if ((code *)piVar2[-2] == (code *)0x0) {
        sub_main_0030182C(param_1, arg1);
      }
      else {
        (*(code *)piVar2[-2])();
      }
    }
    sub_main_0017328C(auStack_50);
    sub_main_0017328C(auStack_70);
  }
  return param_1 + 0xf;
}
