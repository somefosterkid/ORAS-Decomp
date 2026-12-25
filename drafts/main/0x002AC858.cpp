//! 0x002AC858 sub_main_002AC858
#include "types.h"
struct Unk_Stream;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(uint * *);
extern "C" u8 *sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_00173214(int *, int, int);
extern "C" undefined4 sub_main_00173244(void);
extern "C" int * sub_main_00173464(...);
extern "C" int sub_main_0017363C(uint **);
extern "C" int sub_main_001736A0(uint **, int);
extern "C" int *sub_main_001792E0(void);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 sub_main_00179A88(Unk_Stream *s);
extern "C" u8 *sub_main_0018490C(u32 size);
extern "C" void sub_main_00230C08(...);
extern "C" void sub_main_00230E0C(u8 *, int, int *, int);
extern "C" int sub_main_002A239C(void* a);
extern "C" void sub_main_002A59C8(u8 *);
extern "C" int sub_main_002A5A78(u8 *, u8 *);
extern "C" undefined4 sub_main_002A6610(void);
extern "C" void sub_main_002AAFA8(uint * *, u8 *, int);
extern "C" u8 *sub_main_004B14CC(u8 *);
extern "C" void sub_main_0055B524(uint *);
extern uint ** data_002ABA60;
extern int data_002ABA64;
extern int * data_002ABA68;
extern uint * data_002ABA6C;
extern int data_002ABA70;
extern u32 * data_002ABA74;
extern uint data_002ABA78;
extern uint * data_002ABA7C;
extern int data_002AC9B0;
extern int data_002AC9B4[];
extern int data_002AC9B8;
extern int data_002AC9BC;
extern "C" void sub_main_002AC858(uint *param_1,u8 *param_2,u8 *param_3,uint *param_4)
{
  undefined1 uVar1;
  uint **ppuVar2;
  uint *puVar3;
  u8 *iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  u8 *iVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  u8 **puStack_90;
  undefined4 uStack_8c;
  uint **appuStack_88 [3];
  uint uStack_7c;
  u8 *uStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint uStack_6c;
  uint *apuStack_68 [2];
  uint uStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint uStack_54;
  uint *apuStack_50 [2];
  undefined1 auStack_48 [4];
  uint **appuStack_44 [2];
  uint uStack_3c;
  uint **appuStack_38 [3];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  
  puVar7 = (undefined4 *)((int)&uStack_2c + 4);
  if ((*(ushort *)(param_2 + 0x30) & 1) == 0) {
    uStack_2c = ((ulonglong)(data_002AC9B8) << 32 | (ulonglong)(u32)((undefined4)uStack_2c));
LAB_002ac79c:
    sub_main_00173464(param_1,puVar7);
    return;
  }
  iVar4 = sub_main_004B14CC(param_2);
  if (iVar4 != 0) {
    uVar5 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(data_002AC9B0,4,uVar5);
    iVar11 = *(u8 * *)(iVar4 + 0x24);
    iVar4 = sub_main_0018490C(0x20);
    if (iVar4 == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)sub_main_001792E0();
      *(int * *)piVar12 = data_002AC9B4;
      uVar5 = sub_main_00173244();
      sub_main_00173214(piVar12,uVar5,0);
    }
    uVar5 = sub_main_00179A88((Unk_Stream *)param_3);
    sub_main_002A239C(piVar12);
    uVar1 = *(undefined1 *)(param_3 + 0x39);
    *(undefined1 *)(iVar11 + 100) = 1;
    uStack_2c = (ulonglong)((ulonglong)(uVar1) << 32 | (ulonglong)(u32)((undefined4)uStack_2c));
    uStack_24 = 1;
    sub_main_00230E0C(iVar11,0,piVar12,*(undefined1 *)(param_3 + 0x38));
    *(undefined1 *)(iVar11 + 100) = 0;
    puVar9 = (uint *)(piVar12 + 1);
    do {
      uVar6 = *puVar9 - 1;
      bVar13 = (bool)((void)(puVar9), 1);
    } while (!bVar13);
    *puVar9 = uVar6;
    bVar13 = uVar6 == 0;
    if (bVar13) {
      uVar6 = (uint)*(byte *)(piVar12 + 2);
    }
    if (bVar13 && uVar6 == 0) {
      *(undefined1 *)(piVar12 + 2) = 1;
      (**(code **)(*piVar12 + 4))(piVar12);
    }
    puVar7 = auStack_20;
    auStack_20[0] = data_002AC9BC;
    goto LAB_002ac79c;
  }
  uVar5 = sub_main_002A6610();
  sub_main_001736A0((uint **)appuStack_88,uVar5);
  ppuVar2 = data_002ABA60;
  if ((*(int **)(param_2 + 0x120) == (int *)0x0) ||
     (iVar4 = (u8 *)((**(code **)(**(int **)(param_2 + 0x120) + 0x2c))(*(int **)(param_2 + 0x120))), iVar4 == 0)) {
    puStack_90 = (u8 **)(data_002ABA6C);
    sub_main_00173464(&uStack_7c,&puStack_90);
    appuStack_88[0] = ppuVar2;
    sub_main_0017363C((uint **)appuStack_88);
    *param_1 = uStack_7c;
    ((u8 * *)param_1)[1] = uStack_78;
    param_1[2] = (uint)puStack_74;
    return;
  }
  uVar5 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    uVar5 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
    iVar4 = *(u8 * *)(iVar4 + 0x2c);
  }
  piVar12 = data_002ABA68;
  if (*(int *)(iVar4 + 0x10) == 0) goto LAB_002ab228;
  if (((uint)param_4 & 1) == 0) {
    uVar5 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      uVar5 = sub_main_00171F48();
      iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
      iVar4 = *(u8 * *)(iVar4 + 0x2c);
    }
    if (*(char *)(iVar4 + 0x14) == '\0') goto LAB_002ab228;
    if (*(char *)(*piVar12 + 4) == '\x01' || *(char *)(*piVar12 + 4) == '\x02') {
      if (((uint)param_4 & 0x30) == 0) goto LAB_002ab228;
    }
    else {
      uVar5 = sub_main_00171F48();
      iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        uVar5 = sub_main_00171F48();
        iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
        iVar4 = *(u8 * *)(iVar4 + 0x2c);
      }
      if ((~*(uint *)(iVar4 + 4) & 1) == 0) goto LAB_002ab320;
    }
    iVar4 = param_2 + 0x1c0;
  }
  else {
    if (*(char *)(param_3 + 0x38) != '\0') goto LAB_002ab228;
LAB_002ab320:
    iVar4 = param_2 + 0x168;
  }
  if (iVar4 == 0) {
LAB_002ab228:
    uVar10 = *(undefined4 *)(param_2 + 0x120);
    uVar5 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
    puStack_90 = (u8 **)(param_4);
    sub_main_00230C08(&uStack_7c,*(undefined4 *)(iVar4 + 0x24),uVar10,param_3);
    appuStack_88[0] = ppuVar2;
    sub_main_0017363C((uint **)appuStack_88);
    *param_1 = uStack_7c;
    ((u8 * *)param_1)[1] = uStack_78;
    param_1[2] = (uint)puStack_74;
    return;
  }
  iVar11 = *(u8 * *)(*(int *)(iVar4 + 0x10) + 0x10);
  if ((iVar11 != (u8 *)(4)) &&
     ((((uint)param_4 & 8) != 0 && ((uint)param_4 & 1) != 0 ||
      (data_002ABA70 < (uint)(iVar11 + *(int *)(*(int *)(param_3 + 8) + 0x10)))))) {
    uStack_8c = 1;
    if (*data_002ABA74 == '\0') {
      sub_main_002AAFA8(&puStack_74,param_2,1);
    }
    else {
      uVar5 = sub_main_002A6610();
      sub_main_001736A0((uint **)appuStack_44,uVar5);
      sub_main_002AAFA8(&puStack_5c,param_2,uStack_8c);
      appuStack_44[0] = ppuVar2;
      sub_main_0017363C((uint **)appuStack_44);
      puStack_74 = puStack_5c;
      puStack_70 = puStack_58;
      uStack_6c = uStack_54;
    }
    puStack_90 = (u8 **)(puStack_74);
    uStack_78 = *(u8 * *)&data_002ABA78;
    piVar12 = (int *)sub_main_00173464(apuStack_50,&uStack_78);
    if (puStack_90 == (u8 **)((uint *)*piVar12)) {
      if (*(char *)(param_3 + 0x3a) == '\0') {
        uVar10 = *(undefined4 *)(param_2 + 0x120);
        uVar5 = sub_main_00171F48();
        iVar4 = sub_main_001712AC(data_002ABA64,4,uVar5);
        puStack_90 = (u8 **)(param_4);
        sub_main_00230C08(&puStack_74,*(undefined4 *)(iVar4 + 0x24),uVar10,param_3);
        appuStack_88[0] = ppuVar2;
        sub_main_0017363C((uint **)appuStack_88);
        *param_1 = (uint)puStack_74;
        param_1[1] = (uint)puStack_70;
        param_1[2] = uStack_6c;
        return;
      }
      uStack_7c = data_002ABA78;
      sub_main_00173464(&uStack_60,&uStack_7c);
      appuStack_88[0] = ppuVar2;
      sub_main_0017363C((uint **)appuStack_88);
      *param_1 = uStack_60;
      param_1[1] = (uint)puStack_5c;
      param_1[2] = (uint)puStack_58;
      return;
    }
  }
  if (((uint)param_4 & 8) != 0) goto LAB_002ab228;
  if (*(int *)(*(int *)(iVar4 + 0x10) + 0x10) == 4) {
    sub_main_00163BAC(&puStack_70);
    *(uint **)(iVar4 + 0x48) = puStack_70;
    *(uint *)(iVar4 + 0x4c) = uStack_6c;
    puStack_58 = (uint *)((u32)(((u32)((ulonglong)(puStack_58) >> 8) & 0xffffff)) << 8 | (u32)(u8)(0xf));
    puStack_74 = (uint *)(iVar4 + 8);
    apuStack_68[0] = (uint *)((uint)apuStack_68[0] & 0xffffff00);
    sub_main_001797E4(puStack_74,apuStack_68,1);
    sub_main_001797E4(puStack_74,&puStack_58,1);
    *(undefined1 *)(iVar4 + 0x41) = *(undefined1 *)(param_3 + 0x39);
    *(undefined1 *)(iVar4 + 0x42) = *(undefined1 *)(param_3 + 0x3a);
  }
  *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) | (uint)param_4;
  sub_main_002A5A78(iVar4 + 8,param_3);
  if (*(char *)(param_3 + 0x39) == '\x01') {
    *(undefined1 *)(iVar4 + 0x41) = 1;
  }
  appuStack_38[0] = apuStack_50;
  if (*(char *)(param_3 + 0x3a) == '\0') {
    *(undefined1 *)(iVar4 + 0x42) = 0;
  }
  uVar5 = sub_main_00171F48();
  iVar11 = sub_main_001712AC(data_002ABA64,4,uVar5);
  if (iVar11 == 0) {
    iVar11 = 0;
  }
  else {
    uVar5 = sub_main_00171F48();
    iVar11 = sub_main_001712AC(data_002ABA64,4,uVar5);
    iVar11 = *(u8 * *)(iVar11 + 0x2c);
  }
  puVar8 = *(uint **)(iVar11 + 0x28);
  bVar13 = true;
  puVar9 = puVar8;
  puVar3 = (uint *)puVar8[1];
  while (puVar3 != (uint *)0x0) {
    bVar13 = param_2 < (u8 *)(puVar3[4]);
    puVar9 = puVar3;
    if (bVar13) {
      puVar3 = (uint *)puVar3[2];
    }
    else {
      puVar3 = (uint *)puVar3[3];
    }
  }
  uStack_78 = param_2;
  if (*(char *)(iVar11 + 0x30) == '\0') {
    puVar3 = puVar9;
    if (bVar13) {
      if (puVar9 == (uint *)puVar8[2]) goto LAB_002ab684;
      if (((char)*puVar9 == '\0') && (*(uint **)(puVar9[1] + 4) == puVar9)) {
        puVar3 = (uint *)puVar9[3];
      }
      else {
        puVar3 = (uint *)puVar9[2];
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)puVar9[1];
          puVar8 = puVar3;
          if (puVar9 == (uint *)puVar3[2]) {
            do {
              puVar3 = (uint *)puVar8[1];
              bVar13 = puVar8 == (uint *)puVar3[2];
              puVar8 = puVar3;
            } while (bVar13);
          }
        }
        else {
          for (puVar9 = (uint *)puVar3[3]; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[3]) {
            puVar3 = puVar9;
          }
        }
      }
    }
    if (param_2 <= (u8 *)(puVar3[4])) {
      uStack_54 = uStack_54 & 0xffffff00;
      puStack_58 = puVar3;
      goto LAB_002ab69c;
    }
  }
