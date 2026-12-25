//! 0x002D9894 sub_main_002D9894
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
extern int data_0059F208;
extern "C" void sub_main_002D9894(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11; u8 *iVar11_p;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iStack_64;
  
  uVar8 = (uint)*(byte *)(param_1 + 0x4d);
  uVar2 = param_3 >> uVar8;
  uVar3 = param_2 >> uVar8;
  iVar1 = 1 << uVar8;
  if ((uVar2 << uVar8 == param_3) && (uVar3 << uVar8 == param_2)) {
    iStack_64 = 0;
    iVar10 = *(int *)(param_1 + 0x14) +
             ((uVar2 & 0xfffffff8) * *(int *)(param_1 + 0x38) + (uVar3 & 0xfffffff8) * 8) * 4;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_64) {
        return;
      }
      iVar14 = 0;
      iVar13 = iStack_64 << 3;
      iVar9 = (uVar3 & 7) + ((iStack_64 >> uVar8) + (uVar2 & 7)) * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar14) break;
        iVar11_p = param_1 + iVar13;
        bVar5 = *(byte *)((u8 *)iVar11_p + 0x380);
        bVar6 = *(byte *)((u8 *)iVar11_p + 0x3c0);
        uVar12 = (uint)*(byte *)((u8 *)iVar11_p + 0x400);
        *(undefined1 *)(iVar10 + (uint)(byte)(&data_0059F208)[iVar9]) = 0xff;
        iVar14 = iVar14 + iVar1;
        iVar11 = uVar12 + ((short)(ushort)bVar5 * 0x7169 + -0x389480 >> 0xe);
        iVar13 = iVar13 + iVar1;
        uVar7 = __usat(iVar11, 8);
        UnsignedDoesSaturate(iVar11,8);
        *(char *)((uint)(byte)(&data_0059F208)[iVar9] + iVar10 + 1) = (char)uVar7;
        iVar11 = uVar12 + ((short)(ushort)bVar5 * -0x2c0d + (short)(ushort)bVar6 * -0x5b69 +
                           0x43fb00 >> 0xf);
        uVar7 = __usat(iVar11, 8);
        UnsignedDoesSaturate(iVar11,8);
        *(byte *)((uint)(byte)(&data_0059F208)[iVar9] + iVar10 + 2) = (char)uVar7;
        pbVar4 = (byte *)(&data_0059F208 + iVar9);
        iVar9 = iVar9 + 1;
        iVar11 = uVar12 + ((short)(ushort)bVar6 * 0x59bb + -0x2cbd80 >> 0xe);
        uVar7 = __usat(iVar11, 8);
        UnsignedDoesSaturate(iVar11,8);
        *(char *)((uint)*pbVar4 + iVar10 + 3) = (char)uVar7;
      } while (iVar14 < 8);
      iStack_64 = iStack_64 + iVar1;
    } while (iStack_64 < 8);
  }
  return;
}

