//@flags: thumbOs
//! 0x00102B04 sub_main_00102B04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00102B04(undefined4 param_1,undefined4 param_2,uint param_3,code *param_4)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 auStack_134 [32];
  uint auStack_b4 [33];
  undefined4 *puStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  code *pcStack_18;
  
  pcStack_18 = param_4;
  uStack_1c = param_3;
  uStack_20 = param_2;
  uStack_24 = param_1;
  iStack_2c = 1;
  auStack_b4[1] = param_2;
  auStack_134[1] = param_1;
  do {
    iVar2 = iStack_2c;
    iStack_2c = iStack_2c + -1;
    puVar8 = (undefined4 *)auStack_134[iVar2];
    uStack_28 = auStack_b4[iVar2];
    do {
      while( true ) {
        while( true ) {
          iVar2 = param_3 * ((int)uStack_28 >> 1);
          puVar7 = (undefined4 *)((int)puVar8 + iVar2);
          if ((uStack_28 & 1) == 0) {
            iVar2 = iVar2 - param_3;
        }
          puVar9 = (undefined4 *)((int)puVar7 + iVar2);
          iVar2 = (*pcStack_18)(puVar8,puVar7);
          if (0 < iVar2) {
            uVar3 = param_3;
            if (((param_3 | (uint)puVar8) & 3) == 0) {
              do {
                uVar5 = *puVar8;
                uVar3 = uVar3 - 4;
                *puVar8 = *puVar7;
                puVar8 = puVar8 + 1;
                *puVar7 = uVar5;
                puVar7 = puVar7 + 1;
            } while (uVar3 != 0);
            }
            else {
              do {
                uVar1 = *(undefined1 *)puVar8;
                *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
                *(undefined1 *)puVar7 = uVar1;
                puVar8 = (undefined4 *)((int)puVar8 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
                uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            }
            puVar8 = (undefined4 *)((int)puVar8 - param_3);
            puVar7 = (undefined4 *)((int)puVar7 - param_3);
        }
          iVar2 = (*pcStack_18)(puVar7,puVar9);
          if (0 < iVar2) {
            iVar2 = (*pcStack_18)(puVar8,puVar9);
            if (0 < iVar2) {
              uVar3 = param_3;
              if (((param_3 | (uint)puVar8) & 3) == 0) {
                do {
                  uVar5 = *puVar8;
                  uVar3 = uVar3 - 4;
                  *puVar8 = *puVar9;
                  puVar8 = puVar8 + 1;
                  *puVar9 = uVar5;
                  puVar9 = puVar9 + 1;
              } while (uVar3 != 0);
              }
              else {
                do {
                  uVar1 = *(undefined1 *)puVar8;
                  *(undefined1 *)puVar8 = *(undefined1 *)puVar9;
                  *(undefined1 *)puVar9 = uVar1;
                  puVar8 = (undefined4 *)((int)puVar8 + 1);
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  uVar3 = uVar3 - 1;
              } while (uVar3 != 0);
              }
              puVar8 = (undefined4 *)((int)puVar8 - param_3);
              puVar9 = (undefined4 *)((int)puVar9 - param_3);
          }
            uVar3 = param_3;
            if (((param_3 | (uint)puVar7) & 3) == 0) {
              do {
                uVar5 = *puVar7;
                uVar3 = uVar3 - 4;
                *puVar7 = *puVar9;
                puVar7 = puVar7 + 1;
                *puVar9 = uVar5;
                puVar9 = puVar9 + 1;
            } while (uVar3 != 0);
            }
            else {
              do {
                uVar1 = *(undefined1 *)puVar7;
                *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
                *(undefined1 *)puVar9 = uVar1;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            }
            puVar7 = (undefined4 *)((int)puVar7 - param_3);
            puVar9 = (undefined4 *)((int)puVar9 - param_3);
        }
          puVar9 = (undefined4 *)((int)puVar9 - param_3);
          uVar3 = param_3;
          if (((param_3 | (uint)puVar7) & 3) == 0) {
            do {
              uVar5 = *puVar7;
              uVar3 = uVar3 - 4;
              *puVar7 = *puVar9;
              puVar7 = puVar7 + 1;
              *puVar9 = uVar5;
              puVar9 = puVar9 + 1;
          } while (uVar3 != 0);
          }
          else {
            do {
              uVar1 = *(undefined1 *)puVar7;
              *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
              *(undefined1 *)puVar9 = uVar1;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          }
          puVar9 = (undefined4 *)((int)puVar9 - param_3);
          puVar7 = puVar8;
          puStack_30 = puVar9;
          while( true ) {
            do {
              puVar7 = (undefined4 *)((int)puVar7 + param_3);
              iVar2 = (*pcStack_18)(puVar7,puStack_30);
          } while (iVar2 < 0);
            do {
              puVar9 = (undefined4 *)((int)puVar9 - param_3);
              iVar2 = (*pcStack_18)(puVar9,puStack_30);
          } while (0 < iVar2);
            if (puVar9 <= puVar7) break;
            uVar3 = param_3;
            if (((param_3 | (uint)puVar7) & 3) == 0) {
              do {
                uVar5 = *puVar7;
                uVar3 = uVar3 - 4;
                *puVar7 = *puVar9;
                puVar7 = puVar7 + 1;
                *puVar9 = uVar5;
                puVar9 = puVar9 + 1;
            } while (uVar3 != 0);
            }
            else {
              do {
                uVar1 = *(undefined1 *)puVar7;
                *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
                *(undefined1 *)puVar9 = uVar1;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            }
            puVar7 = (undefined4 *)((int)puVar7 - param_3);
            puVar9 = (undefined4 *)((int)puVar9 - param_3);
        }
          uVar3 = param_3;
          if (((param_3 | (uint)puVar7) & 3) == 0) {
            do {
              uVar5 = *puVar7;
              *puVar7 = *puStack_30;
              puVar7 = puVar7 + 1;
              *puStack_30 = uVar5;
              puStack_30 = puStack_30 + 1;
              uVar3 = uVar3 - 4;
          } while (uVar3 != 0);
          }
          else {
            do {
              uVar1 = *(undefined1 *)puVar7;
              *(undefined1 *)puVar7 = *(undefined1 *)puStack_30;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              *(undefined1 *)puStack_30 = uVar1;
              puStack_30 = (undefined4 *)((int)puStack_30 + 1);
              uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          }
          puVar7 = (undefined4 *)((int)puVar7 - param_3);
          iVar4 = ((uint)((int)puVar7 - (int)puVar8) % (uint)(param_3));
          iVar2 = iStack_2c;
          uVar3 = iVar4 - 1;
          uVar6 = (uStack_28 - uVar3) - 1;
          uStack_28 = uVar3;
          if ((int)uVar3 <= (int)uVar6) break;
          if ((int)uVar6 < 0xb) {
            if ((int)uVar3 < 0xb) goto LAB_00102cf6;
        }
          else {
            ((undefined4 * *)auStack_134)[iStack_2c + 1] = puVar8;
            auStack_b4[iVar2 + 1] = uVar3;
            iStack_2c = iStack_2c + 1;
            puVar8 = puVar7;
            uStack_28 = uVar6;
        }
        }
        if ((int)uVar3 < 0xb) break;
        ((undefined4 * *)auStack_134)[iStack_2c + 1] = puVar7;
        auStack_b4[iVar2 + 1] = uVar6;
        iStack_2c = iStack_2c + 1;
    }
      puVar8 = puVar7;
      uStack_28 = uVar6;
  } while (10 < (int)uVar6);
LAB_00102cf6:
    if (iStack_2c == 0) {
      return;
  }
  } while( true );
}

