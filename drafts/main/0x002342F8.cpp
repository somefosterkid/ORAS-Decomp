//! 0x002342F8 sub_main_002342F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_00233FB4(...);
extern "C" undefined4 * sub_main_002410D4(...);
extern "C" undefined4 * sub_main_00241194(...);
extern "C" undefined4 sub_main_00256B50(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int * sub_main_004AC738(...);
extern "C" int sub_main_004B1254(...);
extern "C" int sub_main_004B1534(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_002345B4;
extern undefined4 data_002345B8;
extern "C" undefined4 sub_main_002342F8(s32 unused, undefined4 param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  ushort uVar7;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int aiStack_40 [3];
  int iStack_34;
  undefined1 auStack_30 [12];
  char cStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  sub_main_002410D4(auStack_30, param_1);
  iVar4 = data_002345B4;
  if (cStack_24 == '\0') goto LAB_002341e8;
  uVar5 = data_002345B8;
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    piVar2 = (int *)(iVar4 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar4 + 8) + iVar1 * 4);
  }
  aiStack_40[0] = *param_2;
  iStack_34 = aiStack_40[0];
  if (aiStack_40[0] == *piVar2) {
    aiStack_40[0] = *piVar2;
    puVar3 = (undefined4 *)sub_main_002A1348(auStack_20,&iStack_34);
    *puVar3 = uVar5;
    iVar4 = sub_main_0056CDC4(auStack_20);
    if (iVar4 != 0) {
      iVar4 = sub_main_0056CDC4(auStack_20);
      if (iVar4 != 0) {
        iVar1 = sub_main_0056CDC4(auStack_20);
        iVar4 = 0;
        if (iVar1 != 0) {
          iVar4 = iStack_1c;
        }
        uVar7 = *(ushort *)(iVar4 + 0x98) & 0xff;
        if (uVar7 != 4 && uVar7 != 5) {
          sub_main_004B1534();
        }
      }
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
      sub_main_00241194(auStack_30);
      return 0;
    }
    puVar6 = auStack_20;
  }
  else {
    puVar3 = (undefined4 *)sub_main_002A1348(auStack_50,&iStack_34);
    *puVar3 = uVar5;
    iVar4 = sub_main_0056CDC4(auStack_50);
    if (iVar4 != 0) {
      iVar1 = sub_main_0056CDC4(auStack_50);
      iVar4 = 0;
      if (iVar1 != 0) {
        iVar4 = iStack_4c;
      }
      uVar7 = *(ushort *)(iVar4 + 0x98) & 0xff;
      puVar6 = auStack_50;
      if ((uVar7 == 4 || uVar7 == 5) ||
         (iVar4 = sub_main_004B1534(), puVar6 = auStack_50, iVar4 != 0)) goto LAB_002343c0;
    }
    aiStack_40[0] = *param_2;
    piVar2 = (int *)sub_main_004AC738(param_1,aiStack_40);
    if (piVar2 == (int *)0x0) {
      iVar4 = sub_main_0056CDC4(auStack_50);
      if (iVar4 != 0) {
        iVar1 = sub_main_0056CDC4(auStack_50);
        iVar4 = 0;
        if (iVar1 != 0) {
          iVar4 = iStack_4c;
        }
        if ((~*(ushort *)(iVar4 + 0x30) & 1) == 0) {
          iVar1 = sub_main_0056CDC4(auStack_50);
          iVar4 = 0;
          if (iVar1 != 0) {
            iVar4 = iStack_4c;
          }
          iVar4 = sub_main_004B1254(iVar4);
          if (iVar4 != 0) {
            _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
            sub_main_00241194(auStack_30);
            return 0;
          }
        }
      }
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0x38))(piVar2);
      if (iVar4 == 2) goto LAB_00234294;
    }
    iVar4 = sub_main_0056CDC4(auStack_50);
    if (iVar4 == 0) {
LAB_00234380:
      iVar4 = sub_main_0018490C(0x250);
      uVar5 = 0;
      if (iVar4 != 0) {
        aiStack_40[0] = *param_2;
        uVar5 = sub_main_00256B50(iVar4,aiStack_40);
      }
      sub_main_00233FB4(param_1,uVar5);
LAB_00234294:
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
      sub_main_00241194(auStack_30);
      return 2;
    }
    iVar1 = sub_main_0056CDC4(auStack_50);
    iVar4 = 0;
    if (iVar1 != 0) {
      iVar4 = iStack_4c;
    }
    puVar6 = auStack_50;
    if ((*(ushort *)(iVar4 + 0x98) & 0xff) != 4) {
      iVar1 = sub_main_0056CDC4(auStack_50);
      iVar4 = 0;
      if (iVar1 != 0) {
        iVar4 = iStack_4c;
      }
      puVar6 = auStack_50;
      if ((*(ushort *)(iVar4 + 0x98) & 0xff) != 5) goto LAB_00234380;
    }
  }
LAB_002343c0:
  _ZN22Unk_main_Base_002A146CD1Ev(puVar6);
LAB_002341e8:
  sub_main_00241194(auStack_30);
  return 1;
}

