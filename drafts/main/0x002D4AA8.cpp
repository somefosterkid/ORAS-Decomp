//! 0x002D4AA8 sub_main_002D4AA8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

extern "C" void sub_main_002D4AA8(u8 *param_1,int param_2,int param_3)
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
  int iVar11;
  int iVar12; u8 *iVar12_p;
  int iVar13;
  int iVar14;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  
  uVar6 = (uint)*(byte *)(param_1 + 0x4d);
  iStack_48 = 0;
  iVar3 = 1 << uVar6;
  iVar11 = ((param_3 >> uVar6) * *(int *)(param_1 + 0x38) + (param_2 >> uVar6)) * 3 +
           *(int *)(param_1 + 0x14);
  do {
    iStack_4c = 0;
    do {
      iStack_50 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_48 * 8 + iStack_50) break;
        iVar7 = 0;
        iVar9 = (iStack_50 + (iStack_4c + iStack_48 * 2) * 8) * 8;
        iVar8 = iStack_4c * (8U >> uVar6) +
                (iStack_50 + iStack_48 * 8 >> uVar6) * *(int *)(param_1 + 0x38);
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iStack_4c * 8 + iVar7) break;
          iVar12 = iVar7 >> 1;
          iVar7 = iVar7 + iVar3;
          iVar12_p = param_1 + iVar12 + iStack_4c * 4 + (iStack_50 >> 1) * 8 + iStack_48 * 0x20;
          uVar1 = (ushort)*(byte *)((u8 *)iVar12_p + 0x380);
          uVar2 = (ushort)*(byte *)((u8 *)iVar12_p + 0x3c0);
          iVar12 = iVar8 * 3;
          iVar8 = iVar8 + 1;
          uVar10 = (uint)*(byte *)(param_1 + iVar9 + 0x400);
          iVar13 = uVar10 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          uVar4 = __usat(iVar13, 8);
          UnsignedDoesSaturate(iVar13,8);
          iVar14 = iVar12 + iVar11;
          *(char *)(iVar11 + iVar12) = (char)uVar4;
          iVar13 = uVar10 + ((short)uVar1 * -0x2c0d + (short)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          iVar12 = uVar10 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          uVar4 = __usat(iVar13, 8);
          UnsignedDoesSaturate(iVar13,8);
          uVar5 = __usat(iVar12, 8);
          UnsignedDoesSaturate(iVar12,8);
          *(char *)(iVar14 + 1) = (char)uVar4;
          iVar9 = iVar9 + iVar3;
          *(char *)(iVar14 + 2) = (char)uVar5;
        } while (iVar7 < 8);
        iStack_50 = iStack_50 + iVar3;
      } while (iStack_50 < 8);
      if (8U >> uVar6 == 0) {
        return;
      }
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < 2);
    iStack_48 = iStack_48 + 1;
    if (1 < iStack_48) {
      return;
    }
  } while( true );
}

