//! 0x00131274 sub_main_00131274
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E008[];
extern "C" void sub_main_00142CAC(...);
extern "C" void sub_main_00131274(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  iVar1 = ((int)data_0066E008);
  iVar7 = 0;
  do {
    iVar2 = iVar7 + 0x400;
    bVar10 = param_1 != iVar2;
    if (bVar10) {
      iVar2 = param_1 + -0x400;
    }
    iVar6 = 0;
    if (!bVar10 || iVar2 == 2) {
      iVar8 = iVar1 + iVar7 * 4;
      iVar5 = *(int *)(iVar8 + 0x128);
      iVar2 = *(int *)(iVar5 + 8);
      if (iVar2 == ((int)0x8057)) {
        uVar3 = 3;
        uVar4 = 2;
      }
      else if (((int)0x8057) < iVar2) {
        if (iVar2 - ((int)0x8057) == 1) {
          uVar3 = 0;
          uVar4 = 4;
        }
        else {
          if (iVar2 - ((int)0x8057) != 0xd0b) goto LAB_001311cc;
          uVar3 = 2;
          uVar4 = uVar3;
        }
      }
      else if (iVar2 == 0x8051) {
        uVar3 = 1;
        uVar4 = 3;
      }
      else if (iVar2 == 0x8056) {
        uVar3 = 4;
        uVar4 = 2;
      }
      else {
LAB_001311cc:
        uVar3 = 0;
        uVar4 = 0;
      }
      if (*(int *)(iVar5 + 0x14) == 0x10000) {
        uVar9 = 0x100;
      }
      else {
        uVar9 = 0x300;
      }
      uVar3 = uVar3 | uVar9;
      uVar9 = uVar3;
      if (iVar7 == 0) {
        iVar2 = *(int *)(iVar1 + 0x164);
        uVar9 = uVar3 | 0x40;
        if (((iVar2 != 0x700) && (uVar9 = uVar3, iVar2 != 0x701)) &&
           (uVar9 = uVar3 | 0x40, iVar2 == 0x702)) {
          iVar2 = *(int *)(iVar1 + 0x130);
          iVar6 = uVar4 * (*(int *)(iVar2 + 0xc) *
                           ((*(int *)(iVar2 + 0x10) - *(int *)(iVar1 + 8)) - *(int *)(iVar1 + 0x148)
                           ) + *(int *)(iVar1 + 0x13c)) + *(int *)(iVar2 + 4);
          uVar9 = uVar3 | 0x20;
        }
      }
      sub_main_00142CAC(iVar7,*(undefined4 *)(iVar8 + 0x14c),
                        uVar4 * (*(int *)(iVar5 + 0xc) *
                                 ((*(int *)(iVar5 + 0x10) - *(int *)(iVar8 + 8)) -
                                 *(int *)(iVar8 + 0x140)) + *(int *)(iVar8 + 0x134)) +
                        *(int *)(iVar5 + 4),iVar6,*(int *)(iVar5 + 0xc) * uVar4,uVar9,
                        *(undefined4 *)(iVar8 + 0x14c));
      *(uint *)(iVar8 + 0x14c) = (uint)(*(int *)(iVar8 + 0x14c) == 0);
    }
    iVar7 = iVar7 + 1;
    if (1 < iVar7) {
      return;
    }
  } while( true );
}

