//! 0x002DA0EC sub_main_002DA0EC
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
extern int data_0059F188;
extern "C" void sub_main_002DA0EC(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12; u8 *iVar12_p;
  uint uVar13;
  
  iVar8 = 0;
  iVar9 = *(int *)(param_1 + 0x38);
  iVar11 = *(int *)(param_1 + 0x14);
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar8) {
      return;
    }
    iVar7 = 0;
    iVar10 = iVar8 << 3;
    bVar3 = (&data_0059F188)[iVar8 * 8];
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar7) break;
      iVar12_p = param_1 + iVar10;
      uVar13 = (uint)*(byte *)((u8 *)iVar12_p + 0x400);
      pbVar2 = (byte *)(&data_0059F188 + iVar7);
      iVar1 = (int)(uVar13 + ((short)(ushort)*(byte *)((u8 *)iVar12_p + 0x3c0) * 0x59bb + -0x2cbd80 >> 0xe))
              >> 3;
      iVar4 = __usat(iVar1, 5);
      UnsignedDoesSaturate(iVar1,5);
      iVar1 = (int)(uVar13 + ((short)(ushort)*(byte *)((u8 *)iVar12_p + 0x3c0) * -0x5b69 +
                              (short)(ushort)*(byte *)((u8 *)iVar12_p + 0x380) * -0x2c0d + 0x43fb00 >> 0xf))
              >> 2;
      iVar5 = __usat(iVar1, 6);
      UnsignedDoesSaturate(iVar1,6);
      iVar1 = (int)(uVar13 + ((short)(ushort)*(byte *)((u8 *)iVar12_p + 0x380) * 0x7169 + -0x389480 >> 0xe))
              >> 3;
      uVar6 = __usat(iVar1, 5);
      UnsignedDoesSaturate(iVar1,5);
      iVar7 = iVar7 + 1;
      iVar10 = iVar10 + 1;
      *(ushort *)(iVar9 * param_3 * 2 + param_2 * 0x10 + iVar11 + ((uint)*pbVar2 + (uint)bVar3) * 2)
           = (ushort)uVar6 | (ushort)(iVar4 << 0xb) | (ushort)(iVar5 << 5);
    } while (iVar7 < 8);
    iVar8 = iVar8 + 1;
    if (7 < iVar8) {
      return;
    }
  } while( true );
}

