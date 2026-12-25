//! 0x00575AEC sub_main_00575AEC
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00575AEC(undefined4 *param_1,undefined4 *param_2)
{
  undefined4 *param_1_c = param_1;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  puVar2 = param_1_c;
  if (param_1_c != param_2) {
    while (puVar1 = puVar2 + 4, puVar1 != param_2) {
      uVar6 = puVar2[5];
      uVar12 = *puVar1;
      uVar11 = puVar2[6];
      uVar7 = puVar2[7];
      puVar3 = puVar1;
      if (uVar6 < (uint)param_1_c[1]) {
        iVar5 = (int)puVar1 - (int)param_1_c;
        if ((u32)0 < (u32)(iVar5 >> 4)) {
          puVar4 = puVar2 + 8;
          if (iVar5 * 0x8000000 < 0) {
            *puVar1 = *puVar2;
            CopyBlockTo<u32, 3>((u32 *) &puVar2[5], (const u32 *) &puVar2[1]);
            puVar3 = puVar2;
            puVar4 = puVar1;
          }
          for (iVar5 = iVar5 >> 5; iVar5 != 0; iVar5 = iVar5 + -1) {
            uVar8 = puVar3[-3];
            uVar9 = puVar3[-2];
            uVar10 = puVar3[-1];
            puVar4[-4] = puVar3[-4];
            puVar4[-3] = uVar8;
            puVar4[-2] = uVar9;
            puVar4[-1] = uVar10;
            uVar8 = puVar3[-7];
            uVar9 = puVar3[-6];
            uVar10 = puVar3[-5];
            puVar4[-8] = puVar3[-8];
            puVar4[-7] = uVar8;
            puVar4[-6] = uVar9;
            puVar4[-5] = uVar10;
            puVar3 = puVar3 + -8;
            puVar4 = puVar4 + -8;
          }
        }
        *param_1_c = uVar12;
        param_1_c[1] = uVar6;
        param_1_c[2] = uVar11;
        param_1_c[3] = uVar7;
        puVar2 = puVar1;
      }
      else {
        while( true ) {
          if ((uint)puVar3[-3] <= uVar6) break;
          *puVar3 = puVar3[-4];
          puVar3[1] = puVar3[-3];
          puVar3[2] = puVar3[-2];
          puVar3[3] = puVar3[-1];
          puVar3 = puVar3 + -4;
        }
        *puVar3 = uVar12;
        puVar3[1] = uVar6;
        puVar3[2] = uVar11;
        puVar3[3] = uVar7;
        puVar2 = puVar1;
      }
    }
    return;
  }
  return;
}

