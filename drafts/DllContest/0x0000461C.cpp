//! DllContest:0x0000461C sub_DllContest_0000461C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015090.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_00000290(void);
extern "C" int sub_DllContest_00000298(void);
extern "C" int sub_DllContest_000002A0(void);
extern "C" int sub_DllContest_000002A8(void);
extern "C" int sub_DllContest_000002B0(void);
extern "C" int sub_DllContest_000002B8(void);
extern "C" int sub_DllContest_000002C0(int);
extern "C" int sub_DllContest_00000310(void);
extern "C" int sub_DllContest_00000318(void);
extern "C" int sub_DllContest_00000348(int, int);
extern "C" int sub_DllContest_00000350(int, int);
extern "C" int sub_DllContest_00000408(int, int);
extern "C" int sub_DllContest_00000410(int, int);
extern "C" undefined4 sub_DllContest_00000418(...);
extern "C" int sub_DllContest_00000420(int, u8 *, int);
extern "C" int sub_DllContest_00000428(...);
extern "C" undefined4 sub_DllContest_0000BCB8(int, int, int);
extern "C" undefined4 sub_DllContest_0000BF20(int, int, int);
extern "C" undefined1 sub_DllContest_0000C09C(int, int, int);
extern "C" undefined4 sub_DllContest_0000461C(Unk_DllContestVtable_00015090 *param_1)
{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  u8 *iVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uStack_34;
  int iStack_30;
  
  u8 *iVar12_s50 = iVar12 + 0x50;
  uVar10 = param_1->m_28;
  if (uVar10 < 6) {
    sub_DllContest_00000290();
    iVar3 = sub_DllContest_00000298();
    if (iVar3 != 0) {
      sub_DllContest_000002A0();
      iVar4 = sub_DllContest_000002A8();
      if (iVar4 == 0) {
        sub_DllContest_000002A0();
        iVar4 = sub_DllContest_000002B0();
        if (iVar4 == 0) goto code_r0x000046b0;
      }
      sub_DllContest_000002A0();
      sub_DllContest_000002B8();
      if ((uVar10 == 6) || (*(char *)(iVar3 + 0x106) != '\0')) goto code_r0x000046b0;
      sub_DllContest_000002C0(iVar3);
    }
    param_1->m_28 = 6;
  }
code_r0x000046b0:
  sub_DllContest_00000290();
  iVar3 = sub_DllContest_00000298();
  uVar14 = 0;
  switch(param_1->m_28) {
  case 0:
    uVar8 = *(undefined4 *)(iVar3 + 0x4c);
    iVar4 = *(int *)((*(int *)&param_1->m_4) + 0x28);
    bVar1 = *(byte *)(*(int *)((*(int *)&param_1->m_4) + 0x1c) + 0xce5);
    param_1->m_38 = *(undefined4 *)(iVar3 + 0x48);
    { u8 *sb0 = ((u8 *)param_1) + 0x38; *(undefined4 *)(sb0 + 0x4) = uVar8;
    puVar5 = (ushort *)(iVar4 + (uint)bVar1 * 0x18);
    *(uint *)(sb0 + 0x8) = (uint)*puVar5; }
    param_1->m_48 = *(undefined4 *)(puVar5 + 8);
    sub_DllContest_00000408(iVar3,3);
    goto code_r0x00004758;
  case 1:
    iVar3 = sub_DllContest_00000410(iVar3,3);
    if (iVar3 == 0) {
      return 0;
    }
    goto code_r0x00004758;
  case 2:
    uVar8 = sub_DllContest_00000418();
    iVar3 = sub_DllContest_00000420(uVar8,((u8 *)param_1) + 0x38,0x18);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = (*(int *)&param_1->m_28) + 1;
    goto code_r0x000049c8;
  case 3:
    iVar4 = (*(int *)&param_1->m_30);
    uVar10 = 0;
    uStack_34 = (uint)((u16)((ulonglong)(uStack_34) >> 16)) << 0x10;
    do {
      uVar8 = sub_DllContest_00000418(iVar3);
      iVar6 = sub_DllContest_00000428(uVar8,uVar10,((u8 *)param_1) + iVar4 * 0x18 + 0x50,0x18,&uStack_34);
      if (iVar6 != 0) {
        uVar10 = (*(int *)&param_1->m_30) + 1;
        param_1->m_30 = uVar10;
        if (uVar10 < *(byte *)(*(int *)((*(int *)&param_1->m_4) + 0x40) + 3)) {
          return 0;
        }
        param_1->m_30 = 0;
        iVar3 = (*(int *)&param_1->m_28) + 1;
        goto code_r0x000049c8;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
    break;
  case 4:
    sub_DllContest_00000348(iVar3,4);
code_r0x00004758:
    (*(int *)&param_1->m_28) = (*(int *)&param_1->m_28) + 1;
    break;
  case 5:
    iVar4 = sub_DllContest_00000350(iVar3,4);
    if (iVar4 == 0) {
      return 0;
    }
    uVar11 = 0;
    iVar4 = *(int *)((*(int *)&param_1->m_4) + 0x40);
    iStack_30 = *(int *)((*(int *)&param_1->m_4) + 0x28);
    uVar10 = (uint)*(byte *)(iVar4 + 3);
    if (uVar10 != 0) {
      do {
        iVar6 = iStack_30;
        uVar7 = 0;
        if (uVar10 != 0) {
          iVar9 = iVar4 + uVar11 * 8;
          do {
            iVar12 = ((u8 *)param_1) + uVar7 * 0x18;
            if ((*(int *)(iVar9 + 0x10) == *(int *)iVar12_s50 &&
                 *(int *)(iVar9 + 0x14) == *(int *)(iVar12 + 0x54)) &&
               (*(int *)iVar12_s50 != *(int *)(iVar3 + 0x48) ||
                *(int *)(iVar12 + 0x54) != *(int *)(iVar3 + 0x4c))) {
              uVar15 = *(undefined4 *)(iVar12 + 0x60);
              uVar10 = *(uint *)(((u8 *)param_1) + uVar7 * 0x18 + 0x58);
              uVar7 = uVar10 & 0xffff;
              iVar9 = uVar11 + 1;
              puVar13 = (undefined2 *)(iStack_30 + iVar9 * 0x18);
              uStack_34 = *(undefined4 *)
                           (*(int *)(*(int *)((*(int *)&param_1->m_4) + 0x1c) + 0xcf4) +
                           iVar9 * 4 + 0x2c);
              *puVar13 = (u16)uVar10;
              *(undefined1 *)(puVar13 + 2) = 0;
              uVar2 = sub_DllContest_0000C09C(iStack_30,uVar7,uStack_34);
              *(undefined1 *)((int)puVar13 + 5) = uVar2;
              uVar8 = sub_DllContest_0000BF20(iVar6,uVar7,iVar9);
              *(undefined4 *)(puVar13 + 4) = uVar8;
              uVar8 = sub_DllContest_0000BCB8(iVar6,uVar7,uStack_34);
              *(undefined4 *)(puVar13 + 6) = uVar8;
              *(undefined4 *)(puVar13 + 8) = uVar15;
              break;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar10);
        }
        uVar10 = (uint)*(byte *)(iVar4 + 3);
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
    }
    iVar3 = 7;
    goto code_r0x000049c8;
  case 6:
    sub_DllContest_00000290();
    iVar3 = sub_DllContest_00000298();
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x106) == '\0') {
        return 0;
      }
      sub_DllContest_00000290();
      sub_DllContest_00000310();
      sub_DllContest_00000290();
      sub_DllContest_00000318();
    }
    iVar3 = 8;
code_r0x000049c8:
    (*(int *)&param_1->m_28) = iVar3;
    break;
  case 7:
    param_1->m_28 = 0;
    uVar14 = 1;
    param_1->m_2c = 1;
    break;
  case 8:
    param_1->m_28 = 0;
    uVar14 = 1;
    param_1->m_2c = 0;
  }
  return uVar14;
}