LAB_002ab684:
  puStack_90 = &uStack_78;
  sub_main_0055B524((uint *)(apuStack_68));
  puStack_58 = apuStack_68[0];
  uStack_54 = ((u32)(((u32)((ulonglong)(uStack_54) >> 8) & 0xffffff)) << 8 | (u32)(u8)(1));
LAB_002ab69c:
  puVar9 = data_002ABA7C;
  apuStack_50[0] = puStack_58;
  *(undefined1 *)(appuStack_38[0] + 1) = (undefined1)uStack_54;
  if (*(int *)(*(int *)(iVar4 + 0x10) + 0x10) != 4) {
    uVar5 = sub_main_00171F48();
    iVar11 = sub_main_001712AC(data_002ABA64,4,uVar5);
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else {
      uVar5 = sub_main_00171F48();
      iVar11 = sub_main_001712AC(data_002ABA64,4,uVar5);
      iVar11 = *(u8 * *)(iVar11 + 0x2c);
    }
    iVar11 = *(u8 * *)(iVar11 + 8);
    if (((iVar11 != 0) &&
        (sub_main_00163BAC((uint **)(&puStack_90)), iVar11 < (u8 *)puStack_90 - *(int *)(iVar4 + 0x48))) ||
       (data_002ABA70 < *(uint *)(*(int *)(iVar4 + 0x10) + 0x10))) {
      if (*data_002ABA74 == '\0') {
        sub_main_002AAFA8(&puStack_74,param_2,1);
      }
      else {
        uVar5 = sub_main_002A6610();
        sub_main_001736A0((uint **)appuStack_38,uVar5);
        sub_main_002AAFA8(&puStack_5c,param_2,1);
        appuStack_38[0] = ppuVar2;
        sub_main_0017363C((uint **)appuStack_38);
        puStack_74 = puStack_5c;
        puStack_70 = puStack_58;
        uStack_6c = uStack_54;
      }
      puVar3 = puStack_74;
      uVar14 = ((ulonglong)(uStack_6c) << 32 | (ulonglong)(u32)(puStack_70));
      uStack_3c = data_002ABA78;
      piVar12 = (int *)sub_main_00173464(auStack_48,&uStack_3c);
      if (puVar3 == (uint *)*piVar12) {
        if (*(uint *)(*(int *)(iVar4 + 0x10) + 0x10) <= data_002ABA70) {
          apuStack_68[0] = puVar9;
          sub_main_00173464(&puStack_74,apuStack_68);
          appuStack_88[0] = ppuVar2;
          sub_main_0017363C((uint **)appuStack_88);
          *param_1 = (uint)puStack_74;
          param_1[1] = (uint)puStack_70;
          param_1[2] = uStack_6c;
          return;
        }
        *(undefined1 *)(iVar4 + 0x41) = 0;
        sub_main_002A59C8(iVar4 + 8);
        *(undefined4 *)(iVar4 + 0x50) = 0;
      }
      appuStack_88[0] = ppuVar2;
      sub_main_0017363C((uint **)appuStack_88);
      *param_1 = (uint)puVar3;
      param_1[1] = (uint)uVar14;
      param_1[2] = (uint)((ulonglong)uVar14 >> 0x20);
      return;
    }
  }
  puStack_90 = (u8 **)(puVar9);
  sub_main_00173464(&puStack_74,&puStack_90);
  appuStack_88[0] = ppuVar2;
  sub_main_0017363C((uint **)appuStack_88);
  *param_1 = (uint)puStack_74;
  param_1[1] = (uint)puStack_70;
  param_1[2] = uStack_6c;
  return;
}

