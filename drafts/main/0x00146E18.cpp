//! 0x00146E18 sub_main_00146E18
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
extern "C" int sub_main_00163F24(...);
extern "C" int sub_main_0016ACB8(...);
extern "C" void sub_main_001735A0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001797E4(...);
extern undefined4 data_005DAC48;
extern int data_001635BC;
extern u8 data_00669360[];
extern "C" undefined4 sub_main_00146E18(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_88 [4];
  undefined1 auStack_78 [52];
  u8 *iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar3 = param_6;
  iStack_34 = param_1;
  iStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  iVar2 = sub_main_00163F24();
  sub_main_001736A0(auStack_88,iVar2 + 0x58);
  sub_main_00163BB8(auStack_78);
  sub_main_001735A0(auStack_78,*(undefined2 *)(param_1 + 0x30),1);
  uVar1 = data_005DAC48;
  iVar2 = sub_main_00163EE8(auStack_78,param_2);
  if (iVar2 == 0) {
    sub_main_00163CD0(auStack_78);
    auStack_88[0] = uVar1;
    sub_main_0017363C(auStack_88);
    return 0;
  }
  sub_main_00163ED0(auStack_78,9);
  sub_main_001797E4(auStack_78,&uStack_2c,4);
  sub_main_001797E4(auStack_78,&uStack_28,4);
  sub_main_001797E4(auStack_78,&param_5,4);
  if (param_2 != 0) {
    sub_main_0016239C(param_2,uVar3);
  }
  *(undefined4 *)(data_00669360 + 0x20) = data_001635BC;
  if ((*(char *)(param_1 + 0x34) != '\0') &&
     (iVar2 = sub_main_0016ACB8(param_1 + 0x10,0x10), iVar2 != 0)) {
    sub_main_0017363C(auStack_88);
  }
  uVar3 = sub_main_00161244(param_1 + 0x10,param_2,auStack_78);
  sub_main_00163CD0(auStack_78);
  auStack_88[0] = uVar1;
  sub_main_0017363C(auStack_88);
  return uVar3;
}

