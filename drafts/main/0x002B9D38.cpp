//@flags: O2
//! 0x002B9D38 sub_main_002B9D38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005B9AC4;
extern int data_002B9DBC;
extern int data_005B9A94;
extern int data_005B9BAC;
extern "C" void sub_main_002B9D38(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  s8 iVar8;
  uint uVar9;
  uint uVar10;
  u16 *psVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined2 *puStack_28;
  
  iVar3 = data_005B9AC4;
  uVar2 = ((uint)0xE2855001);
  iVar7 = 0;
  iVar8 = 0;
  uVar9 = ((uint)0xE2855001) | (int)((uint)0xE2855001) >> 0xb;
LAB_002b9b68:
  {
    uint uVar4;
    while( true ) {
      if (iVar7 == param_2 + -1) {
        *(undefined2 *)(param_1 + iVar7 * 2) = 0;
        return;
      }
      puVar6 = (ushort *)(param_3 + iVar8 * 2);
      uVar1 = *puVar6;
      uVar4 = (uint)uVar1;
      if (uVar4 != 0x20 && uVar4 != 0x3000) break;
      iVar8 = iVar8 + 1;
    }
    uVar10 = uVar4 - 0xff41;
    if (0x19 < uVar10) {
      uVar10 = uVar4 - 0xff21;
    }
    bVar14 = 0x19 <= uVar10;
    bVar13 = uVar10 == 0x19;
    if (0x19 < uVar10) {
      bVar14 = 9 <= uVar4 - 0xff10;
      bVar13 = uVar4 - 0xff10 == 9;
    }
    if (bVar14) {
      if (!bVar13) {
        if (uVar4 - 0x3041 > 0x55) {
          if (uVar4 - 0x30a1 <= 0x59) {
            puVar6 = (ushort *)(param_1 + iVar7 * 2);
            *puVar6 = uVar1;
            iVar5 = 0;
            do {
              if (*(ushort *)(iVar3 + iVar5 * 4) == *puVar6) {
                *puVar6 = *(ushort *)(iVar3 + iVar5 * 4 + 2);
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < 0xc);
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 1;
            goto LAB_002b9b68;
          }
          if (uVar4 - 0xff66 > 0x39) {
            *(ushort *)(param_1 + iVar7 * 2) = uVar1;
            if (uVar4 == 0) {
              return;
            }
          } else {
            uVar10 = (uint)puVar6[1];
            if (uVar10 == uVar2) {
              iVar5 = 0;
              do {
                iVar12 = data_002B9DBC;
                if (*(ushort *)(data_002B9DBC + iVar5 * 4) == uVar4) goto LAB_002b9cc8;
                iVar5 = iVar5 + 1;
              } while (iVar5 < 0x15);
            }
            else if (uVar10 == uVar9) {
              iVar5 = 0;
              do {
                iVar12 = data_005B9A94;
                if (*(ushort *)(data_005B9A94 + iVar5 * 4) == uVar4) goto LAB_002b9cc8;
                iVar5 = iVar5 + 1;
              } while (iVar5 < 5);
            }
            psVar11 = (u16 *)(param_1 + iVar7 * 2);
            iVar5 = 0;
            do {
              if (*(ushort *)(data_005B9BAC + iVar5 * 4) == uVar4) {
                *psVar11 = *(u16 *)(data_005B9BAC + iVar5 * 4 + 2);
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 <= 0x39);
            iVar5 = 0;
            do {
              if (*(u16 *)(iVar3 + iVar5 * 4) == *psVar11) {
                *psVar11 = *(u16 *)(iVar3 + iVar5 * 4 + 2);
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < 0xc);
          }
        }
        iVar8 = iVar8 + 1;
        goto LAB_002b9c28;
      }
    }
  }
  iVar8 = iVar8 + 1;
  *(ushort *)(param_1 + iVar7 * 2) = uVar1 + 0x120;
LAB_002b9c28:
  iVar7 = iVar7 + 1;
  goto LAB_002b9b68;
LAB_002b9cc8:
  puStack_28 = (undefined2 *)(param_1 + iVar7 * 2);
  *puStack_28 = *(undefined2 *)(iVar12 + iVar5 * 4 + 2);
  iVar8 = iVar8 + 2;
  goto LAB_002b9c28;
}

