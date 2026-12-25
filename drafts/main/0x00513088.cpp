//@flags: O2
//! 0x00513088 sub_main_00513088
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00513694;
extern int data_00513698;
extern "C" undefined4 sub_main_00513088(int param_1,ushort *param_2,uint param_3,int *param_4,uint *param_5,int param_6)
{
  uint *param_5_c = param_5;
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  int iVar17;
  ushort auStack_c8[30];
  uint uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  ushort auStack_78 [20];
  int iStack_50;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_34;
  ushort *puStack_30;
  uint uStack_2c;
  int *piStack_28;
  
  piStack_28 = param_4;
  uStack_2c = param_3;
  puStack_30 = param_2;
  iStack_34 = param_1;
  puVar6 = auStack_c8;
  auStack_c8[0] = 0;
  auStack_c8[1] = 0;
  auStack_c8[2] = 0;
  auStack_c8[3] = 0;
  auStack_c8[4] = 0;
  auStack_c8[5] = 0;
  auStack_c8[6] = 0;
  auStack_c8[7] = 0;
  auStack_c8[8] = 0;
  auStack_c8[9] = 0;
  auStack_c8[10] = 0;
  auStack_c8[0xb] = 0;
  auStack_c8[0xc] = 0;
  auStack_c8[0xd] = 0;
  auStack_c8[0xe] = 0;
  auStack_c8[0xf] = 0;
  if (param_3 != 0) {
    puVar1 = param_2 + -1;
    if ((param_3 & 1) != 0) {
      auStack_c8[*param_2] = auStack_c8[*param_2] + 1;
      puVar1 = param_2;
    }
    for (uVar3 = param_3 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      auStack_c8[puVar1[1]] = auStack_c8[puVar1[1]] + 1;
      puVar1 = puVar1 + 2;
      auStack_c8[*puVar1] = auStack_c8[*puVar1] + 1;
    }
  }
  uVar3 = 0xf;
  uStack_94 = *param_5_c;
  do {
    if (auStack_c8[uVar3] != 0) break;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  if (uVar3 < *param_5_c) {
    uStack_94 = uVar3;
  }
  if (uVar3 == 0) {
    puVar4 = (undefined4 *)*piStack_28;
    *piStack_28 = (int)(puVar4 + 1);
    *puVar4 = 0x140;
    puVar4 = (undefined4 *)*piStack_28;
    *piStack_28 = (int)(puVar4 + 1);
    *puVar4 = 0x140;
    *param_5_c = 1;
    return 0;
  }
  uVar2 = 1;
  if (1 < uVar3) {
    do {
      if (auStack_c8[uVar2] != 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  iVar9 = 1;
  uVar5 = 1;
  if (uStack_94 < uVar2) {
    uStack_94 = uVar2;
  }
  do {
    iVar9 = iVar9 * 2 - (uint)auStack_c8[uVar5];
    if (iVar9 < 0) {
      return 0xffffffff;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  if ((0 < iVar9) && ((iStack_34 == 0 || (uVar3 != 1)))) {
    return 0xffffffff;
  }
  puVar1 = auStack_78;
  iVar9 = 7;
  auStack_78[1] = 0;
  do {
    sVar8 = puVar6[1];
    iVar9 = iVar9 + -1;
    puVar1[2] = puVar1[1] + sVar8;
    puVar6 = puVar6 + 2;
    puVar1[3] = puVar1[1] + sVar8 + *puVar6;
    puVar1 = puVar1 + 2;
  } while (iVar9 != 0);
  if (param_3 != 0) {
    sVar8 = 0;
    puVar6 = puStack_30;
    do {
      if (*puVar6 != 0) {
        *(short *)(param_6 + (uint)auStack_78[*puVar6] * 2) = sVar8;
        auStack_78[*puVar6] = auStack_78[*puVar6] + 1;
      }
      param_3 = param_3 - 1;
      puVar6 = puVar6 + 1;
      sVar8 = sVar8 + 1;
    } while (param_3 != 0);
  }
  if (iStack_34 == 0) {
    iStack_8c = param_6;
    iStack_88 = param_6;
    iStack_50 = 0x13;
  }
  else if (iStack_34 == 1) {
    iStack_50 = 0x100;
    iStack_8c = data_00513698 + 0x3e;
    iStack_88 = data_00513698;
  }
  else {
    iStack_50 = -1;
    iStack_8c = data_00513694 + 0x40;
    iStack_88 = data_00513694;
  }
  uVar5 = 0;
  uStack_40 = 1 << (uStack_94 & 0xff);
  iVar9 = *piStack_28;
  iVar14 = 0;
  uVar10 = 0;
  uStack_48 = uStack_40 - 1;
  if (iStack_34 == 1) {
    if (uStack_40 < 0x354) goto LAB_00513184;
  }
  else if ((iStack_34 != 2) || (uStack_40 < 0x250)) {
LAB_00513184:
    uStack_44 = uStack_94 & 0xff;
    uVar7 = uStack_94;
    uVar13 = 0xffffffff;
    do {
      uVar11 = (uint)*(ushort *)(param_6 + iVar14 * 2);
      uVar15 = (uVar2 - uVar10) * 0x100 & 0xff00;
      if ((int)uVar11 < iStack_50) {
        uVar15 = uVar15 | uVar11 << 0x10;
      }
      else if (iStack_50 < (int)uVar11) {
        uVar15 = *(ushort *)(iStack_8c + uVar11 * 2) & 0xff | uVar15 |
                 (uint)*(ushort *)(iStack_88 + uVar11 * 2) << 0x10;
      }
      else {
        uVar15 = uVar15 | 0x60;
      }
      iVar12 = 1 << (uVar7 & 0xff);
      iStack_90 = iVar12;
      do {
        iVar12 = iVar12 - (1 << (uVar2 - uVar10 & 0xff));
        *(uint *)(iVar9 + ((uVar5 >> (uVar10 & 0xff)) + iVar12) * 4) = uVar15;
      } while (iVar12 != 0);
      for (uVar11 = 1 << (uVar2 - 1 & 0xff); (uVar5 & uVar11) != 0; uVar11 = uVar11 >> 1) {
      }
      if (uVar11 != 0) {
        uVar5 = (uVar5 & uVar11 - 1) + uVar11;
      }
      if (uVar11 == 0) {
        uVar5 = 0;
      }
      iVar14 = iVar14 + 1;
      uVar16 = auStack_c8[uVar2] - 1;
      auStack_c8[uVar2] = uVar16;
      if (uVar16 == 0) {
        if (uVar2 == uVar3) {
          uVar3 = (uVar2 - uVar10) * 0x100 & 0xff00 | 0x40;
          goto joined_r0x005133dc;
        }
        uVar2 = (uint)puStack_30[*(ushort *)(param_6 + iVar14 * 2)];
      }
      if ((uStack_94 < uVar2) && (uVar11 = uStack_48 & uVar5, uVar11 != uVar13)) {
        if (uVar10 == 0) {
          uVar10 = uStack_94;
        }
        uVar7 = uVar2 - uVar10;
        iVar9 = iVar9 + iStack_90 * 4;
        for (iVar12 = 1 << (uVar7 & 0xff);
            (uVar7 + uVar10 < uVar3 &&
            (iVar17 = uVar7 + uVar10, 0 < (int)(iVar12 - (uint)auStack_c8[iVar17])));
            iVar12 = (iVar12 - (uint)auStack_c8[iVar17]) * 2) {
          uVar7 = uVar7 + 1;
        }
        uStack_40 = uStack_40 + (1 << (uVar7 & 0xff));
        if (iStack_34 == 1) {
          if (0x353 < uStack_40) {
            return 1;
          }
        }
        else if ((iStack_34 == 2) && (0x24f < uStack_40)) {
          return 1;
        }
        *(char *)(*piStack_28 + uVar11 * 4) = (char)uVar7;
        *(char *)(*piStack_28 + uVar11 * 4 + 1) = (char)uStack_44;
        *(short *)(*piStack_28 + uVar11 * 4 + 2) =
             (short)((uint)((iVar9 - *piStack_28) * 0x4000) >> 0x10);
        uVar13 = uVar11;
      }
    } while( true );
  }
  return 1;
joined_r0x005133dc:
  if (uVar5 == 0) {
LAB_0051345c:
    *piStack_28 = *piStack_28 + uStack_40 * 4;
    *param_5_c = uStack_94;
    return 0;
  }
  if ((uVar10 != 0) && ((uStack_48 & uVar5) != uVar13)) {
    uVar10 = 0;
    uVar3 = (uStack_44 & 0xff) << 8 | uVar3 & 0xffff00ff;
    iVar9 = *piStack_28;
    uVar2 = uStack_94;
  }
  *(uint *)(iVar9 + (uVar5 >> (uVar10 & 0xff)) * 4) = uVar3;
  for (uVar7 = 1 << (uVar2 - 1 & 0xff); (uVar5 & uVar7) != 0; uVar7 = uVar7 >> 1) {
  }
  if (uVar7 == 0) goto LAB_0051345c;
  uVar5 = (uVar5 & uVar7 - 1) + uVar7;
  goto joined_r0x005133dc;
}

