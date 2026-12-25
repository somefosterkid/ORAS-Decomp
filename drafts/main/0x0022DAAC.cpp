//@flags: O2
//! 0x0022DAAC sub_main_0022DAAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005D52F4[];
extern u8 data_005D6A34[];
extern u8 data_005D6A7C[];
extern u8 data_006699FC[];
extern u8 data_0066AB78[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int * sub_main_00163BB8(...);
extern "C" undefined4 sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0018490C(...);
extern "C" int sub_main_00245610(...);
extern "C" undefined4 sub_main_0024CFD0(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1704(...);
extern "C" void sub_main_002AC658(...);
extern "C" int sub_main_0056CDC4(...);
extern "C" void sub_main_0022DAAC(undefined4 param_1,undefined2 *param_2,undefined4 *param_3,int *param_4, int *param_5,undefined1 *param_6,undefined4 param_7)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint auStack_68 [2];
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 auStack_38 [8];
  
  iStack_70 = *param_4;
  uVar6 = *param_3;
  uVar1 = ((undefined4)0x80060004);
  sub_main_002A1348(auStack_60,&iStack_70);
  if (iStack_5c != 0) {
    uStack_4c = ((u32)((((u32)uStack_4c >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(*param_6));
    uStack_50 = ((undefined4)data_005D6A34);
    iStack_44 = *param_5;
    uVar1 = sub_main_0024CFD0(auStack_38,&iStack_44,&uStack_50);
    uStack_48 = *param_3;
    uStack_74 = 4;
    uStack_6c = uVar6;
    iVar2 = sub_main_00245610(iStack_5c,&uStack_48,&uStack_6c,uVar1,param_7);
    auStack_38[0] = ((int)data_005D6A7C);
    auStack_68[0] = 0;
    sub_main_002A1704(auStack_38,auStack_68);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
    uVar1 = ((undefined4)0x60001);
    if (iVar2 == 0) {
      uVar1 = ((undefined4)0x80060005);
    }
  }
  iVar2 = ((int)data_006699FC);
  iVar3 = sub_main_00171F48();
  if (iVar3 == 0) {
    piVar4 = (int *)(iVar2 + 0xc);
  }
  else {
    piVar4 = (int *)(*(int *)(iVar2 + 8) + iVar3 * 4);
  }
  iStack_70 = *piVar4;
  if (*param_5 == iStack_70) {
    uStack_74 = uVar6;
    puVar5 = (undefined4 *)sub_main_002A1348(&uStack_50,&uStack_74);
    *(undefined4 * *)puVar5 = data_005D52F4;
    iVar2 = sub_main_0056CDC4(&uStack_50);
    if (iVar2 == 0) {
      _ZN22Unk_main_Base_002A146CD1Ev(&uStack_50);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_60);
      return;
    }
    uVar6 = sub_main_00171F48();
    sub_main_001712AC(((int)data_0066AB78),4,uVar6);
    uStack_74 = ((u32)(((u16)((ulonglong)(uStack_74) >> 16))) << 16 | (u32)(u16)(*param_2));
    iVar2 = sub_main_0018490C(0x40);
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)sub_main_00163BB8();
    }
    auStack_3c[0] = 8;
    auStack_68[0] = auStack_68[0] & 0xffffff00;
    sub_main_001797E4(piVar4,auStack_68,1);
    sub_main_001797E4(piVar4,auStack_3c,1);
    sub_main_001797E4(piVar4,&uStack_74,2);
    uStack_40 = uVar1;
    sub_main_001797E4(piVar4,&uStack_40,4);
    iVar2 = sub_main_0056CDC4(&uStack_50);
    uVar1 = uStack_4c;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    sub_main_002AC658(&uStack_6c,uVar1,piVar4,1);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    _ZN22Unk_main_Base_002A146CD1Ev(&uStack_50);
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_60);
  return;
}

