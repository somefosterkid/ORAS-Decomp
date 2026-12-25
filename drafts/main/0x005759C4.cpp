//! 0x005759C4 sub_main_005759C4
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005759C4(uint *param_1,uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  s8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  puVar2 = param_1;
  if (param_1 == param_2) {
    return;
  }
  while (puVar1 = puVar2 + 4, puVar1 != param_2) {
    uVar7 = *puVar1;
    uVar5 = puVar2[5];
    uVar8 = puVar2[6];
    uVar9 = puVar2[7];
    if (!(param_1[1] < uVar5 || uVar5 - param_1[1] < (uint)(*param_1 <= uVar7))) {
      iVar6 = (int)puVar1 - (int)param_1;
      if (0 < iVar6 >> 4) {
        puVar3 = puVar1;
        puVar4 = puVar2 + 8;
        if (iVar6 * 0x8000000 < 0) {
          *puVar1 = *puVar2;
          *(Vec3 *)(puVar2 + 0x5) = *(Vec3 *)(puVar2 + 0x1);
          puVar3 = puVar2;
          puVar4 = puVar1;
        }
        for (iVar6 = iVar6 >> 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          uVar10 = puVar3[-3];
          uVar11 = puVar3[-2];
          uVar12 = puVar3[-1];
          puVar4[-4] = puVar3[-4];
          puVar4[-3] = uVar10;
          puVar4[-2] = uVar11;
          puVar4[-1] = uVar12;
          uVar10 = puVar3[-7];
          uVar11 = puVar3[-6];
          uVar12 = puVar3[-5];
          puVar4[-8] = puVar3[-8];
          puVar4[-7] = uVar10;
          puVar4[-6] = uVar11;
          puVar4[-5] = uVar12;
          puVar3 = puVar3 + -8;
          puVar4 = puVar4 + -8;
        }
      }
      param_1[1] = uVar5;
      *param_1 = uVar7;
      param_1[2] = uVar8;
      param_1[3] = uVar9;
      puVar2 = puVar1;
    } else {
      uVar10 = puVar2[1];
      puVar3 = puVar1;
      puVar4 = puVar1;
      if (uVar5 <= uVar10 && (uint)(*puVar2 <= uVar7) <= uVar5 - uVar10) {
        do {
          puVar4 = puVar2;
          uVar11 = puVar4[2];
          uVar12 = puVar4[3];
          *puVar3 = *puVar4;
          puVar3[1] = uVar10;
          puVar3[2] = uVar11;
          puVar3[3] = uVar12;
          uVar10 = puVar4[-3];
          puVar3 = puVar4;
          puVar2 = puVar4 + -4;
        } while (uVar5 <= uVar10 && (uint)(puVar4[-4] <= uVar7) <= uVar5 - uVar10);
      }
      *puVar4 = uVar7;
      puVar4[1] = uVar5;
      puVar4[2] = uVar8;
      puVar4[3] = uVar9;
      puVar2 = puVar1;
    }
  }
  return;
}

