//! 0x0021FDA0 sub_main_0021FDA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016F8D0(uint *, int *, uint *);
extern "C" int sub_main_00184910(u32 size);
extern "C" int sub_main_0018BF44(void);
extern "C" void sub_main_0021ACF4(uint *, int *, int *);
extern "C" void sub_main_0021F79C(uint *, int *, u8 *, int);
extern "C" void sub_main_0022003C(...);
extern "C" int sub_main_0026BDA4(...);
extern "C" int *sub_main_0027837C(int, int *, int, int);
extern "C" int sub_main_002B06AC(int *, u8 *);
extern "C" int *sub_main_002B07B0(int, int *, int, int);
extern uint data_00220220;
extern int data_00220224;
extern int data_00220228;
extern u32 * data_0022022C;
extern uint data_00220230;
extern uint data_00220234;
extern uint data_00220238;
extern uint data_0022023C;
extern "C" void sub_main_0021FDA0(uint *param_1,int *param_2,u8 *param_3,uint param_4,int param_5, undefined4 param_6,uint param_7)
{
  uint uVar1;
  int iVar2; u8 *iVar2_p;
  u32 iVar2_s2;
  int iVar3;
  int *piVar4;
  unsigned int uVar5; u8 *uVar5_p;
  code *pcVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10; u8 *uVar10_p; u8 *uVar10_p2; u8 *uVar10_p3; u8 *uVar10_p4;
  bool bVar11;
  u8 *uStack_48; u8 *uStack_48_p; u8 *uStack_48_p2;
  uint uStack_44; u8 *uStack_44_p;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar2 = (**(code **)(*param_2 + 0x2c))(param_2);
  uVar7 = data_00220220;
  if ((iVar2 == 0) &&
     (iVar2_s2 = (**(code **)(*param_2 + 0x30))(param_2), uVar10 = data_00220230, iVar2_s2 == 0)) {
    ((u8 * *)param_1)[2] = (u8 *)(0x6f);
    *(u8 * *)param_1 = (u8 *)(uVar10);
    param_1[1] = uVar7;
    return;
  }
  if (((*(byte *)(param_3 + 0x1c) & 4) != 0) &&
     (iVar2 = sub_main_0026BDA4(data_00220228,*(undefined4 *)(data_00220224 + 0x88)), iVar2 == 0))
  goto sub_main_0022003C;
  iVar3 = sub_main_0018BF44();
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0xa0);
  }
  uStack_30 = *(undefined4 *)(iVar2 + 100);
  iVar3 = sub_main_0018BF44();
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0xa0);
  }
  iVar2_p = *(u8 * *)(iVar2 + 100);
  uVar10_p = (u8 *)iVar2_p - 0x40;
  iVar3 = sub_main_0018BF44();
  piVar4 = (int *)0x0;
  if (iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 0xa0);
  }
  iVar3 = (**(code **)(*piVar4 + 0x2c))(piVar4);
  if (*(char *)(iVar3 + 8) == '\0') {
    iVar3 = sub_main_0018BF44();
    piVar4 = (int *)0x0;
    if (iVar3 != 0) {
      piVar4 = *(int **)(iVar3 + 0xa0);
    }
    iVar3 = (**(code **)(*piVar4 + 0x28))(piVar4);
    if (((*(char *)(iVar3 + 4) != '\0') || ((char)param_2[0x53] == '\0')) ||
       (((char)param_2[0x53] == '\x01' && ((param_2[0x54] & 0xffU) == 0)))) {
      uVar10_p2 = (u8 *)iVar2_p - 100;
    }
  }
  else {
    uVar10_p4 = (u8 *)uVar10_p2 - *data_0022022C;
  }
  uVar9 = 0;
  if ((param_4 & 1) != 0) {
    uVar9 = 0x60;
  }
  if ((param_4 & 2) != 0) {
    uVar9 = uVar9 | 0x100;
  }
  if ((param_4 & 0x10) != 0) {
    uVar9 = uVar9 | 0x200;
  }
  if ((param_4 & 0x20) != 0) {
    uVar9 = uVar9 | 0x400;
  }
  uVar5 = param_4 & 8;
  if ((param_4 & 4) != 0) {
    uVar9 = uVar9 | 0x800;
  }
  bVar11 = (param_4 & 1) != 0;
  uVar1 = uVar5 >> 3;
  if (bVar11) {
    uVar5_p = *(u8 * *)(param_3 + 0x10);
  }
  if (bVar11 && uVar10_p4 < uVar5_p) {
    param_2[0xc2] = param_2[0xc2] + 1;
    uStack_34 = param_6;
    uStack_38 = param_7;
    uStack_44_p = (u8 *)(2);
    uStack_48_p2 = uVar10_p4;
    uStack_40 = uVar9;
    uStack_3c = uVar1;
    sub_main_0021F79C(param_1,param_2,param_3,uStack_30);
    return;
  }
  if (uVar10_p4 < *(u8 **)(param_3 + 0x10)) {
    param_2[0xac] = param_2[0xac] + 1;
    uVar10_p3 = *(u8 * *)&data_00220234;
    ((u8 * *)param_1)[2] = (u8 *)(0x6f);
    *(u8 * *)param_1 = uVar10_p3;
    param_1[1] = uVar7;
    return;
  }
  if ((*(byte *)(param_3 + 0x1c) & 4) == 0) {
    iVar2 = sub_main_00184910(0x150);
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      uStack_44 = param_7;
      uStack_48_p = param_3;
      piVar4 = (int *)sub_main_002B07B0(iVar2,param_2,2,uVar9);
    }
