//@flags: fpregO2
//! 0x00271740 sub_main_00271740
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int);
extern "C" int *sub_main_00575280(int, int);
extern "C" int sub_main_00271740(int param_1,int param_2)
{
  int param_2_c = param_2;
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2_c + 4);
  uVar1 = *(undefined4 *)(param_2_c + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2_c + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2_c + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2_c + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2_c + 0x18);
  sub_main_00575280(param_1 + 0x1c,param_2_c + 0x1c);
  uVar1 = *(undefined4 *)(param_2_c + 0x2c);
  { int sb0 = param_2_c + 0x30; piVar8 = (int *)(param_1 + 0x30);
  piVar9 = (int *)(sb0 + 0x0);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2_c + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  if (piVar9 != piVar8) {
    puVar7 = (undefined1 *)*piVar9;
    puVar2 = (undefined1 *)*piVar8;
    puVar4 = (undefined1 *)(*(int *)(sb0 + 0x4) - (int)puVar7);
    if ((undefined1 *)(*(int *)(param_1 + 0x38) - (int)puVar2) < puVar4) {
      uVar3 = *(int *)(param_1 + 4) - (int)puVar2;
      puVar2 = (undefined1 *)(uVar3 + (uVar3 >> 1) + (uVar3 >> 3));
      if (puVar2 < (undefined1 *)(uVar3 + 0x20)) {
        puVar2 = (undefined1 *)(uVar3 + 0x20);
      }
      if (puVar2 <= puVar4) {
        puVar2 = puVar4;
      }
      puVar10 = puVar2;
      _Z12sub_00184910j();
      puVar5 = *(undefined1 **)(sb0 + 0x4);
      puVar7 = puVar10;
      for (puVar4 = (undefined1 *)*piVar9; puVar4 != puVar5; puVar4 = puVar4 + 1) {
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = *puVar4;
        }
        puVar7 = puVar7 + 1;
      }
      sub_main_00160F18(*piVar8);
      *piVar8 = (int)puVar10;
      puVar2 = puVar10 + (int)puVar2;
      *(undefined1 **)(param_1 + 4) = puVar10 + (*(int *)(param_2_c + 4) - *piVar9);
    }
    else {
      puVar10 = (undefined1 *)(*(int *)(param_1 + 4) - (int)puVar2);
      if (puVar10 < puVar4) {
        uVar3 = (int)(puVar7 + (int)puVar10) - (int)puVar7;
        if (0 < (int)uVar3) {
          puVar4 = puVar7 + -1;
          puVar5 = puVar2 + -1;
          if ((uVar3 & 1) != 0) {
            *puVar2 = *puVar7;
            puVar4 = puVar7;
            puVar5 = puVar2;
          }
          for (iVar6 = (int)(puVar7 + (int)puVar10) - (int)puVar7 >> 1; iVar6 != 0;
              iVar6 = iVar6 + -1) {
            puVar5[1] = puVar4[1];
            puVar4 = puVar4 + 2;
            puVar5 = puVar5 + 2;
            *puVar5 = *puVar4;
          }
        }
        *(int *)(param_1 + 4) = (*(int *)(sb0 + 0x4) - *piVar9) + *piVar8;
        puVar2 = puVar10 + *piVar8;
        puVar4 = *(undefined1 **)(sb0 + 0x4);
        for (puVar10 = puVar10 + *piVar9; puVar10 != puVar4; puVar10 = puVar10 + 1) {
          if (puVar2 != (undefined1 *)0x0) {
            *puVar2 = *puVar10;
          }
          puVar2 = puVar2 + 1;
        }
        return param_1;
      }
      if (0 < (int)puVar4) {
        puVar10 = puVar7 + -1;
        puVar5 = puVar2 + -1;
        if (((uint)puVar4 & 1) != 0) {
          *puVar2 = *puVar7;
          puVar10 = puVar7;
          puVar5 = puVar2;
        }
        for (iVar6 = (int)puVar4 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar5[1] = puVar10[1];
          puVar10 = puVar10 + 2;
          puVar5 = puVar5 + 2;
          *puVar5 = *puVar10;
        }
      }
      puVar2 = (undefined1 *)((*(int *)(sb0 + 0x4) - *piVar9) + *piVar8);
      *(undefined1 **)(param_1 + 4) = puVar2;
    }
    *(undefined1 **)(param_1 + 0x38) = puVar2;
  } }
  return param_1;
}

