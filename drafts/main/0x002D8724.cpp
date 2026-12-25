//! 0x002D8724 sub_main_002D8724
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
extern int data_0059F0E0;
extern "C" void sub_main_002D8724(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11; u8 *iVar11_p;
  int iVar12;
  int iStack_74;
  int iStack_6c;
  int iStack_68;
  
  iStack_68 = 0;
  iVar9 = (*(int *)(param_1 + 0x38) * param_3 + param_2 * 8) * 3 + *(int *)(param_1 + 0x14);
  do {
    iStack_6c = 0;
    do {
      iStack_74 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= iStack_74 + param_3 + iStack_68 * 8) break;
        iVar12 = (iStack_74 + (iStack_6c + iStack_68 * 2) * 8) * 8;
        iVar7 = (iStack_68 * 8 * *(int *)(param_1 + 0x38) + iStack_6c * 0x40) * 3 +
                (uint)(byte)(&data_0059F0E0)[iStack_74 * 8];
        iVar6 = 0;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iStack_6c * 8 + iVar6) break;
          uVar8 = (uint)*(byte *)(param_1 + iVar12 + 0x400);
          iVar12 = iVar12 + 1;
          iVar11_p = param_1 + (iVar6 >> 1) + iStack_6c * 4 + (iStack_74 >> 1) * 8 + iStack_68 * 0x4C;
          uVar1 = (ushort)*(byte *)((u8 *)iVar11_p + 0x380);
          iVar10 = uVar8 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          uVar5 = __usat(iVar10, 8);
          UnsignedDoesSaturate(iVar10,8);
          bVar4 = *(byte *)((u8 *)iVar11_p + 0x3c0);
          *(char *)((uint)(byte)(&data_0059F0E0)[iVar6] + iVar7 + iVar9) = (char)uVar5;
          uVar2 = (ushort)bVar4;
          iVar10 = uVar8 + ((short)uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf);
          uVar5 = __usat(iVar10, 8);
          UnsignedDoesSaturate(iVar10,8);
          iVar10 = uVar8 + ((short)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          *(char *)((uint)(byte)(&data_0059F0E0)[iVar6] + iVar9 + iVar7 + 1) = (char)uVar5;
          pbVar3 = (byte *)(&data_0059F0E0 + iVar6);
          uVar5 = __usat(iVar10, 8);
          UnsignedDoesSaturate(iVar10,8);
          iVar6 = iVar6 + 1;
          *(char *)((uint)*pbVar3 + iVar9 + iVar7 + 2) = (char)uVar5;
        } while (iVar6 < 8);
        iStack_74 = iStack_74 + 1;
      } while (iStack_74 < 8);
      iStack_6c = iStack_6c + 1;
    } while (iStack_6c < 2);
    iStack_68 = iStack_68 + 1;
    if (1 < iStack_68) {
      return;
    }
  } while( true );
}

