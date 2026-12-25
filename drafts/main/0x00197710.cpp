//! 0x00197710 sub_main_00197710
// fuzzy twin of 0x00196C78 sub_main_00196C78 (tools/g6/fuzzytwin.py, similarity 0.370)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00197710 sub_main_00197710
extern "C" void sub_main_00197710(u8 *param_1,int param_2,int param_3)
{
  int k99 = 0x0;
  int k20 = k99;
  int k12 = 0x80;
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  s8 iVar8;
  byte *pbVar9;
  byte *pbVar10;
  ushort *puVar11;
  bool bVar12;
  
  u8 * param_1_t54 = param_1;
  
  iVar8 = *(int *)(param_1_t54 + 0x74);
  { u8 *sb0 = param_1 + 0x380; puVar6 = (uint *)(iVar8 * param_3 + *(int *)(param_1 + 0x14) + param_2 * 2);
  pbVar9 = (byte *)(sb0 + k20);
  puVar4 = (ushort *)(sb0 + k12); }
  uVar7 = 0x80;
  { u8 *sb0 = param_1 + 0x380; puVar6 = (uint *)(iVar8 * param_3 + *(int *)(param_1 + 0x14) + param_2 * 2);
  pbVar9 = (byte *)(sb0 + 0x0);
  puVar4 = (ushort *)(sb0 + 0x80); }
  do {
    do {
      puVar11 = puVar4;
      bVar1 = pbVar9[0x40];
      bVar2 = *pbVar9;
      pbVar10 = 2 + pbVar9;
      *(uint *)((int)puVar6 + iVar8) =
           ((uint)bVar1 * 0x100 + (uint)(puVar11[4] >> 8)) * 0x10000 |
           (uint)bVar2 * 0x100 + (puVar11[4] & 0xff);
      bVar12 = uVar7 < 0xc0000000;
      uVar3 = *puVar11;
      uVar7 = uVar7 + 0x40000000;
      puVar5 = puVar6 + 1;
      int k72 = 0x100;
      *puVar6 = ((uint)bVar1 * 0x100 + (uint)(uVar3 >> 8)) * 0x10000 |
                (uint)bVar2 * k72 + (uVar3 & 0xff);
      puVar6 = puVar5;
      pbVar9 = pbVar10;
      puVar4 = puVar11 + 1;
    } while (bVar12);
    uVar7 = uVar7 >> 1;
    puVar6 = (uint *)((int)puVar5 + iVar8 * 2 + -0x10);
    puVar4 = puVar11 + 5;
  } while (uVar7 != 0);
  return;
}