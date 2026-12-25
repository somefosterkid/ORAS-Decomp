//! 0x002DA4E4 sub_main_002DA4E4
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
extern int data_0059F188;
extern "C" void sub_main_002DA4E4(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14; u8 *iVar14_p;
  int iVar15;
  int iStack_4c;
  int iStack_3c;
  
  iVar9 = *(int *)(param_1 + 0x14);
  iVar11 = *(int *)(param_1 + 0x38);
  iStack_3c = 0;
  do {
    iVar10 = 0;
    do {
      iStack_4c = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_3c * 8 + iStack_4c) break;
        iVar13 = *(int *)(param_1 + 0x38);
        iVar15 = (iStack_4c + (iVar10 + iStack_3c * 2) * 8) * 8;
        iVar8 = 0;
        bVar4 = (&data_0059F188)[iStack_4c * 8];
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar10 * 8 + iVar8) break;
          iVar14_p = param_1 + (iVar8 >> 1) + iVar10 * 4 + (iStack_4c >> 1) * 8 + iStack_3c * 0x20;
          uVar12 = (uint)*(byte *)(param_1 + iVar15 + 0x400);
          pbVar3 = (byte *)(&data_0059F188 + iVar8);
          uVar1 = (ushort)*(byte *)((u8 *)iVar14_p + 0x380);
          uVar2 = (ushort)*(byte *)((u8 *)iVar14_p + 0x3c0);
          iVar14 = (int)(uVar12 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe)) >> 3;
          iVar5 = __usat(iVar14, 5);
          UnsignedDoesSaturate(iVar14,5);
          iVar14 = (int)(uVar12 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf
                                  )) >> 2;
          iVar6 = __usat(iVar14, 6);
          UnsignedDoesSaturate(iVar14,6);
          iVar14 = (int)(uVar12 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe)) >> 3;
          uVar7 = __usat(iVar14, 5);
          UnsignedDoesSaturate(iVar14,5);
          iVar8 = iVar8 + 1;
          iVar15 = iVar15 + 1;
          *(ushort *)
           (iVar11 * param_3 * 2 + param_2 * 0x10 + iVar9 +
           ((uint)*pbVar3 + iStack_3c * 8 * iVar13 + (uint)bVar4 + iVar10 * 0x40) * 2) =
               (ushort)(iVar5 << 0xb) | (ushort)(iVar6 << 5) | (ushort)uVar7;
        } while (iVar8 < 8);
        iStack_4c = iStack_4c + 1;
      } while (iStack_4c < 8);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 2);
    iStack_3c = iStack_3c + 1;
    if (1 < iStack_3c) {
      return;
    }
  } while( true );
}

