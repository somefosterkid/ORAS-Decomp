//! 0x002449E8 sub_main_002449E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00163EB4(int, undefined4 *);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_0017363C(undefined4 *);
extern "C" int sub_main_001736A0(undefined4 *, int);
extern "C" int sub_main_0017660C(int, undefined4 *);
extern "C" undefined4 sub_main_00242FA4(int *);
extern "C" int sub_main_00245610(int *, int *, int *, int);
extern "C" undefined4 sub_main_0024CFD0(undefined4 *, int *, undefined4 *);
extern "C" int sub_main_002A1704(undefined4 *, undefined4 *);
extern "C" int sub_main_004ACBD8(int *);
extern undefined4 data_00244C14;
extern int data_00244C18;
extern undefined4 data_00244C1C;
extern int data_00244C20;
extern int data_00244C24;
extern int data_00244C28;
extern "C" undefined4 sub_main_002449E8(int *param_1,int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 auStack_60 [6];
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined4 auStack_28 [4];
  
  if ((param_2 == (int *)0x0) || (iVar1 = (**(code **)(*param_2 + 0xc))(param_2), iVar1 != 5)) {
    param_2 = (int *)0x0;
  }
  iStack_48 = param_1[8];
  iVar1 = param_2[10];
  if (iStack_48 == iVar1) {
    if ('\0' < (char)((char)param_2[0xd] - (char)param_1[0xb])) {
      *(char *)(param_1 + 0xb) = (char)param_2[0xd];
    }
  }
  else {
    uStack_68 = data_00244C14;
    uStack_64 = (undefined1)param_2[0xd];
    iStack_70 = iVar1;
    uVar2 = sub_main_0024CFD0(auStack_60,&iStack_70,&uStack_68);
    iStack_44 = param_1[8];
    iStack_48 = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    iVar3 = sub_main_00245610(param_1,&iStack_48,&iStack_44,uVar2);
    auStack_60[0] = data_00244C18;
    uStack_74 = 0;
    sub_main_002A1704(auStack_60,&uStack_74);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_60);
    iVar6 = data_00244C28;
    uVar2 = data_00244C1C;
    if (iVar3 != 1) {
      uStack_6c = data_00244C1C;
      sub_main_00173464(auStack_34,&uStack_6c);
      uVar4 = sub_main_00171F48();
      iVar1 = sub_main_001712AC(data_00244C20,4,uVar4);
      uStack_6c = uVar2;
      puVar5 = (undefined4 *)sub_main_00173464(auStack_34,&uStack_6c);
      uStack_40 = *puVar5;
      uStack_3c = puVar5[1];
      iVar1 = *(int *)(iVar1 + 0x54);
      uStack_38 = puVar5[2];
      if (iVar1 != 0) {
        sub_main_001736A0(auStack_28,iVar1 + 4);
        uStack_78 = ((u32)(((u32)((ulonglong)(uStack_78) >> 8) & 0xffffff)) << 8 | (u32)(u8)(1));
        iVar6 = sub_main_0017660C(iVar1 + 0x34,&uStack_78);
        if (iVar6 != 0) {
          sub_main_00163EB4(iVar1 + 0x34,&uStack_40);
        }
        auStack_28[0] = data_00244C24;
        sub_main_0017363C(auStack_28);
      }
      return 0;
    }
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      piVar7 = (int *)(iVar6 + 0xc);
    }
    else {
      piVar7 = (int *)(*(int *)(iVar6 + 8) + iVar3 * 4);
    }
    iStack_70 = *piVar7;
    if (iVar1 == iStack_70) {
      if (param_1[8] != iVar1) {
        (**(code **)(*param_1 + 0x34))(param_1,*(code **)(*param_1 + 0x34),1,0);
      }
      iVar1 = sub_main_004ACBD8(param_1);
      if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x10))(param_1), iVar1 == 0)) {
        sub_main_00242FA4(param_1);
      }
    }
  }
  return 1;
}

