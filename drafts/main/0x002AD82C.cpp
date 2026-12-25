//@flags: fpreg
//! 0x002AD82C sub_main_002AD82C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" int sub_main_0020F288(...);
extern "C" void sub_main_0020F6D0(...);
extern "C" void sub_main_00238F30(...);
extern "C" int sub_main_00239198(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_0023945C(...);
extern "C" undefined4 sub_main_00242FA4(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" uint sub_main_002447D0(...);
extern "C" void sub_main_00244C2C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004ACBD8(...);
extern "C" uint sub_main_004ACC60(...);
extern "C" undefined4 sub_main_004ACCE8(...);
extern "C" int sub_main_0056CD10(...);
extern int data_002ADD10;
extern undefined4 data_0066AB78;
extern int data_002ADD18;
extern undefined4 data_002ADD1C;
extern int data_002ADD20;
extern int data_00669B30;
extern int data_005D52E4;
extern int data_002ADD2C;
extern int data_002ADD30;
extern undefined4 data_00598E78;
extern undefined4 data_002ADD38;
extern undefined4 data_00599CF4;
extern int data_005D6524;
extern "C" int sub_main_002AD82C(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  int iStack_bc;
  undefined4 auStack_b0 [4];
  undefined4 uStack_a0;
  int aiStack_9c [2];
  int iStack_94;
  undefined1 auStack_90 [4];
  int aiStack_8c [2];
  undefined1 auStack_84 [8];
  int aiStack_7c [5];
  undefined1 uStack_68;
  int aiStack_60 [2];
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_34;
  
  bVar1 = false;
  iStack_34 = 0;
  uVar4 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(data_002ADD10,4,uVar4);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    uVar4 = sub_main_00171F48();
    iVar5 = sub_main_001712AC(data_002ADD10,4,uVar4);
    iVar5 = *(int *)(iVar5 + 0x20);
  }
  sub_main_0023945C(&iStack_cc,iVar5 + 0x48,*(undefined4 *)(param_1 + 0x20));
  sub_main_002391D8(&iStack_cc);
  uVar2 = data_002ADD1C;
  iVar5 = data_002ADD18;
  uVar4 = data_0066AB78;
  while (iVar7 = data_002ADD30, iStack_bc != 0) {
    bVar1 = true;
    aiStack_7c[0] = iStack_bc;
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(data_002ADD10,4,uVar6);
    sub_main_0020F6D0(*(int *)(iVar7 + 0x24) + 0xc,aiStack_7c,uVar4);
    piVar8 = piStack_c0;
    if (iStack_bc == 0) {
      sub_main_001788F4(data_00669B30,data_002ADD20,0xa0000007,0);
      piVar8 = (int *)0x0;
    }
    uStack_a0 = 0;
    uVar13 = piVar8[0x16];
    if ((piVar8[0x16] & 0x3fffffU) == 0) {
      sub_main_001788F4(data_002ADD2C,0xd8,data_005D52E4,0);
      uStack_d0 = 0;
      uVar13 = uStack_d0;
    }
    uStack_d0 = uVar13;
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(data_002ADD10,4,uVar6);
    iVar7 = sub_main_0020F288(*(int *)(iVar7 + 0x24) + 0xc,&uStack_d0,&uStack_a0);
    if (iVar7 == 0) {
      piVar8 = piStack_c0;
      if (iStack_bc == 0) {
        sub_main_001788F4(data_00669B30,data_002ADD20,0xa0000007,0);
        piVar8 = (int *)0x0;
      }
      iStack_94 = *(int *)(iVar5 + 4);
      uVar13 = 0;
      puVar9 = (undefined4 *)sub_main_002A1348(auStack_90,&iStack_94);
      *puVar9 = uVar2;
      iVar7 = sub_main_0056CD10(auStack_90);
      if (iVar7 != 0) {
        iVar10 = sub_main_0056CD10(auStack_90);
        iVar7 = 0;
        if (iVar10 != 0) {
          iVar7 = aiStack_8c[0];
        }
        uVar13 = 0;
        if (*(char *)(iVar7 + 0x87) != '\x03') {
          iVar7 = sub_main_004ACBD8(piVar8);
          if (iVar7 == 0) {
            uVar13 = (**(code **)(*piVar8 + 0x14))(piVar8,0);
          }
          else {
            uVar13 = 1;
          }
        }
      }
      uVar11 = sub_main_004ACC60(piVar8);
      if (((uVar13 & ~uVar11) != 0) && (sub_main_00244C2C(&iStack_94,piVar8,0), iStack_94 != 0)) {
        aiStack_9c[0] = iStack_94;
        uVar11 = sub_main_002447D0(piVar8,aiStack_9c);
      }
      if (uVar11 == 0) {
        sub_main_004ACCE8(piVar8);
        sub_main_00242FA4(piVar8);
      }
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_90);
    }
    sub_main_00238F30(&iStack_cc,0);
  }
  iStack_cc = data_002ADD30;
  sub_main_002392E0(&iStack_cc,0);
  aiStack_9c[0] = 0;
  sub_main_002A1704(&uStack_c4,aiStack_9c);
  _ZN22Unk_main_Base_002A146CD1Ev(&uStack_c4);
  if (!bVar1) {
    iVar12 = 1;
    uVar4 = sub_main_00171F48();
    iVar10 = sub_main_001712AC(data_002ADD10,4,uVar4);
    iVar5 = 0;
    if (iVar10 != 0) {
      uVar4 = sub_main_00171F48();
      iVar5 = sub_main_001712AC(data_002ADD10,4,uVar4);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    sub_main_0023945C(aiStack_60,iVar5 + 0x8c,*(undefined4 *)(param_1 + 0x20));
    uVar6 = data_00599CF4;
    uVar2 = data_002ADD38;
    uVar4 = data_00598E78;
    while (uVar3 = uStack_54, iVar5 = data_005D6524, iStack_50 != 0) {
      iVar10 = sub_main_00171F48();
      if (iVar10 == 0) {
        puVar9 = (undefined4 *)(iVar5 + 0xc);
      }
      else {
        puVar9 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar10 * 4);
      }
      uStack_c8 = *puVar9;
      puVar9 = (undefined4 *)sub_main_00206148(auStack_b0,&uStack_c8,uVar3);
      *puVar9 = uVar4;
      *(undefined1 *)(puVar9 + 8) = 1;
      *(undefined1 *)((int)puVar9 + 0x21) = 0;
      sub_main_00244264(uVar3,auStack_b0);
      auStack_b0[0] = uVar2;
      iVar5 = _ZN22Unk_main_Base_002A146CD1Ev(&uStack_a0);
      iVar12 = 0;
      *(undefined4 *)(iVar5 + -0x10) = uVar6;
      sub_main_00238F30(aiStack_60,0);
    }
    aiStack_60[0] = iVar7;
    sub_main_002392E0(aiStack_60,0);
    uStack_c4 = 0;
    sub_main_002A1704(auStack_58,&uStack_c4);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_58);
    uVar4 = sub_main_00171F48();
    iVar10 = sub_main_001712AC(data_002ADD10,4,uVar4);
    iVar5 = 0;
    if (iVar10 != 0) {
      uVar4 = sub_main_00171F48();
      iVar5 = sub_main_001712AC(data_002ADD10,4,uVar4);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    sub_main_0023945C(aiStack_8c,iVar5 + 4,*(undefined4 *)(param_1 + 0x20));
    uStack_68 = 0;
    iVar5 = sub_main_00239198(aiStack_8c);
    if (iVar5 == 0) {
      iStack_34 = 1;
    }
    if (iVar5 != 0 && iVar12 != 0) {
      aiStack_8c[0] = iVar7;
      sub_main_002392E0(aiStack_8c,0);
      uStack_c4 = 0;
      sub_main_002A1704(auStack_84,&uStack_c4);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_84);
      return iVar12;
    }
    aiStack_8c[0] = iVar7;
    sub_main_002392E0(aiStack_8c,0);
    uStack_c8 = 0;
    sub_main_002A1704(auStack_84,&uStack_c8);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_84);
  }
  return iStack_34;
}

