//! 0x00212A84 sub_main_00212A84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA5B4[];
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" undefined4 *sub_main_0015EBE0(int, int);
extern "C" undefined4 *sub_main_00188980(char * *, int);
extern "C" int sub_main_0018B934(int *, undefined4 *);
extern "C" int sub_main_0018E400(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00212A84(u8 *param_1,u8 *param_2)
{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  
  iVar3 = sub_main_0018E400(*(byte *)(param_2 + 0x26) >> 4);
  if ((((*(char *)(iVar3 + 0xa8) != '\0') && (*(char *)(param_2 + 0x88) == '\0')) &&
      (*(int *)(param_2 + 0xd8) != 0)) &&
     (uVar2 = *(ushort *)(param_2 + 0x3c) & 0xf, uVar2 == 2 || uVar2 == 5)) {
    if ((*(ushort *)(param_2 + 0x3c) & 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00212910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + (uint)*(byte *)(param_2 + 0x84) * 4) + 0x14
                  ))();
      return;
    }
    uStack_2c = 1;
    uStack_28 = 0;
    uStack_30 = ((undefined4)data_005DA5B4);
    puVar4 = (undefined4 *)sub_main_00188980(&pcStack_24,0x20);
    sub_main_0015EBE0(*puVar4,0x20);
    if ((*(ushort *)(param_2 + 0x3c) & 0x600) == 0) {
      iVar3 = *(int *)(param_1 + 0x44);
      if (iVar3 == *(int *)(param_1 + 0x48)) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x5c);
      if (iVar3 == *(int *)(param_1 + 0x60)) {
        iVar3 = 0;
      }
    }
    pcVar5 = pcStack_24;
    if (pcStack_24 == pcStack_20) {
      pcVar5 = (char *)0x0;
    }
    sub_main_00300CDC(pcVar5,iVar3,0x20);
    uVar1 = *(undefined2 *)(param_2 + 0x44);
    pcVar5 = pcStack_24;
    if (pcStack_24 == pcStack_20) {
      pcVar5 = (char *)0x0;
    }
    *pcVar5 = (char)uVar1 + *pcVar5;
    pcVar5 = pcStack_24;
    if (pcStack_24 == pcStack_20) {
      pcVar5 = (char *)0x0;
    }
    pcVar5[1] = pcVar5[1] + (char)((ushort)uVar1 >> 8);
    pcVar5 = pcStack_24;
    if (pcStack_24 == pcStack_20) {
      pcVar5 = (char *)0x0;
    }
    pcVar5[(int)(pcStack_20 + (-1 - (int)pcStack_24))] =
         pcVar5[(int)(pcStack_20 + (-1 - (int)pcStack_24))] + *(char *)(param_2 + 0x65);
    piVar8 = *(int **)(param_1 + 0x1c);
    uVar6 = (int)pcStack_20 - (int)pcStack_24;
    uVar7 = piVar8[8];
    bVar9 = uVar7 <= uVar6;
    if (bVar9) {
      uVar7 = piVar8[9];
    }
    if (bVar9 && uVar6 <= uVar7) {
      sub_main_0018B934(piVar8 + 2,&uStack_30);
      (**(code **)(*piVar8 + 0x1c))(piVar8);
    }
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))
              (*(int **)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0xd8));
    _ZN31Unk_main_vtable_005D7688_MemberD1Ev(&uStack_30);
  }
  return;
}