LAB_0021fe9c:
    if ((param_5 == 0) || (iVar2 = sub_main_002B06AC(piVar4,param_3), iVar2 != 0)) {
      *(char *)(piVar4 + 0x4c) = (char)uVar1;
      *(undefined1 *)(piVar4 + 0x19) = 0;
      *(char *)(piVar4 + 9) = (char)param_2[0x53];
      *(char *)(piVar4 + 0x21) = (char)param_6;
      sub_main_0021ACF4((uint *)(&uStack_48_p),param_2,piVar4);
      uVar10 = (uint)(uStack_48_p);
      if ((int)uStack_48_p < 0) {
        puVar8 = (uint *)(piVar4 + 1);
        do {
          uVar7 = *puVar8 - 1;
          bVar11 = (bool)((void)(puVar8), 1);
        } while (!bVar11);
        *puVar8 = uVar7;
        bVar11 = uVar7 == 0;
        if (bVar11) {
          uVar7 = (uint)*(byte *)(piVar4 + 2);
        }
        if (bVar11 && uVar7 == 0) {
          *(undefined1 *)(piVar4 + 2) = 1;
          (**(code **)(*piVar4 + 4))(piVar4);
        }
        *(u8 * *)param_1 = (u8 *)(uVar10);
        param_1[1] = uStack_44;
        param_1[2] = uStack_40;
        return;
      }
      bVar11 = (*(ushort *)(piVar4 + 0xf) & 0x20) != 0;
      uVar10 = (uint)*(ushort *)(piVar4 + 0xf);
      if (bVar11) {
        uVar10 = param_7;
      }
      if (bVar11 && uVar10 != 0) {
        uStack_40 = param_7;
        uStack_3c = 0;
        sub_main_0016F8D0((uint *)(&uStack_48_p),param_2 + 0xd0,&uStack_40);
        *(undefined4 *)((u8 *)uStack_48_p + 0x14) = 1;
      }
      puVar8 = (uint *)(piVar4 + 1);
      do {
        uVar10 = *puVar8 - 1;
        bVar11 = (bool)((void)(puVar8), 1);
      } while (!bVar11);
      *(u8 * *)puVar8 = (u8 *)(uVar10);
      bVar11 = uVar10 == 0;
      if (bVar11) {
        uVar10 = (uint)*(byte *)(piVar4 + 2);
      }
      if (bVar11 && uVar10 == 0) {
        *(undefined1 *)(piVar4 + 2) = 1;
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      uVar10 = (uint)(*(u8 * *)&data_0022023C);
      ((u8 * *)param_1)[2] = (u8 *)(0x6f);
      *(u8 * *)param_1 = (u8 *)(uVar10);
      param_1[1] = uVar7;
      return;
    }
    puVar8 = (uint *)(piVar4 + 1);
    do {
      uVar10 = *puVar8 - 1;
      bVar11 = (bool)((void)(puVar8), 1);
    } while (!bVar11);
    *(u8 * *)puVar8 = (u8 *)(uVar10);
    bVar11 = uVar10 == 0;
    if (bVar11) {
      uVar10 = (uint)*(byte *)(piVar4 + 2);
    }
    if (!bVar11 || uVar10 != 0) goto sub_main_0022003C;
    *(undefined1 *)(piVar4 + 2) = 1;
    pcVar6 = *(code **)(*piVar4 + 4);
  }
  else {
    if (*(code **)(data_00220224 + 0x74) == (code *)0x0) {
      iVar2 = sub_main_00184910(0x150);
    }
    else {
      iVar2 = (**(code **)(data_00220224 + 0x74))();
    }
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      uStack_44 = param_7;
      uStack_48 = param_3;
      piVar4 = (int *)sub_main_0027837C(iVar2,param_2,2,uVar9);
      if (piVar4 == (int *)0x0) goto sub_main_0022003C;
      if (((*(ushort *)(piVar4 + 0xf) & 0x40) == 0) || (piVar4[0x47] != 0)) goto LAB_0021fe9c;
    }
    if (piVar4 == (int *)0x0) goto sub_main_0022003C;
    pcVar6 = *(code **)(*piVar4 + 4);
  }
  (*pcVar6)(piVar4);
sub_main_0022003C:
  uVar10 = (uint)(*(u8 * *)&data_00220238);
  ((u8 * *)param_1)[2] = (u8 *)(0x6f);
  *(u8 * *)param_1 = (u8 *)(uVar10);
  param_1[1] = uVar7;
  return;
}

