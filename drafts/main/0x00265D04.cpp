//@flags: fpregO2
//! 0x00265D04 sub_main_00265D04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int * sub_main_00173464(...);
extern "C" uint sub_main_0021D38C(...);
extern "C" void sub_main_00238F30(...);
extern "C" int sub_main_00239198(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" void sub_main_0024539C(...);
extern "C" int sub_main_0024FB14(...);
extern "C" void sub_main_00266894(...);
extern "C" int sub_main_0026BDA4(...);
extern "C" void sub_main_002A1120(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004AAE90(...);
extern "C" int sub_main_004ACA78(...);
extern "C" undefined4 * sub_main_0053AFD8(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern uint data_00266780;
extern uint data_00612568;
extern u32 data_00612588[];
extern uint data_0026678C;
extern int data_00266794;
extern uint data_0066AB78;
extern uint data_0026679C;
extern int data_002667A0;
extern uint data_006699FC;
extern int data_005D961C;
extern int data_002667AC;
extern undefined4 data_005D6524;
extern int data_002667B4;
extern uint data_002667B8;
extern "C" void sub_main_00265D04(int *param_1,int *param_2,int param_3)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  bool bVar15;
  uint uStack_a0[2];
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80[4];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [24];
  int iStack_58;
  uint auStack_54 [3];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 auStack_3c [12];
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  
  piStack_30 = param_1;
  piStack_2c = param_2;
  iStack_28 = param_3;
  if (param_2[0x1f] == 0) {
    sub_main_002A1120(param_2 + 0x1e);
  }
  iVar2 = sub_main_004AAE90(param_2,0x400);
  bVar14 = iVar2 != 0;
  iVar2 = sub_main_004AAE90(param_2,0x2000);
  if (iVar2 != 0) {
    bVar14 = bVar14 + 1;
  }
  iVar2 = sub_main_004AAE90(param_2,0x800);
  if (iVar2 != 0) {
    bVar14 = bVar14 + 1;
  }
  iVar2 = sub_main_004AAE90(param_2,0x200);
  if (iVar2 != 0) {
    bVar14 = 2;
  }
  iVar2 = sub_main_004AAE90(param_2,0x1000);
  uVar12 = data_00266780;
  if (iVar2 == 0) {
    if (bVar14 <= 2) goto LAB_00265bb0;
    bVar14 = 2;
LAB_00265be0:
    iVar2 = sub_main_004AAE90(param_2,4);
    if (iVar2 == 0) { uStack_a0[0] = uVar12; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
  }
  else {
    bVar14 = 2;
LAB_00265bb0:
    if (bVar14 == 0) {
      uStack_a0[0] = data_00612568;
      sub_main_00173464(piStack_30,&uStack_a0[0]);
      return;
    }
    if (bVar14 == 2) goto LAB_00265be0;
  }
  iVar2 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar2 == 0) {
    uStack_a0[0] = uVar12;
    sub_main_00173464(piStack_30,&uStack_a0[0]);
    return;
  }
  iVar2 = sub_main_004AAE90(param_2,8);
  uVar12 = (uint)(iVar2 == 0);
  if ((iVar2 != 0) && (iVar2 = sub_main_004AAE90(param_2,0x200), iVar2 != 0)) {
    if (*(char *)(*data_00612588 + 4) == '\x01') {
      uVar12 = 0x10;
    }
    else if (*(char *)(*data_00612588 + 4) == '\x02') {
      uVar12 = 0x20;
    }
  }
  iVar2 = sub_main_004AAE90(param_2,0x4000);
  if (iVar2 != 0) {
    uVar12 = uVar12 | 2;
  }
  iVar2 = sub_main_004AAE90(param_2,0x10);
  if (iVar2 != 0) {
    uVar12 = uVar12 | 8;
  }
  iVar2 = (**(code **)(*param_2 + 0x1c))(param_2);
  uVar7 = data_0026678C;
  if ((((iVar2 == 0) && ((int *)param_2[0x1f] != (int *)0x0)) &&
      (iVar2 = (**(code **)(*(int *)param_2[0x1f] + 0x40))((int *)param_2[0x1f]), iVar2 == 0)) &&
     ((1 < bVar14 && (*(char *)(iStack_28 + 0x3a) != '\0')))) {
    iVar11 = 0;
    iVar2 = sub_main_004AAE90(param_2,0x800);
    if (iVar2 != 0) {
      iVar11 = 2;
    }
    iVar2 = sub_main_004AAE90(param_2,0x400);
    if (iVar2 != 0) {
      iVar11 = iVar11 + 2;
    }
    iVar2 = sub_main_004AAE90(param_2,0x200);
    if (iVar2 != 0) {
      sub_main_0053B058(&uStack_a0[0]);
      iVar2 = sub_main_00239198(&uStack_a0[0]);
      iVar11 = iVar11 + iVar2 * 2 + -2;
      sub_main_0053B0D0(&uStack_a0[0]);
    }
    iVar2 = sub_main_004AAE90(param_2,0x1000);
    if (iVar2 != 0) {
      sub_main_0053B058(&uStack_a0[0]);
      iVar2 = sub_main_00239198(&uStack_a0[0]);
      iVar11 = iVar11 + iVar2 * 2 + -2;
      sub_main_0053B0D0(&uStack_a0[0]);
    }
    if (iVar11 != 0) {
      iVar11 = iVar11 + *((u32 *)"...");
    }
    iVar2 = sub_main_0026BDA4(data_00266794,iVar11);
    if (iVar2 == 0) { uStack_a0[0] = uVar7; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
  }
  iVar2 = sub_main_004AAE90(param_2,0x800);
  uVar1 = data_0026679C;
  uVar10 = data_0066AB78;
  uVar13 = data_0066AB78 - 2;
  if (iVar2 != 0) {
    iVar2 = param_2[0x1b];
    piVar3 = (int *)0x0;
    if (iVar2 != 0) {
      piVar3 = *(int **)(iVar2 + 0x120);
    }
    if ((iVar2 != 0 && piVar3 != (int *)0x0) &&
       (uVar4 = (**(code **)(*piVar3 + 0x18))(piVar3), uVar4 < *(byte *)(param_2 + 0x24)))
    { uStack_a0[0] = uVar10; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
    if (((int *)param_2[0x1f] != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)param_2[0x1f] + 0x40))((int *)param_2[0x1f]), iVar2 == 0)) {
      iVar11 = param_2[0x1b];
      bVar15 = (uVar12 & 1) != 0;
      iVar2 = 0;
      if (iVar11 != 0 && bVar15) {
        iVar2 = *(int *)(iVar11 + 0x120);
      }
      if ((iVar11 != 0 && bVar15) && iVar2 != 0) {
        uVar5 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(data_002667A0,4,uVar5);
        uVar4 = sub_main_0021D38C(*(undefined4 *)(iVar11 + 0x120),(char)param_2[0x24]);
        if (*(uint *)(iVar2 + 0x60) <= uVar4) { uStack_a0[0] = uVar13; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
      }
    }
    uStack_80[0] = param_2[0x1c];
    uStack_a0[0] = uVar12;
    sub_main_00266894(&iStack_8c,param_2,iStack_28,&uStack_80[0]);
    iStack_9c = iStack_8c;
    uStack_98 = uStack_88;
    uStack_94 = uStack_84;
    uStack_90 = uVar7;
    piVar3 = (int *)sub_main_00173464(auStack_7c,&uStack_90);
    if (iStack_9c == *piVar3) { uStack_a0[0] = uVar7; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
    iVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_9c);
    if (iVar2 == 0) { uStack_a0[0] = uVar1; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
  }
  iVar2 = sub_main_004AAE90(param_2,0x400);
  if (iVar2 != 0) {
    if (param_2[0x1f] == 0) {
      uStack_a0[0] = data_006699FC;
      sub_main_00173464(piStack_30,&uStack_a0[0]);
      return;
    }
    iVar2 = sub_main_004AAE90(param_2,4);
    if (iVar2 == 0) {
      uStack_a0[0] = *(uint *)(param_2[0x1f] + 0x20);
      sub_main_002A1704(param_2 + 0x1a,&uStack_a0[0]);
    }
    piVar3 = *(int **)(*(int *)(param_2[0x1f] + 0x1c) + 0x120);
    if ((piVar3 != (int *)0x0) &&
       (uVar4 = (**(code **)(*piVar3 + 0x18))(piVar3), uVar4 < *(byte *)(param_2 + 0x24))) {
      uStack_a0[0] = uVar10;
      sub_main_00173464(piStack_30,&uStack_a0[0]);
      return;
    }
    if (((int *)param_2[0x1f] != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)param_2[0x1f] + 0x40))((int *)param_2[0x1f]), iVar2 == 0)) {
      iVar2 = param_2[0x1f];
      bVar15 = (uVar12 & 1) != 0;
      iVar11 = *(int *)(iVar2 + 0x1c);
      if (bVar15) {
        iVar2 = *(int *)(iVar11 + 0x120);
      }
      if (bVar15 && iVar2 != 0) {
        uVar5 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(data_002667A0,4,uVar5);
        uVar4 = sub_main_0021D38C(*(undefined4 *)(iVar11 + 0x120),(char)param_2[0x24]);
        if (*(uint *)(iVar2 + 0x60) <= uVar4) {
          uStack_a0[0] = uVar13;
          sub_main_00173464(piStack_30,&uStack_a0[0]);
          return;
        }
      }
    }
    uStack_90 = *(uint *)(param_2[0x1f] + 0x20);
    uStack_a0[0] = uVar12;
    sub_main_00266894(&iStack_8c,param_2,iStack_28,&uStack_90);
    uStack_80[0] = uVar7;
    iStack_9c = iStack_8c;
    uStack_98 = uStack_88;
    uStack_94 = uStack_84;
    piVar3 = (int *)sub_main_00173464(auStack_7c,&uStack_80[0]);
    if (iStack_9c == *piVar3) {
      uStack_a0[0] = uVar7;
      sub_main_00173464(piStack_30,&uStack_a0[0]);
      return;
    }
    iVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_9c);
    if (iVar2 == 0) { uStack_a0[0] = uVar1; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
  }
  iVar2 = sub_main_004AAE90(param_2,0x2000);
  if (iVar2 != 0) {
    iVar11 = sub_main_004AAE90(param_2,4);
    iVar2 = data_005D961C;
    if (iVar11 == 0) {
      iVar11 = sub_main_00171F48();
      if (iVar11 == 0) {
        piVar3 = (int *)(iVar2 + 0xc);
      }
      else {
        piVar3 = (int *)(*(int *)(iVar2 + 8) + iVar11 * 4);
      }
      iStack_9c = *piVar3;
      sub_main_002A1704(param_2 + 0x1a,&iStack_9c);
    }
    iVar2 = data_005D961C;
    iVar11 = sub_main_00171F48();
    if (iVar11 == 0) {
      puVar6 = (uint *)(iVar2 + 0xc);
    }
    else {
      puVar6 = (uint *)(*(int *)(iVar2 + 8) + iVar11 * 4);
    }
    uStack_90 = *puVar6;
    uStack_a0[0] = uVar12;
    sub_main_00266894(&iStack_9c,param_2,iStack_28,&uStack_90);
    iStack_8c = iStack_9c;
    uStack_88 = uStack_98;
    uStack_84 = uStack_94;
    iVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_8c);
    if (iVar2 == 0) { uStack_a0[0] = uVar1; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
  }
  bVar15 = false;
  iVar2 = sub_main_004AAE90(param_2,0x1000);
  if (iVar2 != 0) {
    sub_main_0053AFD8(&iStack_9c,1);
    sub_main_002391D8(&iStack_9c);
    uVar5 = data_005D6524;
    iVar2 = data_002667AC;
    while (iStack_8c != 0) {
      if ((*(int **)(uStack_90 + 0x120) != (int *)0x0) &&
         (uVar7 = (**(code **)(**(int **)(uStack_90 + 0x120) + 0x18))(*(int **)(uStack_90 + 0x120)),
         uVar7 < *(byte *)(param_2 + 0x24))) {
        auStack_54[0] = uVar10;
        sub_main_00173464(&iStack_48,auStack_54);
        iStack_9c = iVar2;
        sub_main_002392E0(&iStack_9c,0);
        iVar2 = sub_main_0024FB14(auStack_70);
        *(undefined4 *)(iVar2 + -0x2c) = uVar5;
        sub_main_002392E0((undefined4 *)(iVar2 + -0x2c),0);
        auStack_54[1] = 0;
        sub_main_002A1704(iVar2 + -0x24,auStack_54 + 1);
        _ZN22Unk_main_Base_002A146CD1Ev(iVar2 + -0x24);
        *piStack_30 = iStack_48;
        piStack_30[1] = iStack_44;
        piStack_30[2] = iStack_40;
        return;
      }
      if (((((int *)param_2[0x1f] != (int *)0x0) &&
           (iVar11 = (**(code **)(*(int *)param_2[0x1f] + 0x40))((int *)param_2[0x1f]), iVar11 == 0)) &&
          (iStack_58 = sub_main_004ACA78(&iStack_9c), (uVar12 & 1) != 0)) &&
         (*(int *)(iStack_58 + 0x120) != 0)) {
        uVar8 = sub_main_00171F48();
        iStack_48 = sub_main_001712AC(data_002667A0,4,uVar8);
        uVar7 = sub_main_0021D38C(*(undefined4 *)(iStack_58 + 0x120),(char)param_2[0x24]);
        if (*(uint *)(iStack_48 + 0x60) <= uVar7) {
          auStack_54[0] = uVar13;
          sub_main_00173464(&iStack_48,auStack_54);
          iStack_9c = iVar2;
          sub_main_002392E0(&iStack_9c);
          iVar2 = sub_main_0024FB14(auStack_70);
          *(undefined4 *)(iVar2 + -0x2c) = uVar5;
          sub_main_002392E0((undefined4 *)(iVar2 + -0x2c),0);
          auStack_54[1] = 0;
          sub_main_002A1704(iVar2 + -0x24,auStack_54 + 1);
          _ZN22Unk_main_Base_002A146CD1Ev(iVar2 + -0x24);
          *piStack_30 = iStack_48;
          piStack_30[1] = iStack_44;
          piStack_30[2] = iStack_40;
          return;
        }
      }
      sub_main_00238F30(&iStack_9c,0);
    }
    sub_main_002391D8(&iStack_9c);
    iVar2 = data_002667B4;
    while (iStack_8c != 0) {
      iStack_58 = iStack_8c;
      uStack_a0[0] = uVar12;
      sub_main_00266894(auStack_54 + 2,param_2,iStack_28,&iStack_58);
      uVar7 = auStack_54[2];
      iStack_40 = iVar2;
      piVar3 = (int *)sub_main_00173464(auStack_3c,&iStack_40);
      if (uVar7 == *piVar3) {
        bVar15 = true;
      }
      sub_main_00238F30(&iStack_9c,0);
    }
    sub_main_0053B0D0(&iStack_9c);
  }
  iVar2 = sub_main_004AAE90(param_2,0x200);
  if (iVar2 != 0) {
    iVar11 = param_2[0x1f];
    iVar2 = *(int *)(*(int *)(iVar11 + 0x48) + 8);
    while (iVar2 != *(int *)(iVar11 + 0x48)) {
      piVar3 = *(int **)(*(int *)(iVar2 + 0x14) + 0x120);
      if (piVar3 != (int *)0x0) {
        uVar7 = (**(code **)(*piVar3 + 0x18))(piVar3);
        if (uVar7 < *(byte *)(param_2 + 0x24)) { uStack_a0[0] = uVar10; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
        iVar9 = *(int *)(iVar2 + 0xc);
        if (*(int *)(iVar2 + 0xc) == 0) {
          iVar9 = *(int *)(iVar2 + 4);
          if (iVar2 == *(int *)(iVar9 + 0xc)) {
            do {
              iVar2 = iVar9;
              iVar9 = *(int *)(iVar2 + 4);
            } while (iVar2 == *(int *)(iVar9 + 0xc));
          }
          if (*(int *)(iVar2 + 0xc) != iVar9) {
            iVar2 = iVar9;
          }
        }
        else {
          do {
            iVar2 = iVar9;
            iVar9 = *(int *)(iVar2 + 8);
          } while (*(int *)(iVar2 + 8) != 0);
        }
      }
    }
    if ((((int *)param_2[0x1f] != (int *)0x0) &&
        (iVar2 = (**(code **)(*(int *)param_2[0x1f] + 0x40))((int *)param_2[0x1f]), iVar2 == 0)) &&
       (iVar2 = param_2[0x1f], (uVar12 & 1) != 0)) {
      uVar5 = sub_main_00171F48();
      iVar11 = sub_main_001712AC(data_002667A0,4,uVar5);
      uVar7 = *(uint *)(iVar11 + 0x60);
      iVar11 = *(int *)(*(int *)(iVar2 + 0x48) + 8);
      while (iVar11 != *(int *)(iVar2 + 0x48)) {
        iVar9 = *(int *)(*(int *)(iVar11 + 0x14) + 0x120);
        if (iVar9 != 0) {
          uVar10 = sub_main_0021D38C(iVar9,(char)param_2[0x24]);
          if (uVar7 <= uVar10) { uStack_a0[0] = uVar13; sub_main_00173464(piStack_30,&uStack_a0[0]); return; }
          iVar9 = *(int *)(iVar11 + 0xc);
          if (*(int *)(iVar11 + 0xc) == 0) {
            iVar9 = *(int *)(iVar11 + 4);
            if (iVar11 == *(int *)(iVar9 + 0xc)) {
              do {
                iVar11 = iVar9;
                iVar9 = *(int *)(iVar11 + 4);
              } while (iVar11 == *(int *)(iVar9 + 0xc));
            }
            if (*(int *)(iVar11 + 0xc) != iVar9) {
              iVar11 = iVar9;
            }
          }
          else {
            do {
              iVar11 = iVar9;
              iVar9 = *(int *)(iVar11 + 8);
            } while (*(int *)(iVar11 + 8) != 0);
          }
        }
      }
    }
    sub_main_0024539C(param_2[0x1f],param_2[0x1f] + 0x34,iStack_28,uVar12);
  }
  if (!bVar15) {
    uStack_a0[0] = data_002667B8;
    sub_main_00173464(piStack_30,&uStack_a0[0]);
    return;
  }
  uStack_a0[0] = uVar1;
  sub_main_00173464(piStack_30,&uStack_a0[0]);
  return;
}

