//! 0x002478E0 sub_main_002478E0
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
extern "C" void sub_main_00247B4C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern int data_005DAC48;
extern undefined4 data_0060EF28;
extern u8 data_005D52F4[];
extern undefined4 data_00247A7C[];
extern "C" void sub_main_002478E0(int *param_1,int *param_2,int *param_3,int param_4,int param_5)
{
  int param_4_c2 = param_4;
  int param_4_c = param_4_c2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iStack_4c;
  undefined4 auStack_48 [4];
  undefined1 auStack_38 [20];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_005DAC48,3,uVar1);
  iVar3 = 0;
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + 0xc);
  }
  sub_main_001736A0(auStack_48,iVar3 + 0x58);
  uVar1 = data_0060EF28;
  if (((*(ushort *)(param_3 + 0xc) & 1) != 0) && ((*(ushort *)(param_2 + 0xc) & 1) != 0)) {
    piVar6 = param_2;
    if ((uint)param_2[0x16] >> 0x16 != *(uint *)(data_005D52F4 + 0x28)) {
      piVar6 = (int *)param_2[7];
    }
    piVar7 = param_3;
    if ((uint)param_3[0x16] >> 0x16 != *(uint *)(data_005D52F4 + 0x28)) {
      piVar7 = (int *)param_3[7];
    }
    if (param_2 != param_3 && piVar6 != piVar7) {
      if (piVar6 == (int *)0x0) {
        (**(code **)(*param_2 + 0x34))(param_2,*(code **)(*param_2 + 0x34),1,0);
        iStack_4c = param_2[8];
        puVar4 = (undefined4 *)sub_main_002A1348(auStack_38,&iStack_4c);
        *(undefined4 * *)puVar4 = data_00247A7C;
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
      }
      else if (piVar7 != (int *)0x0) {
        if (!(param_4_c == 0)) {
          iVar5 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,0);
        }
        else {
          iVar5 = (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3,0);
        }
        if ((iVar5 != 0) && (sub_main_00247B4C(param_1,param_2,param_3,piVar7), param_5 != 0)) {
          sub_main_00247B4C(param_1,param_3,param_2,piVar6);
        }
      }
    }
  }
  auStack_48[0] = uVar1;
  sub_main_0017363C(auStack_48);
  return;
}

