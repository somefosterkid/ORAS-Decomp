//! 0x002A7D70 sub_main_002A7D70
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
extern "C" void sub_main_00238F30(...);
extern "C" int sub_main_0028D430(void);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004ACCE8(int param_1);
extern "C" int sub_main_004B1534(int param_1);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" int sub_main_0056CD10(...);
extern undefined4 data_0066AB78[];
extern int data_00598E78;
extern u8 data_005DAC48[];
extern "C" int sub_main_002A7D70(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  s32 auStack_78[4];
  undefined1 auStack_68 [4];
  undefined4 auStack_64 [3];
  int iStack_58;
  undefined4 auStack_20 [3];
  
  uVar1 = sub_main_00171F48();
  sub_main_001712AC(data_00598E78,4,uVar1);
  iVar2 = sub_main_0028D430();
  if (iVar2 == 1) {
    uVar1 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(data_00598E78,3,uVar1);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0xc);
    } else {
      iVar2 = 0;
    }
    if (iVar3 != 0 && iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
    }
    sub_main_001736A0(auStack_20,iVar4 + 0x58);
    auStack_64[0] = *(undefined4 *)(data_005DAC48 + 4);
    puVar5 = (undefined4 *)sub_main_002A1348(auStack_78,auStack_64);
    *(undefined4 * *)puVar5 = data_0066AB78;
    iVar3 = sub_main_0056CD10(auStack_78);
    if (iVar3 != 0) {
      iVar2 = auStack_78[1];
    } else {
      iVar2 = 0;
    }
    if ((*(int *)(iVar2 + 0x20) != 0) && (iVar2 = sub_main_004ACCE8(0), iVar2 != 1)) {
      sub_main_0053B058(auStack_68);
      uVar1 = ((undefined4)0xA000001D);
      while (iStack_58 != 0) {
        iVar3 = sub_main_0056CD10(auStack_78);
        if (iVar3 != 0) {
          iVar2 = auStack_78[1];
        } else {
          iVar2 = 0;
        }
        uVar7 = *(uint *)(iVar2 + 0x20);
        iVar2 = sub_main_004ACA78(auStack_68);
        uVar6 = *(uint *)(iVar2 + 0x58);
        if ((uVar6 & 0x3fffff) == 0) {
          sub_main_001788F4(((int)&data_00598E78),0xd8,uVar1,0);
          uVar6 = 0;
        }
        if (uVar7 == uVar6) {
          sub_main_004ACA78(auStack_68);
          iVar2 = sub_main_004B1534(0);
          if (iVar2 != 0) {
            *(undefined1 *)(param_1 + 0xbdc) = 1;
          }
        }
        sub_main_00238F30(auStack_68,0);
      }
      sub_main_0053B0D0(auStack_68);
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_78);
    auStack_20[0] = ((int)data_005DAC48);
    sub_main_0017363C(auStack_20);
  }
  return (int)*(char *)(((u8)0xBDC) + param_1);
}

