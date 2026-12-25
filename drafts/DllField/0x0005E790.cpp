//@flags: fpreg
//! DllField:0x0005E790 sub_DllField_0005E790
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" uint sub_DllField_00000B28(...);
extern "C" undefined4 sub_DllField_00000B30(...);
extern "C" int sub_DllField_00000B38(...);
extern "C" int sub_DllField_00001048(...);
extern "C" int sub_DllField_000031C0(...);
extern "C" int sub_DllField_000031C8(...);
extern "C" undefined4 sub_DllField_000031D0(...);
extern "C" int * sub_DllField_000031D8(...);
extern "C" int sub_DllField_000031E0(...);
extern "C" int sub_DllField_000031E8(...);
extern "C" int sub_DllField_0008723C(int param_1,u16 param_2,u16 param_3);
extern int data_DllField_00142288[];
extern u8 data_0005E95C[];

// 12-byte descriptor passed by address to the object's vfunc at +0x10
struct Unk_DllField_5E790_Desc {
  undefined4 m_00;
  u16 m_04;
  u16 m_06;
  u8 m_08;
  u8 m_09;
};

//! DllField:0x0005E790 sub_DllField_0005E790
extern "C" u32 data_DllField_001422C0[];
extern "C" undefined4 sub_DllField_0005E790(undefined4 param_1,u8 *param_2)
{
  u16 uVar1;
  u16 uVar9;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar13;
  int iVar11;
  int iVar12;
  undefined4 auStack_40[3];
  Unk_DllField_5E790_Desc desc;

  uVar1 = (u16)*(uint *)(param_2 + 4);
  uVar9 = (u16)*(uint *)(param_2 + 8);
  iVar2 = sub_DllField_00001048();
  iVar11 = *(int *)(iVar2 + 0xc);
  iVar2 = *(int *)(iVar11 + 0x48);
  uVar3 = *(undefined4 *)(iVar2 + 4);
  uVar4 = *(undefined4 *)(iVar2 + 0x24);
  uVar5 = *(undefined4 *)(iVar2 + 0x2c);
  if (data_DllField_00142288[1] == 0) {
    sub_DllField_00000330(0, 0, 0);
  }
  iVar12 = data_DllField_00142288[1];
  int arg0_66 = *(undefined4 *)(iVar2 + 0x170);
  iVar6 = sub_DllField_0008723C(arg0_66,uVar1,uVar9);
  if (iVar6 == 0) {
    sub_DllField_00000330(0, 0, 0);
    return 0;
  }
  *(undefined4 *)(iVar12 + 0x7c) = *(undefined4 *)(iVar6 + 0x2c);
  uVar7 = *(undefined4 *)(*(int *)(iVar11 + 0x1c) + 0x14);
uVar13 = sub_DllField_00000B28(uVar7);
  iVar6 = 0;
  for (uVar10 = 0; uVar10 < uVar13; uVar10 = uVar10 + 1) {
      uVar8 = sub_DllField_00000B30(uVar7,uVar10);
      iVar2 = sub_DllField_00000B38(uVar8,2);
      if (iVar2 == 0) {
        iVar11 = iVar12 + iVar6 * 4;
        auStack_40[0] = 0;
        auStack_40[1] = 0;
        auStack_40[2] = 0;
        int iVar11_t77 = iVar11;
        sub_DllField_000031C0
                  (auStack_40,*(undefined4 *)(iVar11_t77 + 0x34),*(undefined4 *)(iVar11_t77 + 0x4c));
        sub_DllField_000031C8(auStack_40,uVar3);
        desc.m_00 = sub_DllField_000031D0(auStack_40[0]);
        desc.m_06 = 0x20;
        desc.m_04 = 0x40;
        desc.m_09 = 1;
        desc.m_08 = 2;
        iVar2 = sub_DllField_000001F8(0x44,uVar3, 1);
        if (iVar2 != 0) {
          piVar9 = (int *)sub_DllField_000031D8();
        } else {
          piVar9 = (int *)0x0;
        }
        *(int **)(iVar11 + 0x1c) = piVar9;
        (**(code **)(*piVar9 + 8))(piVar9,uVar4,uVar5);
        (**(code **)(**(int **)(iVar11 + 0x1c) + 0x10))(*(int **)(iVar11 + 0x1c),&desc);
undefined4 ent = data_DllField_001422C0[iVar6];
        uVar8 = sub_DllField_000031E0
(*(undefined4 *)(iVar12 + 0x7c),ent
                          );
        *(undefined4 *)(iVar11 + 100) = uVar8;
        sub_DllField_000031E8(*(undefined4 *)(iVar12 + 0x7c),uVar8,0,*(undefined4 *)(iVar11 + 0x1c))
        ;
        iVar6 = iVar6 + 1;
      }
  }
  return 0;
}
