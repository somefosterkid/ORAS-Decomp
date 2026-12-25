//! DllBattleVideoPlayer:0x00000B88 sub_DllBattleVideoPlayer_00000B88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleVideoPlayer_00000180(int);
extern "C" int sub_DllBattleVideoPlayer_00000190(undefined4 *, int);
extern "C" int sub_DllBattleVideoPlayer_00000198(undefined4 *, undefined4 *);
extern "C" undefined4 * sub_DllBattleVideoPlayer_000001A0(...);
extern int data_000010D0;
extern undefined4 data_000010D4;
extern undefined4 data_000010D8;
extern undefined4 data_000010DC;
extern undefined4 data_000010E0;
extern "C" void sub_DllBattleVideoPlayer_00000B88(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  u8 *iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined2 uStack_46;
  uint uStack_38;
  u8 *iStack_2c;
  
  iVar6 = data_000010D0;
  puVar14 = *(undefined4 **)(param_1 + 0x74);
  puVar13 = *(undefined4 **)(param_1 + 4);
  puVar15 = puVar14;
  iStack_2c = param_1;
  if (puVar14 != puVar13) {
    do {
      (**(code **)*puVar15)(puVar15);
      puVar15 = puVar15 + 10;
    } while (puVar15 != puVar13);
    iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)((int)puVar13 - (int)puVar14)) >> 0x20);
    *(int *)(iStack_2c + 4) =
         *(int *)(iStack_2c + 4) + ((iVar6 >> 4) - (iVar6 >> 0x1f)) * -0x28;
  }
  uVar4 = data_000010E0;
  uVar3 = data_000010DC;
  uVar2 = data_000010D8;
  uVar1 = data_000010D4;
  iVar6 = *(int *)(*(int *)(param_2 + 0x10) + 8);
  if (iVar6 != *(int *)(param_2 + 0x10)) {
    do {
      uStack_5c = 0;
      uStack_5b = 0;
      uStack_5a = 0;
      uStack_60 = uVar1;
      uStack_54 = 0;
      uStack_48 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_46 = 0;
      uStack_68 = uVar2;
      uStack_64 = *(undefined1 *)(iVar6 + 0x10);
      sub_DllBattleVideoPlayer_00000190(&uStack_60,iVar6 + 0x18);
      iVar5 = iStack_2c;
      iVar9 = data_000010D0;
      piVar16 = (int *)(iStack_2c + 0x74);
      puVar15 = *(undefined4 **)(iStack_2c + 4);
      if (puVar15 == *(undefined4 **)(iStack_2c + 0x7c)) {
        iVar12 = (int)((ulonglong)
                       ((longlong)data_000010D0 *
                       (longlong)((int)*(undefined4 **)(iStack_2c + 0x7c) - *piVar16)) >> 0x20);
        iVar10 = (int)((ulonglong)((longlong)data_000010D0 * (longlong)((int)puVar15 - *piVar16)) >>
                      0x20);
        uVar11 = (iVar10 >> 4) - (iVar10 >> 0x1f);
        if (uVar11 < (uint)((iVar12 >> 4) - (iVar12 >> 0x1f))) {
          *(undefined4 **)(iStack_2c + 4) = puVar15 + 10;
          if (puVar15 != (undefined4 *)0x0) {
            *(undefined1 *)(puVar15 + 1) = *(undefined1 *)(puVar15 + -9);
            *(undefined1 *)(puVar15 + 3) = *(undefined1 *)(puVar15 + -7);
            *(undefined1 *)((int)puVar15 + 0xd) = *(undefined1 *)((int)puVar15 + -0x1b);
            *(undefined1 *)((int)puVar15 + 0xe) = *(undefined1 *)((int)puVar15 + -0x1a);
            puVar15[4] = puVar15[-6];
            puVar15[5] = puVar15[-5];
            puVar15[6] = puVar15[-4];
            puVar15[7] = puVar15[-3];
            *(undefined1 *)(puVar15 + 8) = *(undefined1 *)(puVar15 + -2);
            *(undefined2 *)((int)puVar15 + 0x22) = *(undefined2 *)((int)puVar15 + -6);
            puVar15[2] = uVar1;
            *puVar15 = uVar2;
          }
          puVar14 = puVar15 + -10;
          puVar13 = puVar15;
          while (puVar15 != puVar14) {
            puVar13 = puVar13 + -10;
            puVar14 = puVar14 + -10;
            sub_DllBattleVideoPlayer_00000198(puVar13,puVar14);
          }
          sub_DllBattleVideoPlayer_00000198(puVar15,&uStack_68);
        }
        else {
          uStack_38 = uVar11 + (uVar11 >> 1) + (uVar11 >> 3);
          if (uStack_38 < uVar11 + 0x20) {
            uStack_38 = uVar11 + 0x20;
          }
          puVar7 = (undefined4 *)sub_DllBattleVideoPlayer_000001A0(uStack_38 * 0x28);
          puVar14 = puVar7;
          for (puVar13 = (undefined4 *)*piVar16; puVar13 != puVar15; puVar13 = puVar13 + 10) {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = uVar4;
              *(undefined1 *)(puVar14 + 1) = *(undefined1 *)(puVar13 + 1);
              puVar14[2] = uVar3;
              *(undefined1 *)(puVar14 + 3) = *(undefined1 *)(puVar13 + 3);
              *(undefined1 *)((int)puVar14 + 0xd) = *(undefined1 *)((int)puVar13 + 0xd);
              *(undefined1 *)((int)puVar14 + 0xe) = *(undefined1 *)((int)puVar13 + 0xe);
              uVar17 = puVar13[5];
              puVar14[4] = puVar13[4];
              puVar14[5] = uVar17;
              puVar14[6] = puVar13[6];
              puVar14[7] = puVar13[7];
              *(undefined1 *)(puVar14 + 8) = *(undefined1 *)(puVar13 + 8);
              *(undefined2 *)((int)puVar14 + 0x22) = *(undefined2 *)((int)puVar13 + 0x22);
              puVar14[2] = uVar1;
              *puVar14 = uVar2;
            }
            puVar14 = puVar14 + 10;
          }
          iVar10 = (int)((ulonglong)((longlong)iVar9 * (longlong)((int)puVar15 - *piVar16)) >> 0x20)
          ;
          puVar13 = puVar7 + ((iVar10 >> 4) - (iVar10 >> 0x1f)) * 10;
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = uVar4;
            *(undefined1 *)(puVar13 + 1) = uStack_64;
            puVar13[2] = uVar3;
            *(undefined1 *)(puVar13 + 3) = uStack_5c;
            *(undefined1 *)((int)puVar13 + 0xd) = uStack_5b;
            *(undefined1 *)((int)puVar13 + 0xe) = uStack_5a;
            puVar13[4] = uStack_58;
            puVar13[5] = uStack_54;
            puVar13[6] = uStack_50;
            puVar13[7] = uStack_4c;
            *(undefined1 *)(puVar13 + 8) = uStack_48;
            *(undefined2 *)((int)puVar13 + 0x22) = uStack_46;
            puVar13[2] = uVar1;
            *puVar13 = uVar2;
          }
          puVar14 = *(undefined4 **)(iVar5 + 4);
          iVar10 = (int)((ulonglong)((longlong)iVar9 * (longlong)((int)puVar15 - *piVar16)) >> 0x20)
          ;
          puVar13 = puVar7 + ((iVar10 >> 4) - (iVar10 >> 0x1f)) * 10;
          for (; puVar15 != puVar14; puVar15 = puVar15 + 10) {
            puVar8 = puVar13 + 10;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = uVar4;
              *(undefined1 *)(puVar13 + 0xb) = *(undefined1 *)(puVar15 + 1);
              puVar13[0xc] = uVar3;
              *(undefined1 *)(puVar13 + 0xd) = *(undefined1 *)(puVar15 + 3);
              *(undefined1 *)((int)puVar13 + 0x35) = *(undefined1 *)((int)puVar15 + 0xd);
              *(undefined1 *)((int)puVar13 + 0x36) = *(undefined1 *)((int)puVar15 + 0xe);
              uVar17 = puVar15[5];
              puVar13[0xe] = puVar15[4];
              puVar13[0xf] = uVar17;
              puVar13[0x10] = puVar15[6];
              puVar13[0x11] = puVar15[7];
              *(undefined1 *)(puVar13 + 0x12) = *(undefined1 *)(puVar15 + 8);
              *(undefined2 *)((int)puVar13 + 0x4a) = *(undefined2 *)((int)puVar15 + 0x22);
              puVar13[0xc] = uVar1;
              *puVar8 = uVar2;
            }
            puVar13 = puVar8;
          }
          puVar13 = *(undefined4 **)(iVar5 + 4);
          puVar15 = (undefined4 *)*piVar16;
          iVar9 = (int)((ulonglong)((longlong)iVar9 * (longlong)((int)puVar13 - (int)puVar15)) >>
                       0x20);
          for (; puVar15 != puVar13; puVar15 = puVar15 + 10) {
            (**(code **)*puVar15)(puVar15);
          }
          sub_DllBattleVideoPlayer_00000180(*piVar16);
          *piVar16 = (int)puVar7;
          *(undefined4 **)(iVar5 + 4) = puVar7 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 10 + 10;
          *(undefined4 **)(iVar5 + 0x7c) = puVar7 + uStack_38 * 10;
        }
      }
      else {
        *(undefined4 **)(iStack_2c + 4) = puVar15 + 10;
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = uVar4;
          *(undefined1 *)(puVar15 + 1) = uStack_64;
          puVar15[2] = uVar3;
          *(undefined1 *)(puVar15 + 3) = uStack_5c;
          *(undefined1 *)((int)puVar15 + 0xd) = uStack_5b;
          *(undefined1 *)((int)puVar15 + 0xe) = uStack_5a;
          puVar15[4] = uStack_58;
          puVar15[5] = uStack_54;
          puVar15[6] = uStack_50;
          puVar15[7] = uStack_4c;
          *(undefined1 *)(puVar15 + 8) = uStack_48;
          *(undefined2 *)((int)puVar15 + 0x22) = uStack_46;
          puVar15[2] = uVar1;
          *puVar15 = uVar2;
        }
      }
      iVar9 = *(int *)(iVar6 + 0xc);
      if (*(int *)(iVar6 + 0xc) == 0) {
        iVar9 = *(int *)(iVar6 + 4);
        if (iVar6 == *(int *)(iVar9 + 0xc)) {
          do {
            iVar6 = iVar9;
            iVar9 = *(int *)(iVar6 + 4);
          } while (iVar6 == *(int *)(iVar9 + 0xc));
        }
        if (*(int *)(iVar6 + 0xc) != iVar9) {
          iVar6 = iVar9;
        }
      }
      else {
        do {
          iVar6 = iVar9;
          iVar9 = *(int *)(iVar6 + 8);
        } while (*(int *)(iVar6 + 8) != 0);
      }
    } while (iVar6 != *(int *)(param_2 + 0x10));
  }
  return;
}

