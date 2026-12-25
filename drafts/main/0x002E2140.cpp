//@flags: O2
//! 0x002E2140 sub_main_002E2140
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }

extern "C" void sub_main_002E2140(uint *param_1,int param_2,int param_3,int *param_4,uint *param_5, uint *param_6)
{
  int *param_4_c = param_4;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  *param_4_c = 0;
  if (0 < param_3) {
    if (7 < param_3) {
      param_3 = 7;
    }
    do {
      uVar11 = param_1[4];
      uVar1 = *param_1;
      uVar5 = param_1[1];
      uVar2 = param_1[2];
      uVar6 = param_1[3];
      uVar8 = uVar11;
      if ((int)uVar11 <= 0) {
        if (uVar11 != 0) {
          return;
        }
        if (uVar1 == uVar2 && uVar5 == uVar6) {
          if ((int)uVar5 < 0) {
            return;
          }
          uVar8 = 7;
        }
      }
      uVar3 = *param_5;
      uVar7 = param_5[1];
      if ((int)(uVar7 - (uVar5 + (uVar3 < uVar1))) < 0 ==
          (SBORROW4(uVar7,uVar5) != SBORROW4(uVar7 - uVar5,(uint)(uVar3 < uVar1)))) {
        iVar10 = uVar8 - *param_6;
      }
      else if ((int)uVar6 < 0) {
        iVar10 = uVar8 + 1;
      }
      else {
        iVar10 = param_3;
        if ((int)(uVar7 - (uVar6 + (uVar3 < uVar2))) < 0 ==
            (SBORROW4(uVar7,uVar6) != SBORROW4(uVar7 - uVar6,(uint)(uVar3 < uVar2)))) {
          iVar10 = (uVar8 - *param_6) + 8;
        }
      }
      iVar12 = 0;
      if (param_3 < iVar10) {
        iVar10 = param_3;
      }
      while (iVar12 < iVar10) {
          iVar4 = (int)((uVar8 - iVar12) + 8) % 8;
          puVar9 = (undefined2 *)(param_2 + iVar12 * 6);
          iVar12 = iVar12 + 1;
          *puVar9 = *(undefined2 *)((int)param_1 + iVar4 * 6 + 0x20);
          puVar9[1] = *(undefined2 *)((int)param_1 + iVar4 * 6 + 0x22);
          puVar9[2] = *(undefined2 *)((int)param_1 + iVar4 * 6 + 0x24);
        }
    } while (((param_1[4] != uVar11) || (*param_1 != uVar1 || param_1[1] != uVar5)) ||
            (param_1[2] != uVar2 || param_1[3] != uVar6));
    *param_4_c = iVar10;
    *param_5 = uVar1;
    param_5[1] = uVar5;
    *param_6 = uVar8;
  }
  return;
}

