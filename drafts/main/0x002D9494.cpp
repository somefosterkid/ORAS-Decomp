//! 0x002D9494 sub_main_002D9494
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
extern int data_0059F208;
extern "C" void sub_main_002D9494(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11; u8 *iVar11_p;
  int iVar12;
  uint uVar13;
  int iStack_4c;
  int iStack_48;
  
  iStack_48 = 0;
  iVar8 = *(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x38) * param_3 + param_2 * 8) * 4;
  do {
    iStack_4c = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_4c) break;
      iVar7 = 0;
      iVar9 = (iStack_4c + iStack_48 * 8) * 8;
      iVar12 = (uint)(byte)(&data_0059F208)[iStack_4c * 8] + iStack_48 * 0x100;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iStack_48 * 8 + iVar7) break;
        iVar11_p = param_1 + (iVar7 >> 1) + iStack_48 * 4 + iStack_4c * 8;
        uVar13 = (uint)*(byte *)(param_1 + iVar9 + 0x400);
        iVar9 = iVar9 + 1;
        uVar1 = (ushort)*(byte *)((u8 *)iVar11_p + 0x380);
        iVar10 = uVar13 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
        uVar5 = __usat(iVar10, 8);
        UnsignedDoesSaturate(iVar10,8);
        bVar4 = *(byte *)((u8 *)iVar11_p + 0x3c0);
        *(undefined1 *)((uint)(byte)(&data_0059F208)[iVar7] + iVar12 + iVar8) = 0xff;
        uVar2 = (ushort)bVar4;
        iVar10 = uVar13 + ((short)uVar1 * -0x2c0d + (short)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
        *(char *)((uint)(byte)(&data_0059F208)[iVar7] + iVar8 + iVar12 + 1) = (char)uVar5;
        iVar11 = uVar13 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
        uVar5 = __usat(iVar10, 8);
        UnsignedDoesSaturate(iVar10,8);
        uVar6 = __usat(iVar11, 8);
        UnsignedDoesSaturate(iVar11,8);
        *(char *)((uint)(byte)(&data_0059F208)[iVar7] + iVar8 + iVar12 + 2) = (char)uVar5;
        pbVar3 = (byte *)(&data_0059F208 + iVar7);
        iVar7 = iVar7 + 1;
        *(char *)((uint)*pbVar3 + iVar8 + iVar12 + 3) = (char)uVar6;
      } while (iVar7 < 8);
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < 8);
    iStack_48 = iStack_48 + 1;
    if (1 < iStack_48) {
      return;
    }
  } while( true );
}

