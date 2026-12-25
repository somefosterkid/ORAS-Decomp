//@flags: O2
//! 0x00198414 sub_main_00198414
// fuzzy twin of 0x00196CEC sub_main_00196CEC (tools/g6/fuzzytwin.py, similarity 0.312)
// fuzzy twin of 0x00196C08 sub_main_00196C08 (tools/g6/fuzzytwin.py, similarity 0.467)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00198414 sub_main_00198414
extern "C" void sub_main_00198414(s32 unused, u8 *param_1, int param_2, int param_3)
{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  iVar8 = *(int *)(param_1 + 0x74);
  puVar6 = (uint *)(iVar8 * param_3 + *(int *)(param_1 + 0x14) + param_2 * 2);
  pbVar11 = (byte *)(param_1 + 0x400);
  puVar6 = (uint *)(iVar8 * param_3 + *(int *)(param_1 + 0x14) + param_2 * 2);
  uVar3 = 0x810080;
  pbVar9 = (byte *)(param_1 + 0x380);
  do {
    do {
      uVar7 = uVar3;
      bVar2 = *pbVar11;
      pbVar10 = pbVar9 + 1;
      pbVar1 = pbVar11 + 1;
      if ((int)(uVar7 << 2) < 0) {
        pbVar4 = pbVar11 + 0x3a;
      } else {
        pbVar4 = pbVar11 + 2;
      }
      pbVar11 = pbVar4;
      puVar5 = puVar6 + 1;
      *puVar6 = (uint)bVar2 | (uint)pbVar9[0x40] << 0x18 | (uint)*pbVar9 << 8 |
                (uint)*pbVar1 << 0x10;
      puVar6 = puVar5;
      uVar3 = uVar7 << 2;
      pbVar9 = pbVar10;
    } while (!(bool)((byte)(uVar7 >> 0x1e) & 1));
    uVar7 = (uVar7 & 0x3fffffff) >> 0xf;
    pbVar11 = pbVar11 + -0x40;
    puVar6 = (uint *)((int)puVar5 + iVar8 + -0x20);
    uVar3 = uVar7 | 0x810000;
    pbVar11 = pbVar11 + -0x40;
  } while (uVar7 != 0);
  return;
}