//! 0x00115134 sub_main_00115134
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005F4F9C[];
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" void sub_main_00115134(u8 *param_1)
{
  u8 *param_1_c = param_1;
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int xo_r1;
  undefined4 xo_r1_00;
  code *pcVar5;
  int *piVar6;
  bool bVar7;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = ((int)data_005F4F9C);
  if (*(int *)(param_1_c + 0x18) != 0) {
    while( true ) {
      sub_main_0015EC24(*(undefined4 *)(param_1_c + 0x14),*(undefined4 *)(param_1_c + 0x10));
      puVar3 = (uint *)(*(int *)(param_1_c + 0xc) + xo_r1 * 0x1c);
      uStack_30 = *puVar3;
      uStack_2c = puVar3[1];
      uStack_28 = puVar3[2];
      uStack_24 = puVar3[3];
      uStack_20 = puVar3[4];
      uStack_1c = puVar3[5];
      uStack_18 = puVar3[6];
      pcVar5 = (code *)(iVar2 + (uStack_30 & 0xff) * 8);
      pcVar1 = (code *)((u8 *)pcVar5 + 4);
      bVar7 = (*(uint *)pcVar1 & 1) == 0;
      if (bVar7) {
        pcVar5 = *(code **)pcVar5;
      }
      piVar6 = (int *)(param_1_c + ((int)*(uint *)pcVar1 >> 1));
      if (!bVar7) {
        pcVar5 = *(code **)(*piVar6 + *(int *)pcVar5);
      }
      iVar4 = (*pcVar5)(piVar6,&uStack_30,param_1_c + 0x1c);
      if (iVar4 == 0) break;
      bVar7 = ((u8)((ulonglong)(uStack_18) >> 8)) != '\0';
      if ((*(int *)(param_1_c + 0x18) != 0) || (iVar4 = 0, *(int *)(param_1_c + 0x18) != 0)) {
        sub_main_0015EC24(*(int *)(param_1_c + 0x14) + 1,*(undefined4 *)(param_1_c + 0x10));
        iVar4 = *(int *)(param_1_c + 0x18) + -1;
        *(int *)(param_1_c + 0x18) = iVar4;
        *(undefined4 *)(param_1_c + 0x14) = xo_r1_00;
      }
      *(undefined4 *)(param_1_c + 0x1c) = 0;
      if (bVar7) {
        return;
      }
      if (iVar4 == 0) {
        return;
      }
    }
  }
  return;
}

