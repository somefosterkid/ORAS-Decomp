//@flags: O2
//! 0x0029D6F4 sub_main_0029D6F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160984(...);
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
extern "C" void sub_main_0021936C(...);
extern "C" void sub_main_0029DC44();
extern undefined4 data_005DAC48;
extern int data_0029DC44;
extern "C" undefined4 sub_main_0029D6F4(int param_1,int param_2,u8 *param_3,int param_4,undefined4 param_5, undefined4 param_6)
{
  int param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_88 [64];
  undefined4 auStack_48 [3];
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  u8 *iStack_2c;
  int iStack_28;
  
  iStack_34 = param_1_c;
  iStack_30 = param_2;
  iStack_2c = param_3;
  iStack_28 = param_4;
  iVar2 = sub_main_00163F24();
  sub_main_001736A0(auStack_48,iVar2 + 0x58);
  sub_main_00163BB8(auStack_88);
  sub_main_001735A0(auStack_88,*(undefined2 *)(iStack_34 + 0x20),1);
  iVar2 = sub_main_00163EE8(auStack_88,iStack_30);
  uVar1 = data_005DAC48;
  if (iVar2 != 0) {
    sub_main_00163ED0(auStack_88,0xf);
    uStack_3c = *(undefined4 *)(param_3 + 0x14);
    sub_main_001797E4(auStack_88,&uStack_3c,4);
    piVar6 = *(int **)(param_3 + 0x10);
    for (piVar5 = (int *)*piVar6; piVar5 != piVar6; piVar5 = (int *)*piVar5) {
      iStack_38 = piVar5[4] - piVar5[3] >> 3;
      sub_main_001797E4(auStack_88,&iStack_38,4);
      iVar4 = piVar5[4];
      for (iVar2 = piVar5[3]; iVar2 != iVar4; iVar2 = iVar2 + 8) {
        sub_main_0021936C(auStack_88,iVar2);
      }
      sub_main_0021936C(auStack_88,piVar5 + 6);
      sub_main_0021936C(auStack_88,piVar5 + 8);
      sub_main_0021936C(auStack_88,piVar5 + 10);
      sub_main_0021936C(auStack_88,piVar5 + 0xc);
      sub_main_00160984(auStack_88,piVar5 + 0xe);
      sub_main_00160984(auStack_88,(int)piVar5 + 0x39);
      sub_main_00160984(auStack_88,(int)piVar5 + 0x3a);
      sub_main_001797E4(auStack_88,piVar5 + 0xf,4);
    }
    (**(code **)(*(int *)*((u32 *)&sub_main_0029DC44) + 8))
              ((int *)*((u32 *)&sub_main_0029DC44),auStack_88,*(undefined4 *)(iStack_28 + 4));
    sub_main_0021936C(auStack_88,param_6);
    if (iStack_30 != 0) {
      sub_main_0016239C(iStack_30,param_5);
    }
    *(undefined4 *)(((u8 *)&data_0029DC44) + 0x38) = data_0029DC44;
    if ((*(char *)(iStack_34 + 0x34) != '\0') &&
       (iVar2 = sub_main_0016ACB8(iStack_34,0x10), iVar2 != 0)) {
      sub_main_0017363C(auStack_48);
    }
    uVar3 = sub_main_00161244(iStack_34,iStack_30,auStack_88);
    sub_main_00163CD0(auStack_88);
    auStack_48[0] = uVar1;
    sub_main_0017363C(auStack_48);
    return uVar3;
  }
  sub_main_00163CD0(auStack_88);
  auStack_48[0] = uVar1;
  sub_main_0017363C(auStack_48);
  return 0;
}

