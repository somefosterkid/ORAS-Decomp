//@flags: fpreg
//! 0x001C50F8 sub_main_001C50F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001C9E48(...);
extern "C" undefined4 * sub_main_001C9EA0(...);
extern "C" int sub_main_001D1FF8(void);
extern "C" int sub_main_001D6FCC(uint *, int, int);
extern "C" undefined4 sub_main_001DC080(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern int * data_001C53CC;
extern int data_001C53D0[];
extern "C" int sub_main_001C50F8(int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  
  iVar17 = 0;
  iVar19 = 0;
  sub_main_001D1FF8();
  piVar2 = data_001C53CC;
  *data_001C53CC = 0;
  piVar2[3] = 0;
  sub_main_001DC080(piVar2,0);
  sub_main_001DC080(data_001C53D0,1);
  uVar16 = param_1[1];
  if (0 < (int)(uVar16 - 1)) {
    piVar1 = (int *)param_1[3];
    iVar13 = 0;
    piVar2 = piVar1 + -3;
    if ((uVar16 & 1) == 0) {
      iVar17 = *piVar1;
      piVar2 = piVar1;
    }
    iVar15 = piVar2[3];
    for (iVar9 = (int)(uVar16 - 1) >> 1; iVar9 != 0; iVar9 = iVar9 + -1) {
      iVar17 = iVar17 + iVar15;
      iVar15 = piVar2[9];
      iVar13 = iVar13 + piVar2[6];
      piVar2 = piVar2 + 6;
    }
    iVar17 = iVar17 + iVar13;
  }
  if (-1 < (int)(uVar16 - 1)) {
    iVar17 = iVar17 + *(int *)(param_1[3] + (uVar16 - 1) * 0xc);
  }
  puVar3 = (undefined4 *)sub_main_001C9EA0(iVar17);
  iVar13 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    iVar9 = 0;
    *puVar3 = 0;
    iVar13 = 1;
    if (0 < param_1[1]) {
      do {
        iVar15 = param_1[3];
        iVar10 = iVar9 * 0xc + 8;
        pbVar11 = *(byte **)(iVar15 + iVar10);
        uVar16 = *(uint *)(iVar15 + iVar9 * 0xc + 4);
        iVar13 = 1;
        uVar18 = *(uint *)(iVar15 + iVar9 * 0xc);
        puVar4 = (uint *)sub_main_001C9EA0();
        if (puVar4 != (uint *)0x0) {
          sub_main_003016E0(puVar4,uVar16 << 2);
          if (0 < (int)uVar16) {
            pbVar5 = pbVar11 + -1;
            puVar6 = puVar4 + -1;
            if ((uVar16 & 1) != 0) {
              *puVar4 = (uint)*pbVar11;
              pbVar5 = pbVar11;
              puVar6 = puVar4;
            }
            for (iVar13 = (int)uVar16 >> 1; iVar13 != 0; iVar13 = iVar13 + -1) {
              puVar6[1] = (uint)pbVar5[1];
              pbVar5 = pbVar5 + 2;
              puVar6 = puVar6 + 2;
              *puVar6 = (uint)*pbVar5;
            }
          }
          iVar13 = sub_main_001D6FCC(puVar4,uVar16,uVar16 - uVar18);
          if (iVar13 == 1) {
            if (0 < (int)uVar18) {
              puVar6 = puVar4 + -1;
              pbVar5 = pbVar11 + -1;
              if ((uVar18 & 1) != 0) {
                *pbVar11 = (byte)*puVar4;
                puVar6 = puVar4;
                pbVar5 = pbVar11;
              }
              for (iVar15 = (int)uVar18 >> 1; iVar15 != 0; iVar15 = iVar15 + -1) {
                pbVar5[1] = (byte)puVar6[1];
                puVar6 = puVar6 + 2;
                pbVar5 = pbVar5 + 2;
                *pbVar5 = (byte)*puVar6;
              }
            }
            sub_main_001C9E48(puVar4);
          }
          else {
            sub_main_001C9E48(puVar4);
            if (iVar13 == 0) break;
          }
        }
        uVar16 = *(uint *)(param_1[3] + iVar9 * 0xc);
        if (0 < (int)uVar16) {
          puVar14 = *(undefined1 **)(param_1[3] + iVar10);
          puVar7 = (undefined1 *)((int)puVar3 + iVar19);
          puVar8 = puVar7 + -1;
          puVar12 = puVar14 + -1;
          if ((uVar16 & 1) != 0) {
            *puVar7 = *puVar14;
            puVar8 = puVar7;
            puVar12 = puVar14;
          }
          for (iVar15 = *(int *)(param_1[3] + iVar9 * 0xc) >> 1; iVar15 != 0; iVar15 = iVar15 + -1)
          {
            puVar8[1] = puVar12[1];
            puVar12 = puVar12 + 2;
            puVar8 = puVar8 + 2;
            *puVar8 = *puVar12;
          }
          iVar19 = iVar19 + *(int *)(param_1[3] + iVar9 * 0xc);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[1]);
    }
    sub_main_001C9E48(param_1[2]);
    piVar2 = data_001C53D0;
    param_1[2] = (int)puVar3;
    *param_1 = iVar17;
    piVar2[2] = 0;
    piVar2[1] = 0;
    if (*piVar2 != 0) {
      sub_main_001C9E48();
      *piVar2 = 0;
    }
    piVar2 = data_001C53CC;
    data_001C53CC[2] = 0;
    piVar2[1] = 0;
    if (*piVar2 != 0) {
      sub_main_001C9E48();
      *piVar2 = 0;
    }
  }
  return iVar13;
}

