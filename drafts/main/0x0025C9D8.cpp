//! 0x0025C9D8 sub_main_0025C9D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 _ZN22Unk_main_Base_002A146CD1Ev(...);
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
extern u8 data_00598E78[];
extern u8 data_00599CF4[];
extern u8 data_005D4FDC[];
extern u8 data_005D52E4[];
extern u8 data_005D6524[];
extern u8 data_005D9368[];
extern u8 data_005DAD0C[];
extern u8 data_00669B30[];
extern int data_0066AB78;
template <class P, class A0> static inline int ihvc_ub_main_0025C9D8_0x14_c(P p, A0 a0) { return (**(code **)(*p + 0x14))(p, a0); }
extern "C" int sub_main_0025C9D8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  undefined4 uVar3_c;
  undefined4 uVar4;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  int *piStack_ac;
  int aiStack_a8 [5];
  undefined1 uStack_94;
  uint uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_70;
  int iStack_6c;
  int aiStack_68 [7];
  undefined4 auStack_4c [6];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar14 = 1;
  uStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  uStack_28 = param_4;
  uVar4 = sub_main_00171F48(param_1);
  param_3 = sub_main_001712AC(((int)&data_0066AB78),4,uVar4);
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    uVar4 = sub_main_00171F48();
    param_3 = sub_main_001712AC(((int)&data_0066AB78),4,uVar4);
    param_3 = *(int *)(param_3 + 0x20);
  }
  sub_main_0023945C(&uStack_b8,param_3 + 0x48,uStack_30);
  sub_main_002391D8(&uStack_b8);
  param_2 = ((undefined4)data_005D52E4);
  param_3 = ((int)data_00669B30);
  param_1 = ((undefined4)0xA000001D);
  uVar4 = ((undefined4)0x80060003);
  while (uVar6 = ((undefined4)data_005D6524), aiStack_a8[0] != 0) {
    iVar14 = 0;
    aiStack_68[0] = aiStack_a8[0];
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(((int)&data_0066AB78),4,uVar6);
    sub_main_0020F6D0(*(int *)(iVar7 + 0x24) + 0xc,aiStack_68,uVar4);
    piVar8 = piStack_ac;
    if (aiStack_a8[0] == 0) {
      sub_main_001788F4(((int)data_00599CF4),((int)0x1FB),0xa0000007,0);
      piVar8 = (int *)0x0;
    }
    uStack_88 = 0;
    uVar13 = piVar8[0x16];
    if ((piVar8[0x16] & 0x3fffffU) == 0) {
      sub_main_001788F4(((int)data_00598E78),0xd8,param_1,0);
      uStack_8c = 0;
      uVar13 = uStack_8c;
    }
    uStack_8c = uVar13;
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(((int)&data_0066AB78),4,uVar6);
    iVar7 = sub_main_0020F288(*(int *)(iVar7 + 0x24) + 0xc,&uStack_8c,&uStack_88);
    if (iVar7 == 0) {
      piVar8 = piStack_ac;
      if (aiStack_a8[0] == 0) {
        sub_main_001788F4(((int)data_00599CF4),((int)0x1FB),0xa0000007,0);
        piVar8 = (int *)0x0;
      }
      iStack_6c = *(int *)(param_3 + 4);
      uVar13 = 0;
      puVar9 = (undefined4 *)sub_main_002A1348(&uStack_88,&iStack_6c, &uStack_88);
      *puVar9 = param_2;
      iVar7 = sub_main_0056CD10(&uStack_88);
      if (iVar7 != 0) {
        iVar10 = sub_main_0056CD10(&uStack_88);
        if (iVar10 != 0) {
          iVar7 = iStack_84;
        } else {
          iVar7 = 0;
        }
        if (*(char *)(iVar7 + 0x87) != '\x03') {
          iVar7 = sub_main_004ACBD8(piVar8);
          if (iVar7 == 0) {
            uVar13 = ihvc_ub_main_0025C9D8_0x14_c(piVar8, 0);
          }
          else {
            uVar13 = 1;
          }
        }
      }
      uVar11 = sub_main_004ACC60(piVar8);
      if (((uVar13 & ~uVar11) != 0) && (sub_main_00244C2C(&iStack_6c,piVar8,0), iStack_6c != 0)) {
        iStack_70 = iStack_6c;
        uVar11 = sub_main_002447D0(piVar8,&iStack_70);
      }
      if (uVar11 == 0) {
        sub_main_004ACCE8(piVar8);
        sub_main_00242FA4(piVar8);
      }
      _ZN22Unk_main_Base_002A146CD1Ev(&uStack_88);
    }
    sub_main_00238F30(&uStack_b8,0);
  }
  uStack_b8 = ((undefined4)data_005D6524);
  sub_main_002392E0(&uStack_b8,0);
  iStack_84 = 0;
  sub_main_002A1704(auStack_b0,&iStack_84);
  uVar4 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_b0);
  if (iVar14 == 0) {
    return 0;
  }
  bVar12 = true;
  uVar4 = sub_main_00171F48(uVar4);
  iVar7 = sub_main_001712AC(((int)&data_0066AB78),4,uVar4);
  param_3 = 0;
  if (iVar7 != 0) {
    uVar4 = sub_main_00171F48(iVar7);
    param_3 = sub_main_001712AC(((int)&data_0066AB78),4,uVar4);
    param_3 = *(int *)(param_3 + 0x20);
  }
  sub_main_0023945C(&uStack_88,param_3 + 0x8c,uStack_30);
  param_2 = ((undefined4)data_005DAD0C);
  param_1 = ((undefined4)data_005D4FDC);
  uVar4 = ((undefined4)data_005D9368);
  while (param_4 = uStack_7c, param_3 = data_0066AB78, iStack_78 != 0) {
    iVar7 = sub_main_00171F48();
uVar3_c = param_4;
    if (iVar7 == 0) {
      puVar9 = (undefined4 *)(param_3 + 0xc);
    }
    else {
      puVar9 = (undefined4 *)(*(int *)(param_3 + 8) + iVar7 * 4);
    }
    auStack_4c[0] = *puVar9;
    puVar9 = (undefined4 *)sub_main_00206148(&uStack_b8,auStack_4c,uVar3_c);
    *puVar9 = uVar4;
    *(undefined1 *)(puVar9 + 8) = 1;
    *(undefined1 *)((int)puVar9 + 0x21) = 0;
    sub_main_00244264(uVar3_c,&uStack_b8);
    uStack_b8 = param_1;
    param_3 = _ZN22Unk_main_Base_002A146CD1Ev(aiStack_a8);
    bVar12 = false;
    *(undefined4 *)(param_3 + -0x10) = param_2;
    sub_main_00238F30(&uStack_88,0);
  }
  uStack_88 = uVar6;
  sub_main_002392E0(&uStack_88,0);
  uStack_b4 = 0;
  sub_main_002A1704(auStack_80,&uStack_b4);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_80);
  if (iStack_2c != 0) {
    uVar4 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(((int)&data_0066AB78),4,uVar4);
    param_3 = 0;
    if (iVar7 != 0) {
      uVar4 = sub_main_00171F48(iVar7);
      param_3 = sub_main_001712AC(((int)&data_0066AB78),4,uVar4);
      param_3 = *(int *)(param_3 + 0x20);
    }
    sub_main_0023945C(&uStack_b8,param_3 + 4,uStack_30);
    uStack_94 = 0;
    sub_main_002391D8(&uStack_b8);
    param_3 = sub_main_00239198(&uStack_b8);
    if (param_3 != 0) {
      uStack_b8 = uVar6;
      if (bVar12) {
        sub_main_002392E0(&uStack_b8,0);
        iStack_84 = 0;
        sub_main_002A1704(auStack_b0,&iStack_84);
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_b0);
        return 1;
      }
      sub_main_002392E0(&uStack_b8,0);
      iStack_84 = 0;
      sub_main_002A1704(auStack_b0,&iStack_84);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_b0);
      return 0;
    }
    uStack_b8 = uVar6;
    sub_main_002392E0(&uStack_b8,0);
    iStack_84 = 0;
    sub_main_002A1704(auStack_b0,&iStack_84);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_b0);
  }
  return iVar14;
}

