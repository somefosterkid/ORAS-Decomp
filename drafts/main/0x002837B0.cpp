//@flags: O2
//! 0x002837B0 sub_main_002837B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
extern "C" void sub_main_00286F1C();
extern u8 data_00669164[];
extern "C" undefined4 sub_main_002837B0(s32 unused, u8 *param_1, int param_2, int *param_3, undefined4 param_4, undefined4 param_5)
{
  int param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_88 [64];
  undefined4 auStack_48 [3];
  int aiStack_3c [2];
  u8 *iStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  
  iStack_34 = param_1;
  iStack_30 = param_2_c;
  piStack_2c = param_3;
  uStack_28 = param_4;
  iVar2 = sub_main_0017F058(param_1, param_2);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  } else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_48,iVar3 + 0x58);
  sub_main_00163BB8(auStack_88);
  sub_main_001735A0(auStack_88,*(undefined2 *)(param_1 + 0x20),1);
  iVar3 = sub_main_00163EE8(auStack_88,param_2_c);
  uVar1 = ((undefined4)((u8 *)&sub_main_00286F1C));
  if (iVar3 != 0) {
    sub_main_00163ED0(auStack_88,0x24);
    iVar3 = (int)((ulonglong)((longlong)((int)0x66666667) * (longlong)(param_3[1] - *param_3)) >> 0x20);
    aiStack_3c[0] = (iVar3 >> 4) - (iVar3 >> 0x1f);
    sub_main_001797E4(auStack_88,aiStack_3c,4);
    iVar2 = param_3[1];
    for (iVar3 = *param_3; iVar3 != iVar2; iVar3 = iVar3 + 0x28) {
      sub_main_001797E4(auStack_88,iVar3 + 8,8);
      sub_main_001797E4(auStack_88,iVar3 + 0x14,4);
      sub_main_001797E4(auStack_88,iVar3 + 0x18,2);
      sub_main_001797E4(auStack_88,iVar3 + 0x1c,1);
      sub_main_001797E4(auStack_88,iVar3 + 0x20,8);
    }
    if (param_2_c != 0) {
      sub_main_0016239C(param_2_c,uStack_28);
      sub_main_0016239C(param_2_c,param_5);
    }
    *(undefined4 *)(data_00669164 + 0x8c) = ((int)&sub_main_00286F1C);
    if ((*(char *)(param_1 + 0x34) != '\0') && (iVar3 = sub_main_0016ACB8(param_1,0x10), iVar3 != 0)
       ) {
      sub_main_0017363C(auStack_48);
    }
    uVar4 = sub_main_00161244(param_1,param_2_c,auStack_88);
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

