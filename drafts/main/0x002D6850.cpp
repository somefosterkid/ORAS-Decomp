//@flags: fpreg
//! 0x002D6850 sub_main_002D6850
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

extern "C" void sub_main_002D6850(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11; u8 *iVar11_p;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar6 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar6;
  if ((param_3 >> uVar6) << uVar6 == param_3) {
    uStack_3c = 0;
    iVar13 = *(int *)(param_1 + 0x14) +
             ((param_3 >> uVar6) * *(int *)(param_1 + 0x38) + (param_2 >> uVar6)) * 4;
    do {
      uStack_40 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + uStack_40) break;
        iVar7 = 0;
        iVar9 = (uStack_40 + uStack_3c * 8) * 8;
        iVar8 = uStack_3c * (8U >> uVar6) + (uStack_40 >> uVar6) * *(int *)(param_1 + 0x38);
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + uStack_3c * 8 + iVar7) break;
          iVar11 = iVar7 >> 1;
          iVar7 = iVar7 + iVar3;
          iVar11_p = param_1 + iVar11 + uStack_3c * 4 + uStack_40 * 8;
          uVar1 = (ushort)*(byte *)((u8 *)iVar11_p + 0x380);
          uVar2 = (ushort)*(byte *)((u8 *)iVar11_p + 0x3c0);
          uVar10 = (uint)*(byte *)(param_1 + iVar9 + 0x400);
          iVar11 = uVar10 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          iVar14 = uVar10 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf);
          uVar4 = __usat(iVar11, 8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = uVar10 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar12 = iVar13 + iVar8 * 4;
          uVar5 = __usat(iVar14, 8);
          UnsignedDoesSaturate(iVar14,8);
          *(char *)(iVar13 + iVar8 * 4) = (char)uVar4;
          uVar4 = __usat(iVar11, 8);
          UnsignedDoesSaturate(iVar11,8);
          *(char *)(iVar12 + 1) = (char)uVar5;
          *(char *)(iVar12 + 2) = (char)uVar4;
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + iVar3;
          *(undefined1 *)(iVar12 + 3) = 0xff;
        } while (iVar7 < 8);
        uStack_40 = uStack_40 + iVar3;
      } while (uStack_40 < 8);
    } while ((8U >> uVar6 != 0) && (uStack_3c = uStack_3c + 1, uStack_3c < 2));
  }
  return;
}

