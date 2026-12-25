//! 0x0015F3A0 sub_main_0015F3A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017018C(ushort *param_1,int param_2);
extern "C" undefined4 sub_main_0015F3A0(uint *param_1,uint param_2,int param_3,undefined2 *param_4)
{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  bool bVar19;
  uint uStack_40;
  
  uVar11 = 0;
  if ((*param_1 & 0xf0) != 0x40) {
    return 0xffffffff;
  }
  if (4 < param_2) {
    puVar12 = param_1 + 1;
    puVar6 = param_4 + 0x400;
    uStack_40 = (*param_1 & 0xffffff | (uint)*(byte *)((int)param_1 + 3) << 0x18) >> 8;
    if (uStack_40 == 0) {
      uVar7 = *puVar12;
      puVar12 = param_1 + 2;
      uStack_40 = uVar7 & 0xffffff | (uint)*(byte *)((int)param_1 + 7) << 0x18;
      if (param_2 < 8) {
        return 0xfffffffe;
      }
    }
    uVar13 = 1;
    uVar16 = *puVar12;
    uVar17 = 0;
    uVar7 = 0;
    uVar14 = (uint)(ushort)uVar16 * 4 + 4;
    uVar10 = 2;
    puVar3 = (ushort *)((int)puVar12 + 2);
    if (uVar14 <= param_2 - ((int)puVar12 - (int)param_1)) {
      while( true ) {
        bVar19 = uVar10 == uVar14;
        if (uVar14 <= uVar10) {
          bVar19 = uVar7 == 9;
        }
        if ((uVar14 <= uVar10 && uVar7 < 10) && !bVar19) break;
        for (; uVar7 < 9; uVar7 = uVar7 + 8) {
          uVar10 = uVar10 + 1;
          uVar17 = (uint)(byte)*puVar3 | uVar17 << 8;
          puVar3 = (ushort *)((int)puVar3 + 1);
        }
        if (uVar13 < 0x400) {
          puVar18 = param_4 + uVar13;
          uVar13 = uVar13 + 1;
          *puVar18 = (ushort)(uVar17 >> (uVar7 - 9 & 0xff)) & 0x1ff;
        }
        uVar7 = uVar7 - 9;
      }
      *param_4 = (short)uVar13;
    }
    puVar12 = puVar12 + (ushort)uVar16 + 1;
    if (puVar12 <= (uint *)((int)param_1 + param_2)) {
      iVar4 = sub_main_0017018C(param_4,9);
      if (iVar4 != 0) {
        uVar14 = 1;
        pbVar8 = (byte *)((int)puVar12 + 1);
        uVar16 = *puVar12;
        uVar17 = 0;
        uVar13 = (uint)(byte)uVar16 * 4 + 4;
        uVar7 = 0;
        uVar10 = 1;
        if (uVar13 <= param_2 - ((int)puVar12 - (int)param_1)) {
          while( true ) {
            bVar19 = uVar10 == uVar13;
            if (uVar13 <= uVar10) {
              bVar19 = uVar7 == 5;
            }
            if ((uVar13 <= uVar10 && uVar7 < 6) && !bVar19) break;
            for (; uVar7 < 5; uVar7 = uVar7 + 8) {
              uVar10 = uVar10 + 1;
              uVar17 = (uint)*pbVar8 | uVar17 << 8;
              pbVar8 = pbVar8 + 1;
            }
            if (uVar14 < 0x40) {
              puVar3 = puVar6 + uVar14;
              uVar14 = uVar14 + 1;
              *puVar3 = (ushort)(uVar17 >> (uVar7 - 5 & 0xff)) & 0x1f;
            }
            uVar7 = uVar7 - 5;
          }
          *puVar6 = (short)uVar14;
        }
        puVar12 = puVar12 + (byte)uVar16 + 1;
        if ((uint *)((int)param_1 + param_2) < puVar12) {
          return 0xfffffffe;
        }
        iVar4 = sub_main_0017018C(puVar6,5);
        if (iVar4 != 0) {
          param_2 = param_2 - ((int)puVar12 - (int)param_1);
          uVar7 = 0;
          uVar10 = 0;
          uVar17 = 0;
          if (uStack_40 == 0) {
LAB_0015f7e8:
            if (param_2 - uVar10 < 0x21) {
              uVar5 = 0;
            }
            else {
              uVar5 = 0xfffffffd;
            }
            return uVar5;
          }
          uVar13 = 0xffffffff;
          uVar16 = 8;
LAB_0015f600:
          puVar3 = param_4 + 1;
          do {
            if (uVar7 == 0) {
              uVar14 = uVar13;
              if (uVar10 <= param_2) {
                uVar17 = (uint)*(byte *)((int)puVar12 + uVar10);
                uVar10 = uVar10 + 1;
                uVar7 = uVar16;
                goto LAB_0015f63c;
              }
            }
            else {
LAB_0015f63c:
              uVar7 = uVar7 - 1;
              uVar14 = uVar17 >> (uVar7 & 0xff) & 1;
            }
            uVar1 = *puVar3;
            if ((int)uVar14 < 0) {
              return 0xfffffffe;
            }
            puVar3 = (ushort *)(((uint)puVar3 & 0xfffffffc) + ((uVar1 & 0x7f) * 2 + 2 + uVar14) * 2)
            ;
          } while (((uint)uVar1 & 0x100U >> (uVar14 & 0xff)) == 0);
          uVar1 = *puVar3;
          if (0xff < uVar1) {
            uVar14 = (uVar1 & 0xff) + 3;
            puVar3 = param_4 + 0x401;
            do {
              if (uVar7 == 0) {
                uVar9 = uVar13;
                if (uVar10 <= param_2) {
                  uVar17 = (uint)*(byte *)((int)puVar12 + uVar10);
                  uVar10 = uVar10 + 1;
                  uVar7 = uVar16;
                  goto LAB_0015f6c0;
                }
              }
              else {
LAB_0015f6c0:
                uVar7 = uVar7 - 1;
                uVar9 = uVar17 >> (uVar7 & 0xff) & 1;
              }
              iVar4 = (*puVar3 & 7) * 2 + 2 + uVar9;
              if ((int)uVar9 < 0) {
                return 0xfffffffe;
              }
              if (((uint)*puVar3 & 0x10U >> (uVar9 & 0xff)) != 0) goto code_r0x0015f704;
              puVar3 = (ushort *)(((uint)puVar3 & 0xfffffffc) + iVar4 * 2);
            } while( true );
          }
          *(char *)(param_3 + uVar11) = (char)uVar1;
          uVar11 = uVar11 + 1;
          goto LAB_0015f7dc;
        }
      }
      return 0xfffffffb;
    }
  }
  return 0xfffffffe;
code_r0x0015f704:
  sVar2 = *(short *)(((uint)puVar3 & 0xfffffffc) + iVar4 * 2);
  uVar9 = 0;
  if (sVar2 != 0) {
    uVar9 = 1;
    while (sVar2 = sVar2 + -1, sVar2 != 0) {
      if (uVar7 == 0) {
        uVar15 = uVar13;
        if (uVar10 <= param_2) {
          uVar17 = (uint)*(byte *)((int)puVar12 + uVar10);
          uVar10 = uVar10 + 1;
          uVar7 = uVar16;
          goto LAB_0015f754;
        }
      }
      else {
LAB_0015f754:
        uVar7 = uVar7 - 1;
        uVar15 = uVar17 >> (uVar7 & 0xff) & 1;
      }
      uVar9 = (uVar9 & 0x7fff) << 1 | uVar15 & 0xffff;
    }
  }
  uVar9 = uVar9 + 1 & 0xffff;
  if ((uVar11 < uVar9) || (uStack_40 < uVar11 + uVar14)) {
    return 0xfffffffc;
  }
  for (; uVar14 != 0; uVar14 = uVar14 - 1 & 0xffff) {
    *(undefined1 *)(param_3 + uVar11) = *(undefined1 *)(param_3 + (uVar11 - uVar9));
    uVar11 = uVar11 + 1;
  }
LAB_0015f7dc:
  if (uStack_40 <= uVar11) goto LAB_0015f7e8;
  goto LAB_0015f600;
}

