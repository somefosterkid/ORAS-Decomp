//! 0x002D965C sub_main_002D965C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F208;
extern "C" void sub_main_002D965C(u8 *param_1,int param_2,int param_3)
{
  int iVar8;
  int iStack_6c;
  
  iStack_6c = 0;
  iVar8 = *(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x38) * param_3 + param_2 * 8) * 4;
  do {
    int iStack_70;
    iStack_70 = 0;
    do {
      int iStack_78;
      iStack_78 = 0;
      do {
        int iVar12;
        int iVar9;
        int iVar7;
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_6c * 8 + iStack_78) break;
        iVar9 = (iStack_78 + (iStack_70 + iStack_6c * 2) * 8) * 8;
        iVar7 = 0;
        iVar12 = (uint)(byte)(&data_0059F208)[iStack_78 * 8] +
                 (iStack_6c * 8 * *(int *)(param_1 + 0x38) + iStack_70 * 0x40) * 4;
        do {
          uint uVar13;
          u8 *iVar11;
          int iVar10;
          undefined4 uVar6;
          undefined4 uVar5;
          byte bVar4;
          int *pbVar3;
          short uVar2;
          ushort uVar1;
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iStack_70 * 8 + iVar7) break;
          iVar11 = param_1 + (iVar7 >> 1) + iStack_70 * 4 + (iStack_78 >> 1) * 8 + iStack_6c * 0x20;
          uVar13 = (uint)*(byte *)(param_1 + iVar9 + 0x400);
          iVar9 = iVar9 + 1;
          uVar1 = (ushort)*(byte *)(iVar11 + 0x380);
          iVar10 = uVar13 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          uVar5 = __usat(iVar10,8);
          UnsignedDoesSaturate(iVar10,8);
          bVar4 = *(byte *)(iVar11 + 0x3c0);
          *(undefined1 *)((uint)(byte)(&data_0059F208)[iVar7] + iVar12 + iVar8) = 0xff;
          uVar2 = (ushort)bVar4;
          iVar10 = uVar13 + ((short)uVar1 * -0x2c0d + uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          uVar6 = __usat(iVar10,8);
          UnsignedDoesSaturate(iVar10,8);
          *(char *)((uint)(byte)(&data_0059F208)[iVar7] + iVar8 + iVar12 + 1) = (char)uVar5;
          iVar10 = uVar13 + (uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          *(char *)((uint)(byte)(&data_0059F208)[iVar7] + iVar8 + iVar12 + 2) = (char)uVar6;
          pbVar3 = &data_0059F208 + iVar7;
          uVar5 = __usat(iVar10,8);
          UnsignedDoesSaturate(iVar10,8);
          iVar7 = iVar7 + 1;
          *(char *)((uint)*pbVar3 + iVar8 + iVar12 + 3) = (char)uVar5;
        } while (iVar7 < 8);
        iStack_78 = iStack_78 + 1;
      } while (iStack_78 < 8);
      iStack_70 = iStack_70 + 1;
    } while (iStack_70 < 2);
    iStack_6c = iStack_6c + 1;
    if (1 < iStack_6c) {
      return;
    }
  } while( true );
}

