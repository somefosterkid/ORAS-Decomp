//@flags: O2
//! 0x001C2708 sub_main_001C2708
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C1ACC(u8 *, int *);
extern "C" ulonglong sub_main_001C30DC(uint *, Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_001C2708(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,int param_3,int *param_4)
{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int xo_r3;
  uint *puVar7;
  byte bVar8;
  Unk_main_vtable_005D66D0 *pUVar9;
  Unk_main_vtable_005D66D0 *pUVar10;
  int iVar11;
  int xo_r12;
  bool bVar12;
  bool bVar13;
  int *piVar14;
  ulonglong uVar15;
  int iStack_40;
  uint uStack_3c;
  int iStack_34; u8 *iStack_34_p;
  Unk_main_vtable_005D66D0 *pUStack_30;
  int iStack_2c;
  
  puVar7 = (uint *)0x0;
  bVar8 = 0;
  piVar3 = (int *)0x1;
  bVar2 = true;
  pUVar9 = (Unk_main_vtable_005D66D0 *)(param_2->unk_1F + param_3 + -0x1f);
  pUVar10 = pUVar9;
  iVar11 = -1;
  iStack_34_p = param_1;
  pUStack_30 = param_2;
  iStack_2c = param_3;
  do {
    if (piVar3 == (int *)0x1) goto LAB_001c27a4;
    while (piVar3 == (int *)0x2) {
      puVar4 = (uint *)puVar7[10];
      bVar2 = false;
      iVar11 = iVar11 + ((int)puVar4 - (int)puVar7) / 0x34;
      if (puVar4 == (uint *)0x0) {
        if (param_4 != (int *)0x0) {
          *param_4 = (int)param_2 - (int)pUStack_30;
          return 0;
        }
        return 0;
      }
      piVar3 = (int *)puVar4[10];
      if (piVar3 == (int *)0x0) {
        pUVar10 = pUVar9;
        bVar8 = 0;
      }
      else {
        bVar8 = *(byte *)(piVar3 + 9) & 2;
        pUVar10 = pUVar9;
        if ((*(byte *)(piVar3 + 9) & 2) == 0) {
          piVar5 = (int *)*piVar3;
          piVar14 = piVar3 + 1;
          piVar3 = piVar5;
          pUVar10 = (Unk_main_vtable_005D66D0 *)(*piVar14 + (int)piVar5);
        }
      }
      if (pUVar10 == param_2) {
        piVar3 = (int *)0x2;
      }
      if (pUVar10 < param_2) {
        return 2;
      }
      puVar7 = puVar4;
      if (pUVar10 != param_2) {
LAB_001c27a4:
        iVar6 = sub_main_001C1ACC(param_1,&iStack_40);
        if (iVar6 != 0) {
          return iVar6;
        }
        puVar7 = (uint *)(*(int *)(param_1 + 8) + iStack_40 * 0x34);
        uStack_3c = (int)pUVar10 - (int)param_2;
        uVar15 = sub_main_001C30DC(puVar7,param_2,uStack_3c);
        if ((int)uVar15 != 0) {
          return (int)uVar15;
        }
        if (uStack_3c < *puVar7) {
          return 2;
        }
        bVar1 = (*(byte *)&puVar7[9]);
        param_2 = (Unk_main_vtable_005D66D0 *)
                  (param_2->unk_1F + (*(byte *)((int)puVar7 + 0x25) - 0x1f));
        if (iVar11 == -1) {
          piVar3 = (int *)0x0;
          iVar6 = xo_r3;
        }
        else {
          iVar6 = iVar11 * 0xd;
          piVar3 = (int *)(*(int *)(param_1 + 8) + iVar11 * 0x34);
        }
        if (bVar2) {
          if (piVar3 == (int *)0x0) {
            bVar8 = 0;
          }
          puVar7[10] = (uint)piVar3;
          if (piVar3 != (int *)0x0) {
            piVar3[0xc] = (int)puVar7;
            iVar11 = xo_r12;
            if (bVar8 == 0) {
              iVar6 = *piVar3;
              iVar11 = piVar3[1];
            }
            if (bVar8 == 0) {
              pUVar10 = (Unk_main_vtable_005D66D0 *)(iVar11 + iVar6);
            }
            bVar8 = *(byte *)(piVar3 + 9) & 2;
          }
        }
        else if (piVar3 != (int *)0x0) {
          puVar7[10] = piVar3[10];
          piVar3[0xb] = (int)puVar7;
        }
        puVar7[0xb] = 0;
        piVar3 = (int *)*puVar7;
        bVar2 = false;
        puVar7[5] = (uint)piVar3;
        puVar7[6] = (uint)piVar3;
        iVar11 = iStack_40;
        if ((puVar7[8] != 0 || piVar3 != (int *)0x0) || ((puVar7[9] & 0xc0) != 0)) {
          if ((bVar1 & 0x20) == 0) {
LAB_001c291c:
            param_2 = (Unk_main_vtable_005D66D0 *)((int)piVar3 + (int)(param_2->unk_1F + -0x1f));
          }
          else {
            bVar12 = (bVar1 & 2) == 0;
            bVar13 = piVar3 == (int *)0x0;
            if (!bVar12 || !bVar13) {
              bVar8 = bVar1 & 2;
            }
            bVar2 = !bVar12 || !bVar13;
            if (bVar12 && bVar13) goto LAB_001c291c;
          }
          if (param_2 == pUVar10) {
            piVar3 = (int *)0x2;
          }
          if (param_2 < pUVar10) {
            piVar3 = (int *)0x1;
          }
          if (pUVar10 < param_2) {
            return 2;
          }
          if (((bVar1 & 2) != 0) && ((bVar1 & 0x20) == 0)) {
            return 0xc;
          }
          break;
        }
        if (bVar8 == 0) {
          return 0xb;
        }
        piVar3 = (int *)0x2;
        iVar6 = (int)param_2 - ((int *)puVar7[10])[1];
        *(int *)puVar7[10] = iVar6;
        *(int *)(puVar7[10] + 0x14) = iVar6;
        ((undefined4 *)puVar7[10])[6] = *(undefined4 *)puVar7[10];
      }
    }
  } while( true );
}

