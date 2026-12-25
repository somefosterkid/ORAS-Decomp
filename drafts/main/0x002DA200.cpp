//! 0x002DA200 sub_main_002DA200
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
extern int data_0059F188;
extern "C" void sub_main_002DA200(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  short uVar2;
  byte *pbVar3;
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
  int iVar14; u8 *iVar14_p;
  uint uVar15;
  int iStack_44;
  
  iVar9 = 0;
  iVar10 = *(int *)(param_1 + 0x38);
  iVar13 = *(int *)(param_1 + 0x14);
  do {
    iStack_44 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar9 * 8 + iStack_44) break;
      iVar12 = *(int *)(param_1 + 0x38);
      bVar4 = (&data_0059F188)[iStack_44 * 8];
      iVar8 = 0;
      iVar11 = (iStack_44 + iVar9 * 8) * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar8) break;
        iVar14_p = iVar8 + (iStack_44 >> 1) * 8 + iVar9 * 0x20 + param_1;
        pbVar3 = (byte *)(&data_0059F188 + iVar8);
        uVar1 = (ushort)*(byte *)((u8 *)iVar14_p + 0x3c0);
        uVar2 = (ushort)*(byte *)((u8 *)iVar14_p + 0x380);
        uVar15 = (uint)*(byte *)(param_1 + iVar11 + 0x400);
        iVar14 = (int)(uVar15 + ((short)uVar1 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
        iVar5 = __usat(iVar14, 5);
        UnsignedDoesSaturate(iVar14,5);
        iVar14 = (int)(uVar15 + (uVar2 * -0x2c0d + (short)uVar1 * -0x5b69 + 0x43fb00 >> 0xf))
                 >> 2;
        iVar6 = __usat(iVar14, 6);
        UnsignedDoesSaturate(iVar14,6);
        iVar8 = iVar8 + 1;
        iVar14 = (int)(uVar15 + (uVar2 * 0x7169 + -0x389480 >> 0xe)) >> 3;
        uVar7 = __usat(iVar14, 5);
        UnsignedDoesSaturate(iVar14,5);
        iVar11 = iVar11 + 1;
        *(ushort *)
         (iVar10 * param_3 * 2 + param_2 * 0x10 + iVar13 +
         ((uint)*pbVar3 + iVar9 * 8 * iVar12 + (uint)bVar4) * 2) =
             (ushort)uVar7 | (ushort)(iVar5 << 0xb) | (ushort)(iVar6 << 5);
      } while (iVar8 < 8);
      iStack_44 = iStack_44 + 1;
    } while (iStack_44 < 8);
    iVar9 = iVar9 + 1;
    if (1 < iVar9) {
      return;
    }
  } while( true );
}

