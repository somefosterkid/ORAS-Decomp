//! 0x00434948 sub_main_00434948
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(u8 *);
extern "C" int sub_main_0042D3FC(...);
extern "C" undefined4 sub_main_00449C14(int, int);
extern "C" undefined4 sub_main_00434948(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  ushort auStack_2c [4];
  
  iVar2 = *(int *)(param_1_c + 0xa8);
  if (iVar2 == 0) {
    iVar2 = sub_main_0042D3FC(*(undefined4 *)(param_1_c + 0x80),0,*(int *)(param_1_c + 0x1bc) + 0xc,0x1a
                              ,auStack_2c);
    if (iVar2 != 0) {
      for (iVar2 = 0; iVar2 < (int)(uint)auStack_2c[0]; iVar2 = iVar2 + 1) {
          piVar11 = *(int **)(param_1_c + 0x1c0);
          uVar1 = *(undefined1 *)(*(int *)(param_1_c + 0x1bc) + iVar2 + 0xc);
          puVar3 = (undefined1 *)piVar11[1];
          if (puVar3 == (undefined1 *)piVar11[2]) {
            if ((uVar7 = (int)puVar3 - *piVar11) < (uint)(piVar11[2] - *piVar11)) {
              piVar11[1] = (int)(puVar3 + 1);
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = puVar3[-1];
              }
              puVar8 = puVar3 + -1;
              uVar7 = (int)puVar8 - (int)puVar3;
              if (0 < (int)uVar7) {
                puVar5 = puVar3;
                if ((uVar7 & 1) != 0) {
                  puVar8 = puVar3 + -2;
                  puVar5 = puVar3 + -1;
                  *puVar5 = *puVar8;
                }
                for (iVar10 = (int)uVar7 >> 1; iVar10 != 0; iVar10 = iVar10 + -1) {
                  puVar5[-1] = puVar8[-1];
                  puVar8 = puVar8 + -2;
                  puVar5 = puVar5 + -2;
                  *puVar5 = *puVar8;
                }
              }
              *puVar3 = uVar1;
            }
            else {
              puVar8 = (undefined1 *)(uVar7 + (uVar7 >> 1) + (uVar7 >> 3));
              if (puVar8 < (undefined1 *)(uVar7 + 0x20)) {
                puVar8 = (undefined1 *)(uVar7 + 0x20);
              }
              puVar4 = puVar8;
              _Z12sub_00184910j();
              puVar6 = puVar4;
              for (puVar5 = (undefined1 *)*piVar11; puVar5 != puVar3; puVar5 = puVar5 + 1) {
                if (puVar6 != (undefined1 *)0x0) {
                  *puVar6 = *puVar5;
                }
                puVar6 = puVar6 + 1;
              }
              if (puVar4 + ((int)puVar3 - *piVar11) != (undefined1 *)0x0) {
                puVar4[(int)puVar3 - *piVar11] = uVar1;
              }
              puVar6 = (undefined1 *)piVar11[1];
              puVar5 = puVar4 + ((int)puVar3 - *piVar11);
              for (; puVar3 != puVar6; puVar3 = puVar3 + 1) {
                puVar5 = puVar5 + 1;
                if (puVar5 != (undefined1 *)0x0) {
                  *puVar5 = *puVar3;
                }
              }
              iVar10 = *piVar11;
              iVar9 = piVar11[1];
              sub_main_00160F18(param_1);
              *piVar11 = (int)puVar4;
              piVar11[1] = (int)(puVar4 + (iVar9 - iVar10) + 1);
              piVar11[2] = (int)(puVar4 + (int)puVar8);
            }
          }
          else {
            piVar11[1] = (int)(puVar3 + 1);
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = uVar1;
            }
          }
      }
      sub_main_00449C14(*(undefined4 *)(param_1_c + 0x1b8),*(undefined4 *)(param_1_c + 0x1c0));
      *(undefined1 *)(param_1_c + 0x1c4) = 1;
      *(int *)(param_1_c + 0xa8) = *(int *)(param_1_c + 0xa8) + 1;
    }
    iVar2 = sub_main_0042D3FC(*(undefined4 *)(param_1_c + 0x80),1,*(int *)(param_1_c + 0x1bc) + 0xc,0x1a
                              ,auStack_2c);
    if (iVar2 != 0) {
      for (iVar2 = 0; iVar2 < (int)(uint)auStack_2c[0]; iVar2 = iVar2 + 1) {
          piVar11 = *(int **)(param_1_c + 0x1c0);
          uVar1 = *(undefined1 *)(*(int *)(param_1_c + 0x1bc) + iVar2 + 0xc);
          puVar3 = (undefined1 *)piVar11[1];
          if (puVar3 == (undefined1 *)piVar11[2]) {
            uVar7 = (int)puVar3 - *piVar11;
            if (uVar7 < (uint)(piVar11[2] - *piVar11)) {
              piVar11[1] = (int)(puVar3 + 1);
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = puVar3[-1];
              }
              puVar8 = puVar3 + -1;
              uVar7 = (int)puVar8 - (int)puVar3;
              if (0 < (int)uVar7) {
                puVar5 = puVar3;
                if ((uVar7 & 1) != 0) {
                  puVar8 = puVar3 + -2;
                  puVar5 = puVar3 + -1;
                  *puVar5 = *puVar8;
                }
                for (iVar10 = (int)uVar7 >> 1; iVar10 != 0; iVar10 = iVar10 + -1) {
                  puVar5[-1] = puVar8[-1];
                  puVar8 = puVar8 + -2;
                  puVar5 = puVar5 + -2;
                  *puVar5 = *puVar8;
                }
              }
              *puVar3 = uVar1;
            }
            else {
              puVar8 = (undefined1 *)(uVar7 + (uVar7 >> 1) + (uVar7 >> 3));
              { uint sb0 = uVar7 + 0x20; if (puVar8 < (undefined1 *)(sb0 + 0x0)) {
                puVar8 = (undefined1 *)(sb0 + 0x0);
              } }
              puVar4 = puVar8;
              _Z12sub_00184910j();
              puVar6 = puVar4;
              for (puVar5 = (undefined1 *)*piVar11; puVar5 != puVar3; puVar5 = puVar5 + 1) {
                if (puVar6 != (undefined1 *)0x0) {
                  *puVar6 = *puVar5;
                }
                puVar6 = puVar6 + 1;
              }
              if (puVar4 + ((int)puVar3 - *piVar11) != (undefined1 *)0x0) {
                puVar4[(int)puVar3 - *piVar11] = uVar1;
              }
              puVar6 = (undefined1 *)piVar11[1];
              puVar5 = puVar4 + ((int)puVar3 - *piVar11);
              for (; puVar3 != puVar6; puVar3 = puVar3 + 1) {
                puVar5 = puVar5 + 1;
                if (puVar5 != (undefined1 *)0x0) {
                  *puVar5 = *puVar3;
                }
              }
              iVar10 = *piVar11;
              iVar9 = piVar11[1];
              sub_main_00160F18(param_1);
              *piVar11 = (int)puVar4;
              piVar11[1] = (int)(puVar4 + (iVar9 - iVar10) + 1);
              piVar11[2] = (int)(puVar4 + (int)puVar8);
            }
          }
          else {
            piVar11[1] = (int)(puVar3 + 1);
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = uVar1;
            }
          }
      }
      sub_main_00449C14(*(undefined4 *)(param_1_c + 0x1b8),*(undefined4 *)(param_1_c + 0x1c0));
      *(undefined1 *)(param_1_c + 0x1c4) = 1;
      *(int *)(param_1_c + 0xa8) = *(int *)(param_1_c + 0xa8) + 1;
    }
  }
  else if ((iVar2 != 1) && (iVar2 == 2)) {
    return 1;
  }
  return 0;
}

