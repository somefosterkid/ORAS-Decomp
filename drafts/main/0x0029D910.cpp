//! 0x0029D910 sub_main_0029D910
#include "types.h"
extern "C" void sub_main_002A1DA8();
extern "C" void sub_main_002A1DFC();
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_001722D0(...);
extern "C" void sub_main_0026CBBC(...);
extern "C" undefined4 * sub_main_0026CD7C(...);
extern "C" int sub_main_0028DE60(...);
extern "C" int sub_main_0028E040(...);
extern "C" void sub_main_0056EC30(...);
extern "C" void sub_main_0056ED1C(...);
extern "C" void sub_main_0029D910(u8 *param_1,undefined4 param_2)
{
  u8 *param_1_c = param_1;
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_140 [104];
  undefined1 auStack_d8 [104];
  undefined1 auStack_70 [4];
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  int *piStack_60;
  int iStack_5c;
  int aiStack_50 [3];
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *apiStack_2c [4];
  
  iVar2 = sub_main_001722D0(param_2,0);
  if (iVar2 != 0) {
    piVar7 = *(int **)(iVar2 + 0x10);
    piVar10 = (int *)*piVar7;
    iVar11 = iStack_44;
    while (iStack_44 = (int)piVar10, (int *)iStack_44 != piVar7) {
      sub_main_0056ED1C(&piStack_30,iVar2,&iStack_44);
      piVar10 = piStack_30;
      iVar11 = iStack_44;
    }
    iVar3 = *(int *)(param_1_c + 8);
    iVar5 = *(int *)(param_1_c + 0xc);
    if ((uint)(*(int *)(iVar3 + 0x10) - iVar5) < 4) {
      *(undefined1 *)(param_1_c + 4) = 1;
    }
    else {
      uVar8 = 0;
      puVar4 = (uint *)(*(int *)(iVar3 + 0xC) + *(int *)(iVar3 + 0xc) + iVar5);
      uVar6 = *puVar4;
      bVar1 = *(byte *)((int)puVar4 + 3);
      *(int *)(param_1_c + 0xc) = iVar5 + 4;
      iStack_44 = iVar11;
      while ((uVar8 < (uVar6 & 0xffffff | (uint)bVar1 << 0xC) && (*(char *)(param_1_c + 4) == '\0')))
      {
        sub_main_0026CD7C(auStack_140);
        sub_main_0028DE60(param_1_c,auStack_140);
        if (*(char *)(param_1_c + 4) != '\0') {
          piVar7 = *(int **)(iVar2 + 0x10);
          piVar10 = (int *)*piVar7;
          iVar11 = iStack_40;
          while (iStack_40 = (int)piVar10, (int *)iStack_40 != piVar7) {
            sub_main_0056ED1C(apiStack_2c,iVar2,&iStack_40);
            piVar10 = apiStack_2c[0];
            iVar11 = iStack_40;
          }
          iStack_40 = iVar11;
          sub_main_0028E040(auStack_140);
          return;
        }
        piVar10 = *(int **)(iVar2 + 4);
        iVar11 = *(int *)(iVar2 + 0x10);
        if (piVar10 == (int *)0x0) {
          if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 0xc)) {
            sub_main_0056EC30(iVar2);
          }
          piVar10 = *(int **)(iVar2 + 8);
          *(int **)(iVar2 + 8) = piVar10 + 0x1c;
        }
        else {
          *(int *)(iVar2 + 4) = *piVar10;
        }
        if (piVar10 + 2 != (int *)0x0) {
          sub_main_0026CBBC(piVar10 + 2,auStack_140);
        }
        *piVar10 = iVar11;
        piVar10[1] = *(int *)(iVar11 + 4);
        **(int * * *)(iVar11 + 4) = piVar10;
        *(int **)(iVar11 + 4) = piVar10;
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
        sub_main_0028E040(auStack_140);
        uVar8 = uVar8 + 1;
      }
    }
    return;
  }
  sub_main_0010018C(auStack_70,((int)&sub_main_002A1DA8),0xC,1);
  piVar10 = piStack_60;
  piVar7 = (int *)*piStack_60;
  iVar2 = aiStack_50[0];
  while (aiStack_50[0] = (int)piVar7, (int *)aiStack_50[0] != piVar10) {
    sub_main_0056ED1C(&piStack_38,auStack_70,aiStack_50);
    piVar7 = piStack_38;
    iVar2 = aiStack_50[0];
  }
  iVar11 = *(int *)(param_1_c + 8);
  iVar3 = *(int *)(param_1_c + 0xc);
  aiStack_50[0] = iVar2;
  if ((uint)(*(int *)(iVar11 + 0x10) - iVar3) < 4) {
    *(undefined1 *)(param_1_c + 4) = 1;
  }
  else {
    uVar8 = 0;
    puVar4 = (uint *)(*(int *)(iVar11 + 0xC) + *(int *)(iVar11 + 0xc) + iVar3);
    uVar6 = *puVar4;
    bVar1 = *(byte *)((int)puVar4 + 3);
    *(int *)(param_1_c + 0xc) = iVar3 + 4;
    while ((uVar8 < (uVar6 & 0xffffff | (uint)bVar1 << 0xC) && (*(char *)(param_1_c + 4) == '\0'))) {
      sub_main_0026CD7C(auStack_d8);
      sub_main_0028DE60(param_1_c,auStack_d8);
      piVar10 = piStack_60;
      if (*(char *)(param_1_c + 4) != '\0') {
        piVar7 = (int *)*piStack_60;
        piVar10 = piStack_3c;
        while (piStack_3c = piVar7, piStack_3c != piStack_60) {
          sub_main_0056ED1C(&piStack_34,auStack_70,&piStack_3c);
          piVar7 = piStack_34;
          piVar10 = piStack_3c;
        }
        piStack_3c = piVar10;
        sub_main_0028E040(auStack_d8);
        break;
      }
      if (puStack_6c == (undefined4 *)0x0) {
        if (puStack_68 == puStack_64) {
          sub_main_0056EC30(auStack_70,0);
        }
        puVar9 = puStack_68;
        puStack_68 = puStack_68 + 0x1c;
      }
      else {
        puVar9 = puStack_6c;
        puStack_6c = (undefined4 *)*puStack_6c;
      }
      if (puVar9 + 2 != (undefined4 *)0x0) {
        sub_main_0026CBBC(puVar9 + 2,auStack_d8);
      }
      *(int * *)puVar9 = piVar10;
      puVar9[1] = piVar10[1];
      *(undefined4 **)piVar10[1] = puVar9;
      piVar10[1] = (int)puVar9;
      iStack_5c = iStack_5c + 1;
      sub_main_0028E040(auStack_d8);
      uVar8 = uVar8 + 1;
    }
  }
  __aeabi_vec_dtor(auStack_70,((int)&sub_main_002A1DFC),0xC,1);
  return;
}

