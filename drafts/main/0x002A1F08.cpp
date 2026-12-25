//! 0x002A1F08 sub_main_002A1F08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001799A8(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0030182C(...);
extern int data_006124E0;
extern "C" undefined4 sub_main_002A1F08(u8 *param_1,int param_2)
{
  u8 *param_1_c = param_1;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  
  uVar6 = *(uint *)(param_1_c + 0x14);
  uVar1 = *(int *)(param_1_c + 0x10) + *(int *)(param_1_c + 0x18) + param_2;
  uVar7 = uVar6;
  if (uVar6 < uVar1) {
    if (uVar6 == 0) {
      uVar7 = 1;
    }
    piVar9 = *(int **)(data_006124E0 + 0x1d0);
    if (!(piVar9 == (int *)0x0)) {
      uVar8 = 0;
      if (uVar1 <= (uint)piVar9[2]) {
        for (uVar4 = 0; uVar4 < (uint)piVar9[1]; uVar4 = uVar4 + 1) {
            if (uVar1 <= *(uint *)(*piVar9 + uVar4 * 0x34 + 8)) {
              uVar8 = *(uint *)(*piVar9 + uVar4 * 0x34 + 8);
              break;
            }
        }
      }
    } else {
      uVar8 = 0;
    }
    if (uVar1 <= uVar8) {
      uVar7 = uVar8;
    }
    for (; uVar7 < uVar1; uVar7 = uVar7 << 1) {
    }
  }
  if (uVar6 >= uVar7) {
    uVar2 = 1;
  } else {
    iVar3 = sub_main_001799A8(param_1_c,uVar7);
    uVar2 = 0;
    if (iVar3 != 0) {
      sub_main_00300CDC(iVar3,*(undefined4 *)(param_1_c + 0xc),*(undefined4 *)(param_1_c + 0x14));
      if (*(int *)(param_1_c + 0xc) != 0) {
        pcVar5 = *(code **)(*(int *)(param_1_c + 0xc) + -8);
        if (!(pcVar5 == (code *)0x0)) {
          (*pcVar5)();
        } else {
          sub_main_0030182C(0, 0);
        }
      }
      *(int *)(param_1_c + 0xc) = iVar3;
      uVar2 = 1;
      *(uint *)(param_1_c + 0x14) = uVar7;
    }
  }
  return uVar2;
}

