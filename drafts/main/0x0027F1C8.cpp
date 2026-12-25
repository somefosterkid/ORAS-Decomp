//@flags: fpregO2
//! 0x0027F1C8 sub_main_0027F1C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160984(...);
extern "C" void sub_main_001611F4(...);
extern "C" undefined4 sub_main_00161244(...);
extern "C" void sub_main_0016239C(...);
extern "C" undefined4 * sub_main_00163BB8(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" void sub_main_00163ED0(...);
extern "C" int sub_main_00163EE8(...);
extern "C" int sub_main_0016ACB8(...);
extern "C" void sub_main_001735A0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0021936C(...);
extern "C" void sub_main_0052F57C(...);
extern "C" void sub_main_00283970();
extern u8 data_00669164[];
extern "C" undefined4 sub_main_0027F1C8(u8 *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5, undefined4 param_6)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_88 [64];
  undefined4 auStack_48 [3];
  int iStack_3c;
  int iStack_38;
  u8 *iStack_34;
  int iStack_30;
  int *piStack_2c;
  int *piStack_28;
  
  iStack_34 = param_1;
  iStack_30 = param_2;
  piStack_2c = param_3;
  piStack_28 = param_4;
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  } else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_48,iVar3 + 0x58);
  sub_main_00163BB8(auStack_88);
  sub_main_001735A0(auStack_88,*(undefined2 *)(param_1 + 0x20),1);
  iVar3 = sub_main_00163EE8(auStack_88,iStack_30);
  uVar1 = ((undefined4)((u8 *)&sub_main_00283970));
  if (iVar3 != 0) {
    sub_main_00163ED0(auStack_88,7);
    iStack_3c = param_3[1] - *param_3 >> 3;
    sub_main_001797E4(auStack_88,&iStack_3c,4);
    iVar2 = param_3[1];
    for (iVar3 = *param_3; iVar3 != iVar2; iVar3 = iVar3 + 8) {
      sub_main_001797E4(auStack_88,iVar3,8);
    }
    iStack_3c = param_4[1] - *param_4 >> 7;
    sub_main_001797E4(auStack_88,&iStack_3c,4);
    iVar2 = param_4[1];
    for (iVar3 = *param_4; iVar3 != iVar2; iVar3 = iVar3 + 0x80) {
      sub_main_001797E4(auStack_88,iVar3 + 8,8);
      sub_main_001797E4(auStack_88,iVar3 + 0x10,4);
      sub_main_0021936C(auStack_88,iVar3 + 0x14);
      sub_main_0052F57C(auStack_88,iVar3 + 0x1c);
      sub_main_0052F57C(auStack_88,iVar3 + 0x30);
      sub_main_001797E4(auStack_88,iVar3 + 0x44,2);
      sub_main_001611F4(auStack_88,iVar3 + 0x48);
      { int sb0 = iVar3 + 0x68; iStack_38 = *(int *)(sb0 + 0x4) - *(int *)(sb0 + 0x0) >> 3;
      sub_main_001797E4(auStack_88,&iStack_38,4);
      iVar6 = *(int *)(sb0 + 0x4);
      for (iVar5 = *(int *)(sb0 + 0x0); iVar5 != iVar6; iVar5 = iVar5 + 8) {
        sub_main_0021936C(auStack_88,iVar5);
      } }
      sub_main_001797E4(auStack_88,iVar3 + 0x78,8);
    }
    sub_main_00160984(auStack_88,param_5);
    if (iStack_30 != 0) {
      sub_main_0016239C(iStack_30,param_6);
    }
    *(undefined4 *)(data_00669164 + 0x18) = ((int)&sub_main_00283970);
    if ((*(char *)(param_1 + 0x34) != '\0') && (iVar3 = sub_main_0016ACB8(param_1,0x10), iVar3 != 0)
       ) {
      sub_main_0017363C(auStack_48);
    }
    uVar4 = sub_main_00161244(param_1,iStack_30,auStack_88);
    sub_main_00163CD0(auStack_88);
    auStack_48[0] = uVar1;
    sub_main_0017363C(auStack_48);
    return uVar4;
  }
  sub_main_00163CD0(auStack_88);
  auStack_48[0] = uVar1;
  sub_main_0017363C(auStack_48);
  return 0;
}

