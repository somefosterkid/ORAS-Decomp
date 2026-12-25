//! 0x00212C80 sub_main_00212C80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA5B4[];
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" undefined4 *sub_main_0015EBE0(undefined4, u32 n);
extern "C" int sub_main_00184910(u32 size);
extern "C" undefined4 *sub_main_00188980(char * *, int);
extern "C" int sub_main_0018B934(int *, undefined4 *);
extern "C" int sub_main_0018E400(int);
extern "C" int sub_main_002A2294(int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00212C80(u8 *param_1,u8 *param_2,undefined4 param_3,int param_4)
{
  ushort uVar3;
  int iVar4;
  
  iVar4 = sub_main_0018E400(param_3);
  if ((((*(char *)(iVar4 + 0xa8) != '\0') && (*(char *)(param_2 + 0x88) == '\0')) &&
      (iVar4 = *(int *)(param_2 + 0xd8), iVar4 != 0)) &&
     (uVar3 = *(ushort *)(param_2 + 0x3c) & 0xf, uVar3 == 2 || uVar3 == 5)) {
    if (param_4 != 0) {
      undefined4 uVar10;
      int iVar5;
      undefined1 uVar1;
      iVar4 = sub_main_00184910(0x20);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = sub_main_002A2294(iVar4,*(undefined4 *)(param_2 + 0xd8));
      }
      iVar5 = *(int *)(param_2 + 0xd8);
      uVar1 = *(undefined1 *)(iVar4 + 0x1c);
      *(undefined1 *)(iVar4 + 0x1c) = *(undefined1 *)(iVar5 + 0x1c);
      *(undefined1 *)(iVar5 + 0x1c) = uVar1;
      uVar10 = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 0xc) = uVar10;
    }
    if ((*(ushort *)(param_2 + 0x3c) & 0x20) == 0) {
      char *pcStack_28;
      char *pcStack_2c;
      undefined1 uStack_30;
      undefined4 uStack_38[2];
      bool bVar13;
      uint uVar11;
      uint uVar9;
      char *pcVar8;
      undefined4 *puVar7;
      int *piVar6;
      int iVar5;
      undefined2 uVar2;
      uStack_38[1] = 1;
      uStack_30 = 0;
      uStack_38[0] = ((undefined4)data_005DA5B4);
      puVar7 = (undefined4 *)sub_main_00188980(&pcStack_2c,0x20);
      sub_main_0015EBE0(*puVar7,0x20);
      if ((*(ushort *)(param_2 + 0x3c) & 0x600) == 0) {
        iVar5 = *(int *)(param_1 + 0x44);
        if (iVar5 == *(int *)(param_1 + 0x48)) {
          iVar5 = 0;
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x5c);
        if (iVar5 == *(int *)(param_1 + 0x60)) {
          iVar5 = 0;
        }
      }
      pcVar8 = pcStack_2c;
      if (pcStack_2c == pcStack_28) {
        pcVar8 = (char *)0x0;
      }
      sub_main_00300CDC(pcVar8,iVar5,0x20);
      uVar2 = *(undefined2 *)(param_2 + 0x44);
      pcVar8 = pcStack_2c;
      if (pcStack_2c == pcStack_28) {
        pcVar8 = (char *)0x0;
      }
      *pcVar8 = (char)uVar2 + *pcVar8;
      pcVar8 = pcStack_2c;
      if (pcStack_2c == pcStack_28) {
        pcVar8 = (char *)0x0;
      }
      pcVar8[1] = pcVar8[1] + (char)((ushort)uVar2 >> 8);
      pcVar8 = pcStack_2c;
      if (pcStack_2c == pcStack_28) {
        pcVar8 = (char *)0x0;
      }
      pcVar8[(int)(pcStack_28 + (-1 - (int)pcStack_2c))] =
           pcVar8[(int)(pcStack_28 + (-1 - (int)pcStack_2c))] + *(char *)(param_2 + 0x65);
      piVar6 = *(int **)(param_1 + 0x1c);
      uVar9 = (int)pcStack_28 - (int)pcStack_2c;
      uVar11 = piVar6[8];
      bVar13 = uVar11 <= uVar9;
      if (bVar13) {
        uVar11 = piVar6[9];
      }
      if (bVar13 && uVar9 <= uVar11) {
        sub_main_0018B934(piVar6 + 2,uStack_38);
        (**(code **)(*piVar6 + 0x1c))(piVar6);
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c),iVar4);
      _ZN31Unk_main_vtable_005D7688_MemberD1Ev(uStack_38);
    }
    else {
      int *piVar6;
      piVar6 = *(int **)(*(int *)(param_1 + 4) + (uint)*(byte *)(param_2 + 0x84) * 4);
      (**(code **)(*piVar6 + 0xc))(piVar6,iVar4);
    }
    if (param_4 != 0) {
      int *piVar6;
      piVar6 = *(int **)(param_2 + 0xd8);
      if (piVar6 != (int *)0x0) {
        bool bVar13;
        uint *puVar12;
        uint uVar11;
        puVar12 = (uint *)(piVar6 + 1);
        do {
          uVar11 = *puVar12 - 1;
          bVar13 = (bool)((void)(puVar12), 1);
        } while (!bVar13);
        *puVar12 = uVar11;
        bVar13 = uVar11 == 0;
        if (bVar13) {
          uVar11 = (uint)*(byte *)(piVar6 + 2);
        }
        if (bVar13 && uVar11 == 0) {
          *(undefined1 *)(piVar6 + 2) = 1;
          (**(code **)(*piVar6 + 4))(piVar6);
        }
      }
      *(int *)(param_2 + 0xd8) = iVar4;
    }
  }
  return;
}

