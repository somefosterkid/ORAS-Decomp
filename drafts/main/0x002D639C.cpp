//! 0x002D639C sub_main_002D639C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

extern "C" void sub_main_002D639C(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10; u8 *iVar10_p;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar6 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar6;
  if ((param_2 >> uVar6) << uVar6 == param_2) {
    uStack_44 = 0;
    iVar12 = *(int *)(param_1 + 0x14) +
             ((param_3 >> uVar6) * *(int *)(param_1 + 0x38) + (param_2 >> uVar6)) * 4;
    do {
      uStack_48 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + uStack_44 * 8 + uStack_48) break;
        iVar7 = uStack_48 + uStack_44 * 8;
        iVar14 = iVar7 * 8;
        iVar8 = (iVar7 >> uVar6) * *(int *)(param_1 + 0x38);
        iVar7 = 0;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar7) break;
          iVar10 = iVar7 + (uStack_48 >> 1) * 8;
          iVar7 = iVar7 + iVar3;
          iVar10_p = iVar10 + uStack_44 * 0x20 + param_1;
          uVar1 = (ushort)*(byte *)((u8 *)iVar10_p + 0x380);
          uVar2 = (ushort)*(byte *)((u8 *)iVar10_p + 0x3c0);
          uVar9 = (uint)*(byte *)(param_1 + iVar14 + 0x400);
          iVar10 = uVar9 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          iVar13 = uVar9 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf);
          uVar4 = __usat(iVar10, 8);
          UnsignedDoesSaturate(iVar10,8);
          iVar10 = uVar9 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar11 = iVar12 + iVar8 * 4;
          uVar5 = __usat(iVar13, 8);
          UnsignedDoesSaturate(iVar13,8);
          *(char *)(iVar12 + iVar8 * 4) = (char)uVar4;
          uVar4 = __usat(iVar10, 8);
          UnsignedDoesSaturate(iVar10,8);
          *(char *)(iVar11 + 1) = (char)uVar5;
          *(char *)(iVar11 + 2) = (char)uVar4;
          iVar8 = iVar8 + 1;
          iVar14 = iVar14 + iVar3;
          *(undefined1 *)(iVar11 + 3) = 0xff;
        } while (iVar7 < 8);
        uStack_48 = uStack_48 + iVar3;
      } while (uStack_48 < 8);
    } while ((8U >> uVar6 != 0) && (uStack_44 = uStack_44 + 1, uStack_44 < 2));
  }
  return;
}

