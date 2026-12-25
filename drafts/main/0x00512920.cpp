//@flags: O2
//! 0x00512920 sub_main_00512920
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00512E38;
extern int data_00512E58;
extern int data_00513050;
extern int data_0065646F;
extern int data_0051306C;
extern "C" void sub_main_00512920(int *param_1,int param_2)
{
  int *param_1_c = param_1;
  undefined1 uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  byte *pbVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  
  iVar23 = param_1_c[4];
  pbVar24 = (byte *)(*param_1_c + -1);
  puVar26 = (undefined1 *)param_1_c[7];
  pbVar13 = (byte *)(param_1_c[1] + *param_1_c + -6);
  pbVar6 = (byte *)(param_1_c[3] + -0x102 + iVar23);
  iVar7 = *(int *)(puVar26 + 0x28);
  uVar8 = *(uint *)(puVar26 + 0x28);
  pbVar4 = (byte *)(param_1_c[3] + -1);
  uVar9 = *(uint *)(puVar26 + 0x30);
  pbVar10 = *(byte **)(puVar26 + 0x34);
  uVar15 = *(uint *)(puVar26 + 0x54);
  uVar17 = *(uint *)(puVar26 + 0x58);
  iVar27 = *(int *)(puVar26 + 0x4c);
  iVar29 = *(int *)(puVar26 + 0x50);
  uVar11 = *(uint *)(puVar26 + 0x3c);
  uVar14 = *(uint *)(puVar26 + 0x38);
  pbVar5 = pbVar4;
LAB_005127cc:
  if (uVar11 < 0xf) {
    pbVar25 = pbVar24 + 1;
    pbVar24 = pbVar24 + 2;
    uVar28 = uVar11 & 0xff;
    uVar12 = uVar11 + 8;
    uVar11 = uVar11 + 0x10;
    uVar14 = ((uint)*pbVar24 << (uVar12 & 0xff)) + ((uint)*pbVar25 << uVar28) + uVar14;
  }
  uVar28 = *(uint *)(iVar27 + ((1 << (uVar15 & 0xff)) - 1U & uVar14) * 4);
  while( true ) {
    uVar12 = (uVar28 & 0xffff) >> 8;
    uVar11 = uVar11 - uVar12;
    uVar14 = uVar14 >> uVar12;
    if ((uVar28 & 0xff) == 0) break;
    if ((uVar28 & 0x10) != 0) {
      uVar12 = uVar28 & 0xf;
      uVar28 = uVar28 >> 0x10;
      pbVar25 = pbVar24;
      if (uVar12 != 0) {
        if (uVar11 < uVar12) {
          pbVar24 = pbVar24 + 1;
          uVar18 = uVar11 & 0xff;
          uVar11 = uVar11 + 8;
          uVar14 = uVar14 + ((uint)*pbVar24 << uVar18);
        }
        uVar18 = (1 << uVar12) - 1U & uVar14;
        uVar14 = uVar14 >> uVar12;
        uVar11 = uVar11 - uVar12;
        uVar28 = uVar28 + uVar18;
        pbVar25 = pbVar24;
      }
      if (uVar11 < 0xf) {
        pbVar24 = pbVar25 + 1;
        pbVar25 = pbVar25 + 2;
        uVar12 = uVar11 & 0xff;
        uVar18 = uVar11 + 8;
        uVar14 = uVar14 + ((uint)*pbVar24 << uVar12) + ((uint)*pbVar25 << (uVar18 & 0xff));
        uVar11 = uVar11 + 0x10;
      }
      uVar12 = *(uint *)(iVar29 + ((1 << (uVar17 & 0xff)) - 1U & uVar14) * 4);
      goto LAB_0051289c;
    }
    if ((uVar28 & 0x40) != 0) {
      if ((uVar28 & 0x20) != 0) {
        uVar1 = 0xb;
        goto LAB_00512948;
      }
      param_1_c[6] = (int)&data_0051306C;
      *puVar26 = 0x1d;
      goto LAB_00512d50;
    }
    uVar28 = *(uint *)(iVar27 + (((1 << (uVar28 & 0xff)) - 1U & uVar14) + (uVar28 >> 0x10)) * 4);
  }
  pbVar25 = pbVar5 + 1;
  *pbVar25 = (byte)(uVar28 >> 0x10);
  goto LAB_00512d3c;
LAB_0051289c:
  uVar18 = (uVar12 & 0xffff) >> 8;
  uVar11 = uVar11 - uVar18;
  uVar14 = uVar14 >> uVar18;
  pbVar24 = pbVar25;
  if ((uVar12 & 0x10) != 0) goto code_r0x005128b8;
  if ((uVar12 & 0x40) != 0) {
    param_1_c[6] = (int)&data_0065646F;
    *puVar26 = 0x1d;
    goto LAB_00512d50;
  }
  uVar12 = *(uint *)(iVar29 + (((1 << (uVar12 & 0xff)) - 1U & uVar14) + (uVar12 >> 0x10)) * 4);
  goto LAB_0051289c;
code_r0x005128b8:
  uVar19 = uVar12 & 0xf;
  uVar18 = uVar11;
  if (uVar11 < uVar19) {
    pbVar24 = pbVar25 + 1;
    uVar18 = uVar11 + 8;
    uVar14 = uVar14 + ((uint)*pbVar24 << (uVar11 & 0xff));
    if (uVar18 < uVar19) {
      pbVar24 = pbVar25 + 2;
      uVar2 = uVar18 & 0xff;
      uVar18 = uVar11 + 0x10;
      uVar14 = uVar14 + ((uint)*pbVar24 << uVar2);
    }
  }
  uVar2 = (1 << uVar19) - 1U & uVar14;
  uVar14 = uVar14 >> uVar19;
  uVar11 = uVar18 - uVar19;
  uVar2 = uVar2 + (uVar12 >> 0x10);
  uVar12 = (int)pbVar5 - ((int)pbVar4 - (param_2 - iVar23));
  if (uVar12 < uVar2) {
    uVar12 = uVar2 - uVar12;
    if ((uVar8 < uVar12) && (*(int *)(puVar26 + 0x1bc0) != 0)) {
      uVar1 = 0x1d;
      param_1_c[6] = (int)&data_00512E38;
LAB_00512948:
      *puVar26 = uVar1;
      goto LAB_00512d50;
    }
    if (uVar9 == 0) {
      pbVar3 = pbVar10 + (iVar7 - uVar12) + -1;
      if (uVar12 < uVar28) {
        uVar28 = uVar28 - uVar12;
        if (uVar12 < 0x80000000) {
          if ((int)uVar12 < 2) {
            uVar12 = 1;
          }
          pbVar25 = pbVar5;
          if ((uVar12 & 1) != 0) {
            pbVar3 = pbVar3 + 1;
            pbVar25 = pbVar5 + 1;
            pbVar5[1] = *pbVar3;
          }
          for (iVar20 = (int)uVar12 >> 1; iVar20 != 0; iVar20 = iVar20 + -1) {
            pbVar25[1] = pbVar3[1];
            pbVar3 = pbVar3 + 2;
            pbVar25 = pbVar25 + 2;
            *pbVar25 = *pbVar3;
          }
LAB_00512a2c:
          pbVar5 = pbVar5 + uVar12;
        }
        else {
          do {
            pbVar3 = pbVar3 + 1;
            uVar12 = uVar12 - 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *pbVar3;
          } while (uVar12 != 0);
        }
LAB_00512b20:
        pbVar3 = pbVar5 + -uVar2;
      }
    }
    else if (uVar9 < uVar12) {
      uVar18 = uVar12 - uVar9;
      pbVar3 = pbVar10 + ((iVar7 + uVar9) - uVar12) + -1;
      if (uVar18 < uVar28) {
        uVar28 = uVar28 - uVar18;
        if (uVar18 < 0x80000000) {
          if ((int)uVar18 < 2) {
            uVar18 = 1;
          }
          pbVar25 = pbVar5;
          if ((uVar18 & 1) != 0) {
            pbVar3 = pbVar3 + 1;
            pbVar25 = pbVar5 + 1;
            pbVar5[1] = *pbVar3;
          }
          for (iVar20 = (int)uVar18 >> 1; iVar20 != 0; iVar20 = iVar20 + -1) {
            pbVar25[1] = pbVar3[1];
            pbVar3 = pbVar3 + 2;
            pbVar25 = pbVar25 + 2;
            *pbVar25 = *pbVar3;
          }
          pbVar5 = pbVar5 + uVar18;
        }
        else {
          do {
            pbVar3 = pbVar3 + 1;
            uVar18 = uVar18 - 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *pbVar3;
          } while (uVar18 != 0);
        }
        pbVar3 = pbVar10 + -1;
        if (uVar9 < uVar28) {
          uVar28 = uVar28 - uVar9;
          uVar12 = uVar9;
          if (uVar9 < 0x80000000) {
            if ((int)uVar9 < 2) {
              uVar12 = 1;
            }
            pbVar25 = pbVar5;
            if ((uVar12 & 1) != 0) {
              pbVar25 = pbVar5 + 1;
              pbVar5[1] = *pbVar10;
              pbVar3 = pbVar10;
            }
            for (iVar20 = (int)uVar12 >> 1; iVar20 != 0; iVar20 = iVar20 + -1) {
              pbVar25[1] = pbVar3[1];
              pbVar3 = pbVar3 + 2;
              pbVar25 = pbVar25 + 2;
              *pbVar25 = *pbVar3;
            }
            goto LAB_00512a2c;
          }
          do {
            pbVar3 = pbVar3 + 1;
            uVar12 = uVar12 - 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *pbVar3;
          } while (uVar12 != 0);
          goto LAB_00512b20;
        }
      }
    }
    else {
      pbVar3 = pbVar10 + (uVar9 - uVar12) + -1;
      if (uVar12 < uVar28) {
        uVar28 = uVar28 - uVar12;
        if (uVar12 < 0x80000000) {
          if ((int)uVar12 < 2) {
            uVar12 = 1;
          }
          pbVar25 = pbVar5;
          if ((uVar12 & 1) != 0) {
            pbVar3 = pbVar3 + 1;
            pbVar25 = pbVar5 + 1;
            pbVar5[1] = *pbVar3;
          }
          for (iVar20 = (int)uVar12 >> 1; iVar20 != 0; iVar20 = iVar20 + -1) {
            pbVar25[1] = pbVar3[1];
            pbVar3 = pbVar3 + 2;
            pbVar25 = pbVar25 + 2;
            *pbVar25 = *pbVar3;
          }
          goto LAB_00512a2c;
        }
        do {
          pbVar3 = pbVar3 + 1;
          uVar12 = uVar12 - 1;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = *pbVar3;
        } while (uVar12 != 0);
        goto LAB_00512b20;
      }
    }
    if (uVar28 < 0x80000000) {
      iVar20 = (int)((ulonglong)((longlong)data_00512E58 * (longlong)(int)-uVar28) >> 0x20);
      uVar12 = iVar20 - (iVar20 >> 0x1f);
      iVar20 = uVar12 * -3;
      if (0 < iVar20) {
        pbVar25 = pbVar3;
        pbVar21 = pbVar5;
        if ((uVar12 & 1) != 0) {
          pbVar25 = pbVar3 + 1;
          pbVar21 = pbVar5 + 1;
          pbVar5[1] = *pbVar25;
        }
        for (iVar20 = iVar20 >> 1; iVar20 != 0; iVar20 = iVar20 + -1) {
          pbVar21[1] = pbVar25[1];
          pbVar25 = pbVar25 + 2;
          pbVar21 = pbVar21 + 2;
          *pbVar21 = *pbVar25;
        }
        iVar16 = (int)((ulonglong)((longlong)data_00512E58 * (longlong)(int)uVar28) >> 0x20);
        iVar16 = iVar16 - (iVar16 >> 0x1f);
        iVar20 = iVar16 * 3;
        pbVar3 = pbVar3 + iVar20;
        pbVar5 = pbVar5 + iVar20;
        uVar28 = uVar28 + iVar16 * -3;
      }
    }
    else {
      do {
        uVar28 = uVar28 - 3;
        pbVar5[1] = pbVar3[1];
        pbVar5[2] = pbVar3[2];
        pbVar3 = pbVar3 + 3;
        pbVar5 = pbVar5 + 3;
        *pbVar5 = *pbVar3;
      } while (2 < uVar28);
    }
    pbVar25 = pbVar5;
    if (uVar28 == 0) goto LAB_00512d3c;
    pbVar3 = pbVar3 + 1;
    pbVar25 = pbVar5 + 1;
    *pbVar25 = *pbVar3;
  }
  else {
    uVar28 = uVar28 - 3;
    pbVar5[1] = pbVar5[1 - uVar2];
    pbVar5[2] = pbVar5[2 - uVar2];
    pbVar3 = pbVar5 + (3 - uVar2);
    pbVar25 = pbVar5 + 3;
    *pbVar25 = *pbVar3;
    if (uVar28 < 0x80000000) {
      iVar20 = (int)((ulonglong)((longlong)data_00512E58 * (longlong)(int)-uVar28) >> 0x20);
      uVar12 = iVar20 - (iVar20 >> 0x1f);
      iVar20 = uVar12 * -3;
      if (0 < iVar20) {
        pbVar21 = pbVar3;
        pbVar22 = pbVar25;
        if ((uVar12 & 1) != 0) {
          pbVar21 = pbVar5 + (4 - uVar2);
          pbVar22 = pbVar5 + 4;
          pbVar5[4] = *pbVar21;
        }
        for (iVar20 = iVar20 >> 1; iVar20 != 0; iVar20 = iVar20 + -1) {
          pbVar22[1] = pbVar21[1];
          pbVar21 = pbVar21 + 2;
          pbVar22 = pbVar22 + 2;
          *pbVar22 = *pbVar21;
        }
        iVar16 = (int)((ulonglong)((longlong)data_00512E58 * (longlong)(int)uVar28) >> 0x20);
        iVar16 = iVar16 - (iVar16 >> 0x1f);
        iVar20 = iVar16 * 3;
        pbVar3 = pbVar3 + iVar20;
        pbVar25 = pbVar25 + iVar20;
        uVar28 = uVar28 + iVar16 * -3;
      }
    }
    else {
      do {
        uVar28 = uVar28 - 3;
        pbVar25[1] = pbVar3[1];
        pbVar25[2] = pbVar3[2];
        pbVar3 = pbVar3 + 3;
        pbVar25 = pbVar25 + 3;
        *pbVar25 = *pbVar3;
      } while (2 < uVar28);
    }
    if (uVar28 == 0) goto LAB_00512d3c;
    pbVar3 = pbVar3 + 1;
    pbVar25 = pbVar25 + 1;
    *pbVar25 = *pbVar3;
  }
  if (1 < uVar28) {
    pbVar25 = pbVar25 + 1;
    *pbVar25 = pbVar3[1];
  }
LAB_00512d3c:
  pbVar3 = pbVar13;
  if (pbVar24 < pbVar13) {
    pbVar3 = pbVar6;
  }
  pbVar5 = pbVar25;
  if (pbVar24 >= pbVar13 || pbVar3 <= pbVar25) {
LAB_00512d50:
    uVar8 = uVar11 + (uVar11 >> 3) * -8;
    pbVar24 = pbVar24 + -(uVar11 >> 3);
    *param_1_c = (int)(pbVar24 + 1);
    param_1_c[3] = (int)(pbVar5 + 1);
    if (pbVar24 < pbVar13) {
      iVar7 = (int)pbVar13 - (int)pbVar24;
    }
    else {
      iVar7 = -((int)pbVar24 - (int)pbVar13);
    }
    param_1_c[1] = iVar7 + 5;
    if (pbVar5 < pbVar6) {
      pbVar6 = pbVar6 + (0x101 - (int)pbVar5);
    }
    else {
      pbVar6 = (byte *)(data_00513050 - ((int)pbVar5 - (int)pbVar6));
    }
    param_1_c[4] = (int)pbVar6;
    *(uint *)(puVar26 + 0x38) = (1 << (uVar8 & 0xff)) - 1U & uVar14;
    *(uint *)(puVar26 + 0x3c) = uVar8;
    return;
  }
  goto LAB_005127cc;
}

