//! 0x002462F8 sub_main_002462F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_001739EC(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_00179774(...);
extern "C" uint sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" int sub_main_0020EF54(...);
extern "C" int sub_main_00216AA8(...);
extern "C" void sub_main_00217158(...);
extern "C" int sub_main_00219848(int param_1,int param_2,undefined4 param_3);
extern "C" int sub_main_002342F8(...);
extern "C" void sub_main_0024479C(...);
extern "C" undefined4 sub_main_0024CFD0(...);
extern "C" void sub_main_00256A3C(...);
extern "C" int sub_main_0029F604(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1704(...);
extern "C" undefined4 sub_main_002B258C(int *param_1,int param_2);
extern "C" undefined4 sub_main_002B28D0(int *param_1,uint *param_2);
extern "C" int sub_main_003031FE(...);
extern "C" int sub_main_004AC738(int param_1,uint *param_2);
extern "C" int sub_main_004ACC60(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CDC4(...);
extern undefined4 data_002469A0;
extern int data_002469A4;
extern undefined4 data_002469A8;
extern undefined4 data_002469AC;
extern undefined4 data_002469B0;
extern undefined4 data_002469B4;
extern int data_002469B8;
extern int data_006699FC;
extern int data_002469C0;
extern int data_005D6A34;
extern int data_002469C8;
extern int data_005D52F4;
extern u8 data_005D8248[];
extern int data_0066AB78;
extern int data_005D98F0;
extern u8 data_005D6A7C[];
static void sub_main_002462F8_body(int *param_1, u8 *param_2, s32 k0) {
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  char cVar15;
  uint uVar16;
  uint uStack_90;
  uint auStack_8c [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  char cStack_54;
  undefined4 auStack_50 [6];
  undefined4 auStack_38 [5];
  
  iVar5 = data_002469A4;
  uVar6 = data_002469A0;
  uVar13 = *(uint *)(param_2 + 0x28);
  uVar16 = *(uint *)(param_2 + 0x38);
  cVar15 = *(char *)(param_2 + 0x44);
  cVar1 = (char)param_1[0xb];
  if ((cVar1 == cVar15) || ('\0' < (char)(cVar1 - cVar15))) {
    if (*(char *)(param_2 + 0x4c) != '\0') {
      return;
    }
    cVar15 = cVar1 + '\x01';
  }
  if (cVar15 == '\0') {
    cVar15 = '\x02';
  }
  if (param_1[8] == uVar16) {
    if ((char)param_1[0xb] != '\x01') {
      (**(code **)(*param_1 + 0x34))(param_1,*(code **)(*param_1 + 0x34),k0,0);
    }
    *(char *)(param_1 + 0xb) = cVar15;
    return;
  }
  iVar3 = sub_main_00171F48();
  uVar9 = data_002469A8;
  if (iVar3 == 0) {
    puVar4 = (uint *)(iVar5 + 0xc);
  }
  else {
    puVar4 = (uint *)(*(int *)(iVar5 + 8) + iVar3 * 4);
  }
  if (*puVar4 == uVar13) {
    iVar5 = sub_main_004ACCE8(param_1);
    if (iVar5 == 0) {
      (**(code **)(*param_1 + 0x34))(param_1,*(code **)(*param_1 + 0x34),k0,0);
    }
    while (param_1[0x13] != 0) {
      uStack_7c = *(undefined4 *)(*(int *)(param_1[0x12] + 8) + 0x10);
      sub_main_002B28D0(param_1 + 0xd,&uStack_7c);
    }
    uStack_78 = uVar6;
    uStack_74 = ((u32)((((u32)uStack_74 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(cVar15));
    auStack_8c[2] = uVar16;
    uVar6 = sub_main_0024CFD0(auStack_68,auStack_8c + 2,&uStack_78);
    sub_main_0024479C(param_1,uVar6);
    auStack_8c[1] = 0;
    auStack_68[0] = uVar9;
    sub_main_002A1704(auStack_68,auStack_8c + 1);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_68);
  }
  else if (*puVar4 == uVar16) {
    uVar2 = *(ushort *)(param_1[7] + 0x30);
    cVar1 = *(char *)(param_2 + 0x4c);
    uStack_58 = uVar6;
    uStack_60 = uVar16;
    cStack_54 = cVar15;
    uVar6 = sub_main_0024CFD0(auStack_50,&uStack_60,&uStack_58);
    sub_main_0024479C(param_1,uVar6);
    auStack_8c[1] = 0;
    auStack_50[0] = uVar9;
    sub_main_002A1704(auStack_50,auStack_8c + 1);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
    uVar6 = data_002469AC;
    if (cVar1 != '\0' && (~uVar2 & 1) == 0) {
      auStack_8c[0] = uVar13;
      puVar7 = (undefined4 *)sub_main_002A1348(&uStack_78,auStack_8c);
      *puVar7 = uVar6;
      iVar5 = sub_main_0056CDC4(&uStack_78);
      uVar9 = uStack_74;
      if (iVar5 == 0) {
        uVar9 = 0;
      }
      sub_main_002B258C(param_1 + 0xd,uVar9);
      _ZN22Unk_main_Base_002A146CD1Ev(&uStack_78);
    }
    if ((*(int *)(param_2 + 0x48) != 0) &&
       (piVar8 = *(int **)(*(int *)(param_2 + 0x48) + 0x10), piVar14 = (int *)*piVar8,
       piVar14 != piVar8)) {
      uStack_78 = data_002469B0;
      uStack_74 = data_002469B4;
      do {
        iVar5 = data_002469A4;
        iVar3 = sub_main_00171F48();
        if (iVar3 == 0) {
          piVar8 = (int *)(iVar5 + 0xc);
        }
        else {
          piVar8 = (int *)(*(int *)(iVar5 + 8) + iVar3 * 4);
        }
        if (piVar14[2] != *piVar8) {
          uVar13 = piVar14[2];
          uStack_5c = uVar13;
          uVar9 = sub_main_00171F48();
          iVar5 = sub_main_001712AC(data_002469B8,4,uVar9);
          iVar5 = sub_main_002342F8(*(undefined4 *)(iVar5 + 0x1c),&uStack_5c);
          if (iVar5 == 0) {
            uStack_90 = uVar13;
            puVar7 = (undefined4 *)sub_main_002A1348(auStack_70,&uStack_90);
            *puVar7 = uVar6;
            iVar5 = sub_main_0056CDC4(auStack_70);
            uVar9 = 0;
            if (iVar5 != 0) {
              uVar9 = uStack_6c;
            }
            sub_main_002B258C(param_1 + 0xd,uVar9);
            _ZN22Unk_main_Base_002A146CD1Ev(auStack_70);
          }
          else if ((iVar5 != 1) && (iVar5 == 2)) {
            uVar9 = sub_main_00171F48();
            iVar5 = sub_main_001712AC(data_002469B8,4,uVar9);
            auStack_8c[0] = uVar13;
            auStack_68[0] = sub_main_004AC738(*(undefined4 *)(iVar5 + 0x1c),auStack_8c);
            uVar10 = sub_main_0018490C(0x38);
            iVar5 = data_002469A4;
            if (uVar10 == 0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              uStack_90 = uVar10;
              iVar3 = sub_main_00171F48();
              if (iVar3 == 0) {
                puVar7 = (undefined4 *)(iVar5 + 0xc);
              }
              else {
                puVar7 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar3 * 4);
              }
              auStack_38[0] = *puVar7;
              puVar7 = (undefined4 *)sub_main_00206148(uStack_90,auStack_38,param_1);
              *puVar7 = uStack_78;
              uStack_90 = uVar13;
              puVar11 = (undefined4 *)sub_main_002A1348(puVar7 + 8,&uStack_90);
              puVar7 = puVar11 + -8;
              *puVar11 = uVar6;
              *(undefined1 *)(puVar11 + 4) = k0;
              *(undefined1 *)(puVar11 + 5) = k0;
              *(undefined2 *)((int)puVar11 + 0x12) = 0;
              *(undefined1 *)((int)puVar11 + 0x15) = k0;
            }
            iVar5 = sub_main_0018490C(0x40);
            if (iVar5 == 0) {
              puVar11 = (undefined4 *)0x0;
            }
            else {
              puVar11 = (undefined4 *)sub_main_00179774(iVar5,k0,auStack_8c + 2);
              *puVar11 = uStack_74;
              *(undefined1 *)(puVar11 + 0xe) = 0;
              ((undefined4 * *)puVar11)[0xf] = puVar7;
            }
            sub_main_0029F604(puVar11);
            sub_main_00256A3C(auStack_68[0],puVar11);
            uVar9 = sub_main_00171F48();
            iVar3 = sub_main_001712AC(data_002469B8,3,uVar9);
            iVar5 = 0;
            if (iVar3 != 0) {
              iVar5 = *(int *)(iVar3 + 0xc);
            }
            if (iVar3 != 0 && iVar5 != 0) {
              uVar9 = *(undefined4 *)(iVar5 + 0xc);
            }
            else {
              uVar9 = 0;
            }
            sub_main_001739EC(uVar9,puVar11,0);
          }
        }
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)*(int *)(*(int *)(param_2 + 0x48) + 0x10));
    }
    while (param_1[0x1d] != 0) {
      auStack_8c[0] = *(uint *)(*(int *)(param_1[0x1c] + 8) + 0x10);
      sub_main_002B28D0(param_1 + 0x17,auStack_8c);
    }
  }
  else {
    iVar5 = sub_main_004ACCE8(param_1);
    if (iVar5 != 0) {
      iVar5 = sub_main_004ACC60(param_1);
      if (iVar5 != 0) {
        uStack_7c = 0;
        auStack_8c[2] = param_1[0x16];
        if ((auStack_8c[2] & 0x3fffff) == 0) {
          sub_main_001788F4(data_005D6A34,0xd8,data_002469C0,0);
          auStack_8c[2] = 0;
        }
        uVar12 = sub_main_00171F48();
        iVar5 = sub_main_001712AC(data_002469B8,4,uVar12);
        iVar5 = sub_main_0020EF54(*(int *)(iVar5 + 0x24) + 0xc,auStack_8c + 2,&uStack_7c);
        if ((iVar5 != 0) && (iVar5 = sub_main_00219848(iVar5,3,data_006699FC), iVar5 == 0)) {
          sub_main_001788F4(data_005D52F4,data_002469C8,0xe000000e,0);
        }
      }
      while (param_1[0x13] != 0) {
        uStack_7c = *(undefined4 *)(*(int *)(param_1[0x12] + 8) + 0x10);
        sub_main_002B28D0(param_1 + 0xd,&uStack_7c);
      }
      if (((*(uint *)(data_005D8248 + 0xa8) & 1) == 0) &&
         (iVar5 = sub_main_003031FE(data_0066AB78), iVar5 != 0)) {
        sub_main_00216AA8(data_005D98F0);
      }
      sub_main_00217158(param_1,data_005D98F0,*(undefined4 *)(data_005D6A7C + 0x18),
                        *(undefined4 *)(data_005D6A7C + 0x1c));
    }
    uStack_78 = uVar6;
    uStack_74 = ((u32)((((u32)uStack_74 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(cVar15));
    uStack_90 = uVar16;
    uVar6 = sub_main_0024CFD0(auStack_68,&uStack_90,&uStack_78);
    sub_main_0024479C(param_1,uVar6);
    auStack_8c[2] = 0;
    auStack_68[0] = uVar9;
    sub_main_002A1704(auStack_68,auStack_8c + 2);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_68);
  }
  uStack_90 = uVar16;
  sub_main_002B28D0(param_1 + 0xd,&uStack_90);
  return;
}

extern "C" void sub_main_002462F8(int *param_1,u8 *param_2) {
    sub_main_002462F8_body(param_1, param_2, 1);
}

