//! 0x002D9164 sub_main_002D9164
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { if (!(x < 0 || x > (int)((1u << n) - 1))) return 0; return 1; }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F208;
extern "C" void sub_main_002D9164(int param_1,int param_2,int param_3)
{
  int *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_3c;
  byte *pbVar1_s;
  
  iStack_3c = 0;
  iVar10 = *(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x38) * param_3 + param_2 * 8) * 4;
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_3c) {
      return;
    }
    iVar9 = iStack_3c << 3;
    uVar6 = (uint)(byte)(&data_0059F208)[iStack_3c * 8];
    iVar5 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar5) break;
      iVar7 = param_1 + iVar9;
      bVar2 = *(byte *)(iVar7 + 0x380);
      bVar3 = *(byte *)(iVar7 + 0x3c0);
      uVar8 = (uint)*(byte *)(iVar7 + 0x400);
      *(undefined1 *)((uint)(byte)(&data_0059F208)[iVar5] + iVar10 + uVar6) = 0xff;
      iVar9 = iVar9 + 1;
      iVar7 = uVar8 + ((short)(ushort)bVar2 * 0x7169 + -0x389480 >> 0xe);
      uVar4 = __usat(iVar7,8);
      UnsignedDoesSaturate(iVar7,8);
      iVar7 = uVar8 + ((short)(ushort)bVar2 * -0x2c0d + (short)(ushort)bVar3 * -0x5b69 + 0x43fb00 >>
                      0xf);
      *(char *)((uint)(byte)(&data_0059F208)[iVar5] + iVar10 + uVar6 + 1) = (char)uVar4;
      uVar4 = __usat(iVar7,8);
      UnsignedDoesSaturate(iVar7,8);
      *(char *)((uint)(byte)(&data_0059F208)[iVar5] + iVar10 + uVar6 + 2) = (char)uVar4;
      pbVar1 = &data_0059F208 + iVar5;
      iVar5 = iVar5 + 1;
      iVar7 = uVar8 + ((short)(ushort)bVar3 * 0x59bb + -0x2cbd80 >> 0xe);
      uVar4 = __usat(iVar7,8);
      UnsignedDoesSaturate(iVar7,8);
      *(char *)((uint)*pbVar1_s + iVar10 + uVar6 + 3) = (char)uVar4;
    } while (iVar5 < 8);
    iStack_3c = iStack_3c + 1;
    if (7 < iStack_3c) {
      return;
    }
  } while( true );
}

