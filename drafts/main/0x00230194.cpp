//@flags: fpreg
//! 0x00230194 sub_main_00230194
#include "types.h"
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_0017363C(int *);
extern "C" undefined4 *sub_main_001736A0(int *, int);
extern "C" void sub_main_00178584(...);
extern int data_00230358;
extern int data_0023035C;
extern "C" void sub_main_00230194(u8 *param_1,undefined4 *param_2,uint param_3,int param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  bool bVar10;
  int aiStack_38 [3];
  undefined1 auStack_2c [12];
  undefined4 auStack_20 [2];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_00230358,3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  piVar9 = (int *)0x0;
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(aiStack_38,iVar3 + 0x58);
  iVar5 = *(int *)(param_1 + 0x20);
  iVar3 = iVar5;
  iVar2 = *(int *)(iVar5 + 4);
  while (iVar2 != 0) {
    if (*(ushort *)(iVar2 + 0x10) < param_3) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iVar3 == iVar5) || (param_3 < *(ushort *)(iVar3 + 0x10))) {
    iVar3 = iVar5;
  }
  if (iVar3 != iVar5) {
    piVar9 = *(int **)(iVar3 + 0x14);
  }
  if (iVar3 != iVar5 && piVar9 != (int *)0x0) {
    piVar6 = piVar9 + 1;
    do {
      bVar10 = (bool)((void)(piVar6), 1);
    } while (!bVar10);
    *piVar6 = *piVar6 + 1;
  }
  aiStack_38[0] = data_0023035C;
  sub_main_0017363C(aiStack_38);
  if (piVar9 != (int *)0x0) {
    aiStack_38[2] = *param_2;
    (**(code **)(*piVar9 + 0x18))(piVar9,aiStack_38 + 2,param_4);
    if (param_4 == 0x60001) {
      auStack_20[0] = 0x10001;
      puVar4 = (undefined4 *)sub_main_00173464(auStack_2c,auStack_20);
      aiStack_38[1] = 1;
      aiStack_38[0] = puVar4[2];
      sub_main_00178584(piVar9,2,*puVar4,puVar4[1]);
    }
    else {
      aiStack_38[0] = param_4;
      puVar4 = (undefined4 *)sub_main_00173464(auStack_2c,aiStack_38);
      sub_00170DAC(piVar9,*puVar4,puVar4[1],puVar4[2]);
    }
    puVar8 = (uint *)(piVar9 + 1);
    do {
      uVar7 = *puVar8 - 1;
      bVar10 = (bool)((void)(puVar8), 1);
    } while (!bVar10);
    *puVar8 = uVar7;
    bVar10 = uVar7 == 0;
    if (bVar10) {
      uVar7 = (uint)*(byte *)(piVar9 + 2);
    }
    if (bVar10 && uVar7 == 0) {
      *(undefined1 *)(piVar9 + 2) = 1;
                    /* WARNING: Could not recover jumptable at 0x00230160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar9 + 4))(piVar9);
      return;
    }
  }
  return;
}

