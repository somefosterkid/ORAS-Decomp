//! 0x001D188C sub_main_001D188C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D163C(...);
extern "C" int sub_main_001D175C(...);
extern "C" undefined4 sub_main_001D186C(...);
extern "C" int * sub_main_001D1EB0(...);
extern "C" int * sub_main_001D1EEC(...);
extern "C" int sub_main_00300B68(...);
extern int data_001D1BE8;
extern int data_001D1BEC;
extern int data_001D1BF0;
extern int data_001D186C;
extern "C" int sub_main_001D188C(undefined4 *param_1,int param_2,undefined4 *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;
  undefined4 *puStack_28;
  
  piVar8 = (int *)0x0;
  piVar7 = (int *)*param_1;
  iStack_2c = param_2;
  puStack_28 = param_3;
  if (piVar7 == (int *)0x0) {
    if (param_2 == 3 || param_2 == 2) {
      return data_001D1BE8;
    }
  }
  else {
    iVar2 = sub_main_001D163C(piVar7);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = 1;
  iStack_38 = 1;
  iStack_34 = 1;
  if (!(piVar7 == (int *)0x0)) {
    iVar3 = *piVar7;
    piVar8 = piVar7;
    while (iVar3 != 0) {
      piVar8 = piVar8 + 8;
      iVar2 = iVar2 + 1;
      iVar3 = *piVar8;
    }
    iStack_38 = piVar8[3];
    if (param_2 != 3) {
      if (iStack_38 == 2) {
        iStack_34 = 0;
      }
      goto LAB_001d1930;
    }
LAB_001d1970:
    iVar3 = iVar2 + -1;
    iVar6 = sub_main_001D175C(piVar7,*param_3,param_3[1],param_3[2],param_3[3],&iStack_3c,0);
    if (iVar6 != 0) {
      return iVar6;
    }
    param_3 = (undefined4 *)0x0;
    uVar10 = (uint)(iStack_3c - (int)piVar7) >> 5;
  }
  else {
LAB_001d1930:
    if (param_2 == 0) {
      iVar3 = iVar2 + 1;
      uVar10 = 0;
    }
    else {
      if (param_2 != 1) {
        if (param_2 != 3) {
          if (param_2 != 2) {
            return data_001D1BEC;
          }
          iVar3 = sub_main_001D175C(piVar7,*param_3,param_3[1],param_3[2],param_3[3],&iStack_3c,0);
          if (iVar3 != 0) {
            return iVar3;
          }
          if (iStack_38 == 1) {
            piVar8 = (int *)sub_main_001D1EB0();
            if (piVar8 == (int *)0x0) {
              return data_001D186C;
            }
            iVar3 = sub_main_00300B68(piVar8,piVar7,iVar2 << 5);
            if (iVar3 == 0) {
              return 0x40;
            }
            piVar8[iVar2 * 8 + -5] = 2;
            piVar7 = piVar8;
          }
          iVar6 = sub_main_001D175C(piVar7,*param_3,param_3[1],param_3[2],param_3[3],&iStack_3c,0);
          piVar4 = piVar7;
          if (iVar6 == 0) {
            *(undefined4 *)(iStack_3c + 0x10) = param_3[4];
            *(undefined4 *)(iStack_3c + 0x18) = param_3[6];
            *(undefined4 *)(iStack_3c + 0x1c) = param_3[7];
            *(undefined4 *)(iStack_3c + 0x14) = param_3[5];
          }
          goto LAB_001d1bdc;
        }
        goto LAB_001d1970;
      }
      iVar3 = iVar2 + 1;
      uVar10 = iVar2 - 1;
    }
  }
  iVar6 = 0;
  if (iStack_34 == 1) {
    piVar4 = (int *)sub_main_001D1EB0(iVar3 << 5);
  }
  else {
    piVar4 = (int *)sub_main_001D1EEC(piVar7,iVar3 << 5,iVar2 << 5);
  }
  if (piVar4 == (int *)0x0) {
    return data_001D186C;
  }
  piVar5 = piVar4 + (iVar3 + -1) * 8;
  *piVar5 = 0;
  piVar5[1] = 0;
  if (iStack_34 != 1) {
    piVar7 = piVar4;
  }
  piVar5[2] = 0;
  piVar5[3] = 2;
  iVar1 = data_001D1BF0;
  iVar12 = iVar2 + -1;
  if (piVar7 == (int *)0x0) {
    piVar5[4] = 0;
    piVar5[5] = iVar1;
    piVar5[6] = 0;
    piVar5[7] = 0;
  }
  else {
    piVar5[4] = piVar7[iVar12 * 8 + 4];
    piVar5[6] = piVar7[iVar12 * 8 + 6];
    piVar5[7] = piVar7[iVar12 * 8 + 7];
    piVar5[5] = piVar7[iVar12 * 8 + 5];
  }
  uVar11 = iVar2 - 2;
  for (uVar9 = iVar3 - 2; -1 < (int)uVar9; uVar9 = uVar9 - 1) {
    if (uVar11 == uVar10 && param_3 == (undefined4 *)0x0) {
      uVar11 = uVar11 - 1;
      uVar9 = uVar9 + 1;
    }
    else if ((uVar9 == uVar10) && (param_3 != (undefined4 *)0x0)) {
      iVar2 = sub_main_00300B68(piVar4 + uVar9 * 8,param_3,0x20);
      if (iVar2 == 0) {
        return 0x40;
      }
      param_3 = (undefined4 *)0x0;
    }
    else {
      if ((piVar4 + uVar9 * 8 != piVar7 + uVar11 * 8) &&
         (iVar2 = sub_main_00300B68(piVar4 + uVar9 * 8,piVar7 + uVar11 * 8,0x20), iVar2 == 0)) {
        return 0x40;
      }
      uVar11 = uVar11 - 1;
    }
  }
  iVar2 = iStack_34;
  if (iStack_34 == 1) {
    iVar2 = iStack_38;
  }
  if (iStack_34 == 1 && iVar2 == 2) {
    sub_main_001D186C(piVar7,piVar8,0);
  }
LAB_001d1bdc:
  *(int * *)param_1 = piVar4;
  return iVar6;
}

