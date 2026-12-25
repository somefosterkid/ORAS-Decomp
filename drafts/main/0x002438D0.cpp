//@flags: fpregO2
//! 0x002438D0 sub_main_002438D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_0024539C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002AC658(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CDC4(...);
extern u8 data_00599324[];
extern undefined4 data_005D52F4[];
extern u8 data_005DAC48[];
extern u8 data_0066AB78[];
extern int data_005988E4;
extern "C" undefined4 sub_main_002438D0(u8 *param_1,int param_2,int *param_3)
{
  int param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_48 [4];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [16];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),3,uVar1);
  iVar3 = 0;
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + 0xc);
  }
  sub_main_001736A0(auStack_48,iVar3 + 0x58);
  uVar1 = 1;
  if (param_2_c == 0) {
    iVar5 = sub_main_004ACCE8();
    if (iVar5 == 0) {
      auStack_28[0] = *(undefined4 *)(param_1 + 0x20);
      puVar4 = (undefined4 *)sub_main_002A1348(auStack_38,auStack_28);
      *(undefined4 * *)puVar4 = data_005D52F4;
      iVar5 = sub_main_0056CDC4(auStack_38);
      uVar6 = 0;
      if (iVar5 != 0) {
        uVar6 = uStack_34;
      }
      sub_main_002AC658(auStack_20,uVar6,param_3,1);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
    }
    else {
      sub_main_001788F4(((int)data_00599324),data_005988E4,((int)0xE0010001),0);
      uVar1 = 0;
    }
  }
  else if ((*(int *)(param_1 + 0x20) == 0) || (iVar5 = sub_main_004ACCE8(), iVar5 == 1)) {
    sub_main_0024539C(param_1,param_1 + 0x34,param_3,1);
  }
  else {
    sub_main_001788F4(((int)data_00599324),((int)0x18A),((int)0xE0010000),0);
    uVar1 = 0;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  auStack_48[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_48);
  return uVar1;
}

