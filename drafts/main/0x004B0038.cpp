//! 0x004B0038 sub_main_004B0038
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_0017991C(...);
extern "C" void sub_main_0021936C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_004B0038(u8 *param_1,u8 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  sub_main_0021936C(param_2,param_1 + 4);
  sub_main_001797E4(param_2,param_1 + 0xc,4);
  sub_main_001797E4(param_2,param_1 + 0x10,1);
  iVar1 = *(int *)(param_2 + 8);
  uVar5 = *(uint *)(iVar1 + 0x10);
  uVar6 = uVar5;
  if ((s32)uVar5 < (s32)(uVar5 + 4)) {
    uVar6 = uVar5 + 4;
  }
  uVar3 = *(uint *)(iVar1 + 0x14);
  uVar2 = *(int *)(iVar1 + 0x18) + uVar6;
  if (uVar3 < uVar2) {
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    piVar7 = *(int **)(((int)data_006124E0) + 0x1d0);
    if (piVar7 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      if (uVar2 <= (uint)piVar7[2]) {
        uVar4 = 0;
        if (piVar7[1] != 0) {
          do {
            if (uVar2 <= *(uint *)(*piVar7 + uVar4 * 0x34 + 8)) {
              uVar4 = *(uint *)(*piVar7 + uVar4 * 0x34 + 8);
              goto LAB_0017993c;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)piVar7[1]);
        }
      }
      uVar4 = 0;
    }
LAB_0017993c:
    if (uVar2 <= uVar4) {
      uVar3 = uVar4;
    }
    for (; uVar3 < uVar2; uVar3 = uVar3 << 1) {
    }
  }
  sub_main_0017991C(iVar1);
  *(uint *)(iVar1 + 0x10) = uVar6;
  sub_main_00300CDC(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18) + uVar5,param_1 + 0x14,4);
  return 1;
}

