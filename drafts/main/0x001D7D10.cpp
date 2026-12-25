//@flags: O2
//! 0x001D7D10 sub_main_001D7D10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001C9E48(void);
extern "C" undefined4 * sub_main_001C9EA0(int param_1);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern int data_001D7E7C;
extern int data_001D7E80;
extern "C" undefined4 sub_main_001D7D10(int *param_1,undefined4 *param_2,undefined4 *param_3)
{
  uint uVar1;
  undefined4 *iVar2;
  undefined4 *iVar2_c;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  
  piVar14 = (int *)*param_2;
  if ((*piVar14 != 0) && (piVar12 = (int *)*param_3, *piVar12 != 0)) {
    iVar13 = param_2[1];
    iVar11 = param_3[1];
    uVar1 = iVar13 + iVar11 + 0x1eU & 0xffffffe0;
    iVar10 = uVar1 << 2;
    iVar2 = sub_main_001C9EA0(iVar10);
    iVar2_c = iVar2;
    uVar6 = 0;
    if (iVar2_c != 0) {
      sub_main_003016E0(iVar2_c,iVar10);
      iVar10 = 0;
      if (0 < iVar13) {
        do {
          uVar9 = piVar14[iVar10];
          iVar8 = 0;
          if (0 < iVar11) {
            iVar3 = data_001D7E7C + uVar9 * 4;
            do {
              uVar4 = piVar12[iVar8];
              iVar15 = iVar10 + iVar8;
              bVar17 = uVar4 == 0;
              if (uVar9 == 0 || bVar17) {
                uVar4 = 0;
              }
              uVar5 = uVar4;
              if (((uVar9 != 0 && !bVar17) && uVar9 != 1) && (uVar5 = uVar9, uVar4 != 1)) {
                uVar4 = *(int *)(data_001D7E7C + uVar4 * 4 + 0x404) + *(int *)(iVar3 + 0x404);
                iVar16 = (int)((longlong)(int)uVar4 * (longlong)data_001D7E80 +
                               ((ulonglong)uVar4 << 0x20) >> 0x20);
                uVar5 = *(uint *)(data_001D7E7C +
                                  (((iVar16 >> 7) - (iVar16 >> 0x1f)) * -0xff + uVar4) * 4 + 4);
              }
              iVar8 = iVar8 + 1;
              *(uint *)(iVar2_c + iVar15 * 4) = uVar5 ^ *(uint *)(iVar2_c + iVar15 * 4);
            } while (iVar8 < iVar11);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar13);
      }
      param_1[2] = uVar1;
      param_1[1] = iVar13 + iVar11 + -1;
      if (*param_1 != 0) {
        sub_main_001C9E48();
      }
      uVar6 = 1;
      *(undefined4 * *)param_1 = iVar2_c;
    }
    return uVar6;
  }
  if (param_1 != (int *)0x0) {
    puVar7 = (undefined4 *)sub_main_001C9EA0(0x80);
    uVar6 = 0;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      param_1[1] = 1;
      param_1[2] = 0x20;
      if (*param_1 != 0) {
        sub_main_001C9E48();
      }
      uVar6 = 1;
      *param_1 = (int)puVar7;
    }
    return uVar6;
  }
  return 0;
}

