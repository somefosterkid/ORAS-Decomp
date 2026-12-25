//! 0x00245610 sub_main_00245610
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" undefined4 * sub_main_00294610(...);
extern "C" int sub_main_002A1704(...);
extern int data_00245790;
extern int data_00245794;
extern int data_005DAC48;
extern int data_0066AB78;
extern int data_005D9C40;
extern int data_005D6A7C;
extern "C" undefined4 sub_main_00245610(u8 *param_1,int *param_2,int *param_3,u8 *param_4,undefined4 param_5,uint param_6)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint auStack_98 [2];
  undefined4 auStack_90 [12];
  undefined4 auStack_60 [8];
  int iStack_40;
  int aiStack_3c [2];
  undefined4 auStack_34 [6];
  
  iStack_40 = *(int *)(param_1 + 0x20);
  aiStack_3c[0] = *(int *)(param_4 + 8);
  if (iStack_40 == aiStack_3c[0]) {
    if ('\0' < (char)(*(char *)(param_4 + 0x14) - *(char *)(param_1 + 0x2c))) {
      *(char *)(param_1 + 0x2c) = *(char *)(param_4 + 0x14);
    }
    return 1;
  }
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_00245790,3,uVar1);
  iVar3 = 0;
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0xc);
  }
  sub_main_001736A0(auStack_34,iVar3 + 0x58);
  auStack_34[0] = data_00245794;
  if ((*(ushort *)(param_1 + 0x30) & 1) == 0) {
    sub_main_0017363C(auStack_34);
    return 0;
  }
  iStack_40 = *param_3;
  aiStack_3c[0] = *param_2;
  auStack_98[0] = param_6 & 0xff;
  sub_main_00294610(auStack_90,aiStack_3c,param_1,&iStack_40,param_4,param_5);
  uVar1 = sub_main_00244264(param_1,auStack_90);
  auStack_60[0] = data_0066AB78;
  auStack_90[0] = data_005DAC48;
  auStack_98[0] = 0;
  sub_main_002A1704(auStack_60,auStack_98);
  iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_60);
  iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(iVar4 + -0x10);
  *(undefined4 *)(iVar4 + -0x20) = data_005D9C40;
  iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(iVar4 + -0x10);
  *(undefined4 *)(iVar4 + -0x10) = data_005D6A7C;
  sub_main_0017363C(auStack_34);
  return uVar1;
}

