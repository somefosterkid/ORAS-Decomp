//@flags: fpreg
//! 0x0023870C sub_main_0023870C
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00184910(u32 size);
extern "C" void sub_main_00212C80(int, int *, int, int);
extern "C" int *sub_main_0027837C(int, int, int, int, u8 *, int);
extern "C" int *sub_main_002B07B0(int, int, int, int, u8 *, int);
extern u8 data_0059CFB8[];
extern "C" void sub_main_0023870C(undefined4 *param_1,u8 *param_2,int param_3,int param_4,undefined4 param_5, u8 *param_6,undefined1 param_7,uint param_8)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_48 [16];
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30; u8 *iStack_30_p;
  int iStack_2c;
  int iStack_28;
  
  piVar5 = (int *)0x0;
  if (param_8 == 0) {
    param_8 = (uint)*(ushort *)(*(int *)(param_2 + 8) + 0xc0);
  }
  puStack_34 = param_1;
  iStack_30_p = param_2;
  iStack_2c = param_3;
  iStack_28 = param_4;
  if (!((param_6 == 0) || ((*(byte *)(param_6 + 0x1c) & 4) == 0))) {
    if (*(code **)(data_0059CFB8 + 0x74) == (code *)0x0) {
      iVar2 = sub_main_00184910(0x150);
    }
    else {
      iVar2 = (**(code **)(data_0059CFB8 + 0x74))();
    }
    if (iVar2 != 0) {
      piVar5 = (int *)sub_main_0027837C(iVar2,0,5,0,param_6,0);
      if (piVar5 == (int *)0x0) goto LAB_002385e4;
      if (((*(ushort *)(piVar5 + 0xf) & 0x40) == 0) || (piVar5[0x47] != 0)) goto LAB_00238628;
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  LAB_002385e4:
    uVar1 = ((undefined4)data_0059CFB8);
    *param_1 = ((int)0x8005001F);
    param_1[1] = uVar1;
    param_1[2] = 0x6f;
    return;
  }
  else {
    iVar2 = sub_main_00184910(0x150);
    piVar5 = (int *)0x0;
    if (iVar2 != 0) {
      piVar5 = (int *)sub_main_002B07B0(iVar2,0,5,0,param_6,0);
    }
LAB_00238628:
    iVar2 = *(int *)(iStack_2c + 8);
    iVar7 = *(int *)(iStack_2c + 0xc);
    iVar8 = *(int *)(iStack_2c + 0x10);
    iVar9 = *(int *)(iStack_2c + 0x14);
    iVar10 = *(int *)(iStack_2c + 0x18);
    iVar11 = *(int *)(iStack_2c + 0x1c);
    piVar5[0x38] = *(int *)(iStack_2c + 4);
    piVar5[0x39] = iVar2;
    piVar5[0x3a] = iVar7;
    piVar5[0x3b] = iVar8;
    piVar5[0x3c] = iVar9;
    piVar5[0x3d] = iVar10;
    piVar5[0x3e] = iVar11;
    *(byte *)((int)piVar5 + 0x25) = *(byte *)(param_2 + 0xc) | *(char *)(param_2 + 4) << 4;
    *(byte *)((int)piVar5 + 0x26) = (byte)param_5 | (byte)(iStack_28 << 4);
    *(undefined1 *)(piVar5 + 9) = *(undefined1 *)(param_2 + 5);
    *(undefined1 *)((int)piVar5 + 0x66) = param_7;
    *(undefined1 *)((int)piVar5 + 0x65) = *(undefined1 *)(param_2 + 0x18);
    *(undefined2 *)(piVar5 + 0x11) = *(undefined2 *)(param_2 + 0x20);
    *(short *)(param_2 + 0x20) = *(short *)(param_2 + 0x20) + 1;
    if (*(int *)(param_2 + 0x14) != 0) {
      sub_main_00212C80(*(int *)(param_2 + 0x14),piVar5,*(undefined1 *)(param_2 + 4),0);
    }
    if ((*(char *)(param_2 + 6) != '\0') &&
       ((iVar2 = 7, *(char *)(param_2 + 7) != '\0' ||
        (iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x10))
                           (*(int **)(param_2 + 0x10),piVar5,*(undefined1 *)(param_2 + 4),0),
        iVar2 != 1)))) {
      iStack_38 = 0;
      iVar7 = (**(code **)(**(int **)(param_2 + 0x10) + 8))
                        (*(int **)(param_2 + 0x10),piVar5,iVar2,0,*(undefined1 *)(param_2 + 4),0,0,
                         auStack_48);
      iVar2 = iStack_38;
      if (iVar7 != 0) {
        sub_00145334(piVar5 + 10,auStack_48,iStack_38);
        piVar5[0xe] = iVar2;
      }
    }
    iVar2 = (**(code **)(**(int **)(param_2 + 8) + 0x20))
                      (*(int **)(param_2 + 8),param_8,*(undefined1 *)(param_2 + 4),
                       *(undefined1 *)(param_2 + 0xc),param_5,piVar5,0);
    if (iVar2 == 0) {
      puVar4 = (uint *)(piVar5 + 1);
      do {
        uVar3 = *puVar4 - 1;
        bVar6 = (bool)((void)(puVar4), 1);
      } while (!bVar6);
      *puVar4 = uVar3;
      bVar6 = uVar3 == 0;
      if (bVar6) {
        uVar3 = (uint)*(byte *)(piVar5 + 2);
      }
      if (bVar6 && uVar3 == 0) {
        *(undefined1 *)(piVar5 + 2) = 1;
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      uVar1 = ((undefined4)data_0059CFB8);
      *param_1 = ((int)0x80010001);
      param_1[1] = uVar1;
      param_1[2] = 0x6f;
      return;
    }
    puVar4 = (uint *)(piVar5 + 1);
    do {
      uVar3 = *puVar4 - 1;
      bVar6 = (bool)((void)(puVar4), 1);
    } while (!bVar6);
    *puVar4 = uVar3;
    bVar6 = uVar3 == 0;
    if (bVar6) {
      uVar3 = (uint)*(byte *)(piVar5 + 2);
    }
    if (bVar6 && uVar3 == 0) {
      *(undefined1 *)(piVar5 + 2) = 1;
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    uVar1 = ((undefined4)data_0059CFB8);
    *param_1 = ((int)0x10001);
    param_1[1] = uVar1;
    param_1[2] = 0x6f;
    return;
  }
}

