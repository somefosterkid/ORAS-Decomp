//! 0x0022DD48 sub_main_0022DD48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" void sub_main_00179A9C(...);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" void sub_main_0020F6D0(...);
extern "C" int sub_main_00242EF4(uint *param_1,undefined4 param_2);
extern "C" undefined4 sub_main_00244264(...);
extern "C" void sub_main_00244DEC(int param_1,int param_2);
extern "C" int sub_main_00245594(...);
extern "C" undefined4 sub_main_00245610(...);
extern "C" undefined4 sub_main_0024CFD0(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1704(...);
extern "C" undefined4 * sub_main_002A2294(...);
extern "C" int sub_main_004ACCE8(int param_1);
extern "C" int sub_main_004B0F5C(...);
extern "C" int sub_main_0056CAFC(...);
extern undefined4 data_005D6A7C;
extern int data_005D8B7C;
extern int data_0022E160;
extern undefined4 data_005D4FDC[];
extern undefined4 data_005DAD0C;
extern undefined4 data_0022E16C[];
extern int data_0022E170;
extern int data_0022E174;
extern int data_0022E178;
extern "C" undefined4 sub_main_0022DD48(undefined4 param_1,uint *param_2,undefined4 *param_3,char *param_4, undefined4 param_5,undefined4 *param_6)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined1 auStack_f8 [60];
  undefined4 uStack_bc;
  undefined1 auStack_b8 [32];
  undefined4 uStack_98;
  char cStack_94;
  undefined1 auStack_90 [4];
  int iStack_8c;
  undefined4 uStack_88;
  uint uStack_80;
  undefined4 auStack_7c [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  char acStack_6c [4];
  undefined4 auStack_68 [6];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [6];
  undefined4 auStack_30 [3];
  
  uVar7 = data_005D6A7C;
  uVar8 = *param_2;
  cVar1 = *param_4;
  uVar2 = sub_main_00171F48();
  sub_main_001712AC(data_005D8B7C,4,uVar2);
  iVar3 = sub_main_004B0F5C();
  iVar5 = data_0022E160;
  if (!(iVar3 != 0)) {
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      piVar4 = (int *)(iVar5 + 0xc);
    }
    else {
      piVar4 = (int *)(*(int *)(iVar5 + 8) + iVar3 * 4);
    }
    if (((uVar8 >> 0x16 < *(uint *)*piVar4) &&
        (piVar4 = *(int **)(((uint *)*piVar4)[1] + (uVar8 >> 0x16) * 4), piVar4 != (int *)0x0)) &&
       (iVar5 = (**(code **)(*piVar4 + 8))(piVar4), iVar5 != 2)) {
      uStack_fc = uVar8;
      puVar6 = (undefined4 *)sub_main_002A1348(auStack_90,&uStack_fc);
      *(undefined4 * *)puVar6 = data_005D4FDC;
      iVar5 = sub_main_0056CAFC(auStack_90);
      uVar2 = data_005DAD0C;
      if (iVar5 == 0) {
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_90);
        uStack_98 = uVar7;
        uStack_4c = *param_3;
        cStack_94 = cVar1;
        uVar7 = sub_main_0024CFD0(auStack_48,&uStack_4c,&uStack_98);
        uStack_80 = uVar8;
        iVar5 = sub_main_00242EF4(&uStack_80,uVar7);
        auStack_48[0] = uVar2;
        uStack_fc = 0;
        sub_main_002A1704(auStack_48,&uStack_fc);
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
        sub_main_00179A9C(&uStack_100,param_5);
        uStack_bc = *param_6;
        iVar3 = sub_main_00245594(iVar5,&uStack_bc,&uStack_100);
        if (iVar3 == 0) {
          *(ushort *)(iVar5 + 0x30) = *(ushort *)(iVar5 + 0x30) & 0xfffe;
          sub_main_00244DEC(iVar5,0);
          sub_main_00163CD0(&uStack_100);
          return 0;
        }
        sub_main_00163CD0(&uStack_100);
      }
      else {
        iVar3 = sub_main_0056CAFC();
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = iStack_8c;
        }
        if (*(char *)(iVar5 + 0x2c) != cVar1) {
          uStack_70 = uVar7;
          auStack_30[0] = *param_3;
          acStack_6c[0] = cVar1;
          uVar7 = sub_main_0024CFD0(auStack_68,auStack_30,&uStack_70);
          iVar3 = sub_main_0056CAFC(auStack_90);
          iVar5 = 0;
          if (iVar3 != 0) {
            iVar5 = iStack_8c;
          }
          uStack_50 = *(undefined4 *)(iVar5 + 0x20);
          uStack_74 = *param_6;
          iVar3 = sub_main_0056CAFC(auStack_90);
          uStack_fc = 4;
          iVar5 = 0;
          if (iVar3 != 0) {
            iVar5 = iStack_8c;
          }
          sub_main_00245610(iVar5,&uStack_74,&uStack_50,uVar7);
          uStack_100 = 0;
          auStack_68[0] = uVar2;
          uStack_fc = 0;
          sub_main_002A1704(auStack_68,&uStack_fc);
          _ZN22Unk_main_Base_002A146CD1Ev(auStack_68);
        }
        sub_main_002A2294(auStack_b8,param_5);
        sub_main_00179A9C(auStack_f8,auStack_b8);
        iVar3 = sub_main_0056CAFC(auStack_90);
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = iStack_8c;
        }
        if ((~*(ushort *)(iVar5 + 0x30) & 1) == 0) {
          iVar3 = sub_main_0056CAFC(auStack_90);
          iVar5 = 0;
          if (iVar3 != 0) {
            iVar5 = iStack_8c;
          }
          iVar5 = sub_main_004ACCE8(iVar5);
          if (iVar5 == 0) {
            auStack_30[0] = *param_6;
            iVar3 = sub_main_0056CAFC(auStack_90);
            iVar5 = 0;
            if (iVar3 != 0) {
              iVar5 = iStack_8c;
            }
            uStack_50 = auStack_30[0];
            puVar6 = (undefined4 *)sub_main_00206148(auStack_7c,&uStack_50,iVar5);
            *(undefined4 * *)puVar6 = data_0022E16C;
            *(undefined1 *)(puVar6 + 8) = 1;
            *(undefined1 *)((int)puVar6 + 0x21) = 0;
            *(undefined1 *)(puVar6 + 10) = 0;
            ((undefined1 * *)puVar6)[9] = auStack_f8;
            iVar3 = sub_main_0056CAFC(auStack_90);
            iVar5 = 0;
            if (iVar3 != 0) {
              iVar5 = iStack_8c;
            }
            sub_main_00244264(iVar5,auStack_7c);
            auStack_30[0] = uStack_88;
            uVar7 = sub_main_00171F48();
            iVar5 = sub_main_001712AC(data_005D8B7C,4,uVar7);
            sub_main_0020F6D0(*(int *)(iVar5 + 0x24) + 0xc,auStack_30,data_0022E170);
            auStack_7c[0] = data_0022E174;
            iVar5 = _ZN22Unk_main_Base_002A146CD1Ev(acStack_6c);
            *(undefined4 *)(iVar5 + -0x10) = data_0022E178;
          }
        }
        else {
          uStack_100 = *param_6;
          iVar5 = sub_main_00245594(iStack_8c,&uStack_100,auStack_f8);
          if (iVar5 == 0) {
            sub_main_00163CD0(auStack_f8);
            sub_main_0017328C(auStack_b8);
            _ZN22Unk_main_Base_002A146CD1Ev(auStack_90);
            return 0;
          }
        }
        sub_main_00163CD0(auStack_f8);
        sub_main_0017328C(auStack_b8);
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_90);
      }
      uVar7 = 1;
    }
    else {
      uVar7 = sub_main_00171F48();
      iVar5 = sub_main_001712AC(data_005D8B7C,4,uVar7);
      uVar7 = 0;
      if ((*(uint *)(*(int *)(iVar5 + 0x24) + 0x58) & 1) != 0) {
        return 0;
      }
    }
    return uVar7;
  }
  else {
    return 0;
  }
}

