//@flags: fpreg
//! 0x002DA388 sub_main_002DA388
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (x < 0 || x > (int)((1u << n) - 1)) return 1; return 0; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F188;
extern "C" void sub_main_002DA388(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  iVar9 = 0;
  iVar14 = *(int *)(param_1 + 0x38);
  iVar10 = *(int *)(param_1 + 0x14);
  do {
    iVar8 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar8) break;
      iVar11 = 0;
      bVar4 = (&data_0059F188)[iVar8 * 8];
      iVar12 = (iVar8 + iVar9 * 8) * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar11 + iVar9 * 8) break;
        iVar13 = param_1 + (iVar11 >> 1) + iVar9 * 4 + iVar8 * 8;
        uVar1 = (ushort)*(byte *)(iVar13 + 0x3c0);
        uVar2 = (ushort)*(byte *)(iVar13 + 0x380);
        uVar15 = (uint)*(byte *)(param_1 + iVar12 + 0x400);
        iVar13 = (int)(uVar15 + ((short)uVar1 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
        iVar5 = __usat(iVar13,5);
        UnsignedDoesSaturate(iVar13,5);
        pbVar3 = &data_0059F188 + iVar11;
        iVar13 = (int)(uVar15 + ((short)uVar1 * -0x5b69 + (short)uVar2 * -0x2c0d + 0x43fb00 >> 0xf))
                 >> 2;
        iVar6 = __usat(iVar13,6);
        UnsignedDoesSaturate(iVar13,6);
        iVar13 = (int)(uVar15 + ((short)uVar2 * 0x7169 + -0x389480 >> 0xe)) >> 3;
        uVar7 = __usat(iVar13,5);
        UnsignedDoesSaturate(iVar13,5);
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 1;
        *(ushort *)
         (iVar14 * param_3 * 2 + param_2 * 0x10 + iVar10 +
         ((uint)bVar4 + iVar9 * 0x40 + (uint)*pbVar3) * 2) =
             (ushort)uVar7 | (ushort)(iVar5 << 0xb) | (ushort)(iVar6 << 5);
      } while (iVar11 < 8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
    iVar9 = iVar9 + 1;
    if (1 < iVar9) {
      return;
    }
  } while( true );
}

