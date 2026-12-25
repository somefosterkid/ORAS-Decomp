//@flags: O2
//! 0x00217FA0 sub_main_00217FA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00173464(...);
extern "C" int * sub_main_00217CD4(...);
extern "C" uint sub_main_0021D38C(int param_1,int param_2);
extern "C" int sub_main_00239198(...);
extern "C" void sub_main_0024539C(...);
extern "C" int sub_main_0026BDA4(uint param_1,uint param_2);
extern "C" undefined4 sub_main_002B258C(...);
extern "C" undefined4 * sub_main_002B29EC(...);
extern "C" undefined4 * sub_main_002B2AA8(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern undefined4 data_00218580[];
extern int *data_00612588;
extern undefined4 data_0066AB78[];
extern undefined4 data_00218590[];
extern undefined4 data_00612568[];
extern "C" void sub_main_00217FA0(undefined4 *param_1,u8 *param_2,int *param_3,undefined4 param_4, undefined4 param_5,undefined4 *param_6,uint param_7)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puStack_c0;
  undefined1 auStack_bc [20];
  int iStack_a8;
  undefined4 *puStack_a4;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_34;
  u8 *iStack_30;
  undefined4 uStack_28;
  
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  puStack_34 = param_1;
  iStack_30 = param_2;
  uStack_28 = param_4;
  for (puVar9 = *(undefined4 **)(param_2 + 4); *(undefined4 **)(param_2 + 8) != puVar9;
      puVar9 = puVar9 + 1) {
    piStack_98 = (int *)*param_6;
    uStack_94 = param_6[1];
    iVar2 = (**(code **)(*(int *)*puVar9 + 8))((int *)*puVar9,param_3,uStack_28);
    if (iVar2 == 0) {
      puStack_c0 = data_00218580;
      sub_main_00173464(param_1,&puStack_c0);
      return;
    }
  }
  iVar2 = (**(code **)(*param_3 + 0x40))(param_3);
  if (iVar2 == 0) {
    iVar10 = *((u32 *)"...");
    sub_main_0053B058(&piStack_98);
    iVar2 = sub_main_00239198(&piStack_98);
    iVar2 = sub_main_0026BDA4((*data_00612588),iVar10 + iVar2 * 2 + -2);
    if (iVar2 == 0) {
      puStack_c0 = data_0066AB78;
      sub_main_00173464(&uStack_44,&puStack_c0);
      sub_main_0053B0D0(&piStack_98);
      *param_1 = uStack_44;
      param_1[1] = uStack_40;
      param_1[2] = uStack_3c;
      return;
    }
    sub_main_0053B0D0(&piStack_98);
  }
  sub_main_002B29EC(auStack_bc,1);
  iVar2 = (**(code **)(**(int **)(param_2 + 0x1c) + 8))(*(int **)(param_2 + 0x1c));
  if (iVar2 == 0) {
    for (piVar3 = *(int **)(param_2 + 0x10); *(int **)(param_2 + 0x14) != piVar3;
        piVar3 = piVar3 + 1) {
      *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(param_2 + 0x20);
    }
    iVar10 = param_3[0x12];
    iVar2 = *(int *)(iVar10 + 8);
    while (iVar2 != iVar10) {
      puVar11 = *(undefined4 **)(iVar2 + 0x14);
      bVar1 = true;
      for (puVar9 = *(undefined4 **)(param_2 + 0x10); *(undefined4 **)(param_2 + 0x14) != puVar9;
          puVar9 = puVar9 + 1) {
        uStack_80 = *param_6;
        uStack_7c = param_6[1];
        puStack_c0 = puVar11;
        iVar6 = (**(code **)(*(int *)*puVar9 + 8))((int *)*puVar9,param_3,uStack_28);
        if (iVar6 == 0) {
          bVar1 = false;
        }
      }
      if (bVar1) {
        sub_main_002B258C(auStack_bc,puVar11);
        for (puVar9 = *(undefined4 **)(param_2 + 0x10); *(undefined4 **)(param_2 + 0x14) != puVar9;
            puVar9 = puVar9 + 1) {
          uStack_80 = *param_6;
          uStack_7c = param_6[1];
          puStack_c0 = puVar11;
          (**(code **)(*(int *)*puVar9 + 0xc))((int *)*puVar9,param_3,uStack_28,&uStack_80);
        }
      }
      iVar6 = *(int *)(iVar2 + 0xc);
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar6 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(iVar6 + 0xc)) {
          do {
            iVar2 = iVar6;
            iVar6 = *(int *)(iVar2 + 4);
          } while (iVar2 == *(int *)(iVar6 + 0xc));
        }
        if (*(int *)(iVar2 + 0xc) != iVar6) {
          iVar2 = iVar6;
        }
      }
      else {
        do {
          iVar2 = iVar6;
          iVar6 = *(int *)(iVar2 + 8);
        } while (*(int *)(iVar2 + 8) != 0);
      }
    }
    if (puStack_a4 != (undefined4 *)0x0) {
      uStack_80 = *param_6;
      uStack_7c = param_6[1];
      puStack_c0 = &uStack_80;
      piStack_98 = (int *)sub_main_00217CD4(param_2,param_3,uStack_28,param_5);
      uVar4 = (**(code **)(**(int **)(param_2 + 0x1c) + 0x10))
                        (*(int **)(param_2 + 0x1c),param_3,uStack_28,param_5);
      if ((uVar4 & 1) == 0) {
        if (*(char *)(*((u32 *)&data_00612588) + 4) == '\x01') {
          uVar4 = uVar4 | 0x10;
        }
        else if (*(char *)(*((u32 *)&data_00612588) + 4) == '\x02') {
          uVar4 = uVar4 | 0x20;
        }
      }
      else {
        iVar2 = *(int *)(iStack_a8 + 8);
        while (iVar2 != iStack_a8) {
          piVar3 = *(int **)(*(int *)(iVar2 + 0x14) + 0x120);
          if (piVar3 != (int *)0x0) {
            uVar5 = (**(code **)(*piVar3 + 0x18))(piVar3);
            if (uVar5 < param_7) {
              puStack_c0 = data_00218590;
              sub_main_00173464(&piStack_98,&puStack_c0);
              sub_main_002B2AA8(auStack_bc);
              *(int * *)param_1 = piStack_98;
              param_1[1] = uStack_94;
              param_1[2] = uStack_90;
              return;
            }
            iVar10 = *(int *)(iVar2 + 0xc);
            if (*(int *)(iVar2 + 0xc) == 0) {
              iVar10 = *(int *)(iVar2 + 4);
              if (iVar2 == *(int *)(iVar10 + 0xc)) {
                do {
                  iVar2 = iVar10;
                  iVar10 = *(int *)(iVar2 + 4);
                } while (iVar2 == *(int *)(iVar10 + 0xc));
              }
              if (*(int *)(iVar2 + 0xc) != iVar10) {
                iVar2 = iVar10;
              }
            }
            else {
              do {
                iVar2 = iVar10;
                iVar10 = *(int *)(iVar2 + 8);
              } while (*(int *)(iVar2 + 8) != 0);
            }
          }
        }
        *(char *)(piStack_98 + 0xe) = (char)param_7;
        iVar2 = (**(code **)(*param_3 + 0x40))(param_3);
        if ((iVar2 == 0) && ((uVar4 & 1) != 0)) {
          uVar7 = sub_main_00171F48();
          iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar7);
          uVar5 = *(uint *)(iVar2 + 0x5c);
          iVar2 = *(int *)(iStack_a8 + 8);
          while (iVar2 != iStack_a8) {
            iVar10 = *(int *)(*(int *)(iVar2 + 0x14) + 0x120);
            if (iVar10 != 0) {
              uVar8 = sub_main_0021D38C(iVar10,param_7);
              if (uVar5 <= uVar8) { puStack_c0 = data_00612568; sub_main_00173464(&piStack_98,&puStack_c0); sub_main_002B2AA8(auStack_bc); *(int * *)param_1 = piStack_98; param_1[1] = uStack_94; param_1[2] = uStack_90; return; }
              iVar10 = *(int *)(iVar2 + 0xc);
              if (*(int *)(iVar2 + 0xc) == 0) {
                iVar10 = *(int *)(iVar2 + 4);
                if (iVar2 == *(int *)(iVar10 + 0xc)) {
                  do {
                    iVar2 = iVar10;
                    iVar10 = *(int *)(iVar2 + 4);
                  } while (iVar2 == *(int *)(iVar10 + 0xc));
                }
                if (*(int *)(iVar2 + 0xc) != iVar10) {
                  iVar2 = iVar10;
                }
              }
              else {
                do {
                  iVar2 = iVar10;
                  iVar10 = *(int *)(iVar2 + 8);
                } while (*(int *)(iVar2 + 8) != 0);
              }
            }
          }
        }
      }
      sub_main_0024539C(param_3,auStack_bc,piStack_98,uVar4);
      if (piStack_98 != (int *)0x0) {
        (**(code **)(*piStack_98 + 4))(piStack_98);
      }
      for (puVar9 = *(undefined4 **)(param_2 + 4); *(undefined4 **)(param_2 + 8) != puVar9;
          puVar9 = puVar9 + 1) {
        uStack_90 = *param_6;
        uStack_8c = param_6[1];
        puStack_c0 = puStack_a4;
        (**(code **)(*(int *)*puVar9 + 0xc))((int *)*puVar9,param_3,uStack_28);
      }
    }
  }
  else {
    uStack_88 = *param_6;
    uStack_84 = param_6[1];
    puStack_c0 = &uStack_88;
    puVar9 = (undefined4 *)
             (**(code **)(**(int **)(param_2 + 0x1c) + 0xc))
                       (*(int **)(param_2 + 0x1c),param_3,uStack_28,param_5);
    if (!(puVar9 == (undefined4 *)0xffffffff)) {
      for (puVar11 = *(undefined4 **)(param_2 + 4); *(undefined4 **)(param_2 + 8) != puVar11;
          puVar11 = puVar11 + 1) {
        uStack_90 = *param_6;
        uStack_8c = param_6[1];
        puStack_c0 = puVar9;
        (**(code **)(*(int *)*puVar11 + 0xc))((int *)*puVar11,param_3,uStack_28);
      }
    }
    else {
      puStack_c0 = data_00612568;
      sub_main_00173464(&piStack_98,&puStack_c0);
      sub_main_002B2AA8(auStack_bc);
      *(int * *)param_1 = piStack_98;
      param_1[1] = uStack_94;
      param_1[2] = uStack_90;
      return;
    }
  }
  puStack_48 = data_00218580;
  sub_main_00173464(&uStack_54,&puStack_48);
  sub_main_002B2AA8(auStack_bc);
  *param_1 = uStack_54;
  param_1[1] = uStack_50;
  param_1[2] = uStack_4c;
  return;
}

