//! 0x002D82A8 sub_main_002D82A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F1C8;
extern "C" void sub_main_002D82A8(int param_1,int param_2,int param_3)
{
  int *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iStack_38;
  
  iStack_38 = 0;
  iVar7 = (*(int *)(param_1 + 0x38) * param_3 + param_2 * 8) * 3 + *(int *)(param_1 + 0x14);
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_38) {
      return;
    }
    iVar6 = iStack_38 << 3;
    uVar9 = (uint)(byte)(&data_0059F1C8)[iStack_38 * 8];
    iVar5 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar5) break;
      iVar8 = param_1 + iVar6;
      bVar2 = *(byte *)(iVar8 + 0x380);
      uVar10 = (uint)*(byte *)(iVar8 + 0x400);
      bVar3 = *(byte *)(iVar8 + 0x3c0);
      iVar6 = iVar6 + 1;
      iVar8 = uVar10 + ((short)(ushort)bVar2 * 0x7169 + -0x389480 >> 0xe);
      uVar4 = __usat(iVar8,8);
      UnsignedDoesSaturate(iVar8,8);
      *(char *)((uint)(byte)(&data_0059F1C8)[iVar5] + iVar7 + uVar9) = (char)uVar4;
      iVar8 = uVar10 + ((short)(ushort)bVar2 * -0x2c0d + (short)(ushort)bVar3 * -0x5b69 + 0x43fb00
                       >> 0xf);
      uVar4 = __usat(iVar8,8);
      UnsignedDoesSaturate(iVar8,8);
      *(char *)((uint)(byte)(&data_0059F1C8)[iVar5] + iVar7 + uVar9 + 1) = (char)uVar4;
      pbVar1 = &data_0059F1C8 + iVar5;
      iVar5 = iVar5 + 1;
      iVar8 = uVar10 + ((short)(ushort)bVar3 * 0x59bb + -0x2cbd80 >> 0xe);
      uVar4 = __usat(iVar8,8);
      UnsignedDoesSaturate(iVar8,8);
      *(char *)((uint)*pbVar1 + iVar7 + uVar9 + 2) = (char)uVar4;
    } while (iVar5 < 8);
    iStack_38 = iStack_38 + 1;
    if (7 < iStack_38) {
      return;
    }
  } while( true );
}

