//! 0x002DAA18 sub_main_002DAA18
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
extern int data_0059F188;
extern "C" void sub_main_002DAA18(u8 *param_1,int param_2,int param_3)
{
  int param_2_c = param_2;
  ushort uVar1;
  short uVar2;
  int iVar3;
  uint uVar4;
  int *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14; u8 *iVar14_p;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iStack_48;
  
  uVar9 = (uint)*(char *)(param_1 + 0x4d);
  uVar4 = param_3 >> uVar9;
  iVar3 = 1 << uVar9;
  if (uVar4 << uVar9 == param_3) {
    iVar16 = *(int *)(param_1 + 0x38);
    iVar13 = *(int *)(param_1 + 0x14);
    iStack_48 = 0;
    do {
      iVar10 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar10) break;
        iVar17 = (iVar10 + iStack_48 * 8) * 8;
        iVar11 = 0;
        iVar12 = iStack_48 * (8U >> uVar9) +
                 (param_2_c >> uVar9 & 7U) + ((iVar10 >> uVar9) + (uVar4 & 7)) * 8;
        do {
          if ((int)(uint)*(short *)(param_1 + 0x18) <= param_2_c + iStack_48 * 8 + iVar11) break;
          iVar14_p = param_1 + (iVar11 >> 1) + iStack_48 * 4 + iVar10 * 8;
          uVar1 = (ushort)*(char *)((u8 *)iVar14_p + 0x380);
          uVar2 = (ushort)*(char *)((u8 *)iVar14_p + 0x3c0);
          uVar15 = (uint)*(char *)(param_1 + iVar17 + 0x400);
          iVar14 = (int)(uVar15 + (uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
          iVar6 = __usat(iVar14, 5);
          UnsignedDoesSaturate(iVar14,5);
          pbVar5 = &data_0059F188 + iVar12;
          iVar14 = (int)(uVar15 + (uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf
                                  )) >> 2;
          iVar7 = __usat(iVar14, 6);
          UnsignedDoesSaturate(iVar14,6);
          iVar14 = (int)(uVar15 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
          uVar8 = __usat(iVar14, 5);
          UnsignedDoesSaturate(iVar14,5);
          iVar11 = iVar11 + iVar3;
          iVar12 = iVar12 + 1;
          iVar17 = iVar17 + iVar3;
          *(short *)
           ((uVar4 & 0xfffffff8) * iVar16 * 2 + (param_2_c >> uVar9 & 0xfffffff8U) * 0x10 + iVar13 +
           (uint)*pbVar5 * 2) = (ushort)uVar8 | (ushort)(iVar6 << 0xb) | (ushort)(iVar7 << 5);
        } while (iVar11 < 8);
        iVar10 = iVar10 + iVar3;
      } while (iVar10 < 8);
    } while ((8U >> uVar9 != 0) && (iStack_48 = iStack_48 + 1, iStack_48 < 2));
  }
  return;
}

