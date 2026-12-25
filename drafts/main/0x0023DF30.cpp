//@flags: fpreg
//! 0x0023DF30 sub_main_0023DF30
#include "types.h"
#include "Unk_main_vtable_005D59BC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern "C" undefined2 sub_main_00178C44(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" uint * sub_main_00188828(...);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" undefined4 sub_main_0018BF44(...);
extern "C" int sub_main_0018CCFC(...);
extern "C" int sub_main_0023D620(...);
extern "C" int sub_main_0024055C(...);
extern "C" void sub_main_002A5C8C(...);
extern "C" int * sub_main_0056E45C(...);
extern int data_0023E008;
extern int data_0023E00C;
extern int data_006124E0;
extern int data_0023E014;
extern "C" undefined4 sub_main_0023DF30(Unk_main_vtable_005D59BC *param_1,uint param_2,ushort *param_3,int param_4, uint param_5,undefined1 param_6)
{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  ushort auStack_60 [4];
  undefined1 auStack_58 [20];
  int *piStack_54;
  int *piStack_48;
  int iStack_44;
  Unk_main_vtable_005D59BC *pUStack_34;
  uint uStack_30;
  ushort *puStack_2c;
  int iStack_28;
  
  iVar2 = data_0023E008;
  pUStack_34 = param_1;
  uStack_30 = param_2;
  puStack_2c = param_3;
  iStack_28 = param_4;
  if (*(char *)(data_0023E008 + 0x11) == '\0') {
    iVar4 = sub_main_0017F058();
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    iVar4 = iVar4 + 0x58;
  }
  else {
    iVar4 = sub_main_0017F058();
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    iVar4 = iVar4 + 0x88;
  }
  sub_main_0017E9BC();
  bVar1 = false;
  auStack_60[0] = 0;
  if (((param_2 == 0) && (puVar5 = (ushort *)param_1->m_164, puVar5 != (ushort *)param_1->m_168)) &&
     (*(uint *)(*(int *)(puVar5 + 2) + 0x30) == param_5)) {
    param_2 = (uint)*puVar5;
  }
  iVar6 = sub_main_0024055C(param_1,param_2);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 0x74) = *(int *)(iVar6 + 0x74) + 1;
    auStack_60[0] = *(ushort *)(iVar6 + 0xe) << 8 | *(ushort *)(iVar6 + 0xe) >> 8;
  }
  if (auStack_60[0] == 0) {
    iVar6 = sub_main_0023D620(param_1,param_2,auStack_60,param_5,param_6);
    if (iVar6 == 0) {
      sub_main_0018BF44();
      sub_main_00178C44();
      sub_main_0017EA10(iVar4);
      return 0;
    }
    if (iStack_28 != 0) {
      bVar1 = true;
      sub_main_0018BCBC(auStack_58);
      (**(code **)(**(int **)(iVar2 + 0xa8) + 8))(*(int **)(iVar2 + 0xa8),auStack_58);
      while (uVar3 = auStack_60[0], iStack_44 != 0) {
        iVar6 = *piStack_48;
        sub_main_0018CCFC((byte *)(iVar6 + 8));
        *(ushort *)(*(int *)(iVar6 + 0xc) + 6) = uVar3 << 8 | uVar3 >> 8;
        *(undefined1 *)(iVar6 + 0x6d) = 0;
        (**(code **)(**(int **)(iVar2 + 0xa8) + 0x30))(*(int **)(iVar2 + 0xa8),auStack_60[0]);
        if (*(char *)(iVar2 + 0xd) == '\0') {
LAB_0023df18:
          iVar6 = *(int *)(data_0023E014 + 8);
LAB_0023df20:
          uVar9 = 0;
          if (iVar6 != 0) goto LAB_0023df28;
        }
        else {
          puVar7 = (uint *)sub_main_00188828(*(undefined4 *)(iVar2 + 0x94));
          uVar8 = *puVar7;
          if (uVar8 == 0) goto LAB_0023df18;
          iVar6 = **(int **)(data_0023E00C + 0x44);
          if (uVar8 < (uint)((*(int **)(data_0023E00C + 0x44))[1] - iVar6 >> 2)) {
            iVar6 = *(int *)(*(int *)(iVar6 + uVar8 * 4) + 8);
            goto LAB_0023df20;
          }
          sub_main_001788F4(data_006124E0,0x49,0xe0000003,0);
          iVar6 = -1;
LAB_0023df28:
          uVar9 = *(undefined4 *)(iVar6 + 0xc);
        }
        sub_main_002A5C8C(uVar9,*piStack_48 + 8);
        piVar10 = (int *)*piStack_48;
        if (piVar10 != piStack_48) {
          *(int *)piVar10[1] = *piVar10;
          *(int *)(*piVar10 + 4) = piVar10[1];
          iStack_44 = iStack_44 + -1;
          (**(code **)piVar10[2])(piVar10 + 2);
          *piVar10 = (int)piStack_54;
          piStack_54 = piVar10;
        }
      }
      sub_main_0056E45C(auStack_58);
    }
  }
  if (puStack_2c != (ushort *)0x0) {
    *puStack_2c = auStack_60[0];
  }
  if (bVar1) {
    *(ushort *)param_1->m_c0 = auStack_60[0];
  }
  sub_main_0017EA10(iVar4);
  return 1;
}

