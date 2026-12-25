//@flags: O2
//! 0x002CEFD8 sub_main_002CEFD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(uint param_1,uint param_2);
extern "C" void sub_main_002CEFD8(int param_1,int param_2,int param_3)
{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  
  { uint sb0 = param_1 + 0x300; uVar15 = 0;
  bVar2 = *(byte *)(sb0 + 0x23);
  bVar3 = *(byte *)(sb0 + 0x22);
  uVar14 = (uint)bVar2 * 8;
  uVar1 = (uint)bVar3 * 8;
  uVar4 = *(ushort *)(sb0 + 0x38);
  uVar5 = *(ushort *)(sb0 + 0xC);
  iVar16 = (param_3 + 1) * uVar14;
  iVar7 = sub_main_0015EC24((uint)uVar4 << 4,(uint)uVar5);
  uVar12 = (uint)bVar2;
  while (uVar12 != 0) {
    iVar16 = iVar16 + -1;
    uVar14 = uVar14 - 1;
    uVar8 = sub_main_0015EC24((uint)*(ushort *)(sb0 + 0x3A) * iVar16 * 0x10,
                              *(undefined2 *)(sb0 + 0xE));
    iVar11 = *(int *)(sb0 + 0x3C);
    uVar9 = uVar1;
    uVar10 = ((param_2 + 1) * uVar1 - (uint)uVar5) * iVar7 + (uint)uVar4 * 0x10;
    uVar6 = (uint)bVar3;
    while (uVar12 = uVar14, uVar6 != 0) {
      uVar10 = uVar10 - iVar7;
      uVar9 = uVar9 - 1;
      uVar12 = *(uint *)(*(int *)(sb0 + 0x34) +
                        ((uVar10 >> 4 & 0xfffffffe) + (uVar8 >> 4) * iVar11 >> 1) * 4);
      uVar13 = uVar12 & 0xff00;
      uVar17 = uVar12 & 0xff000000;
      if ((uVar10 >> 4 & 1) != 0) {
        uVar12 = uVar12 >> 0x10;
      }
      uVar6 = uVar9;
      if ((uVar9 & 1) == 0) {
        *(uint *)(*(int *)(sb0 + 0x30) + (uVar9 + uVar14 * 0x10 >> 1) * 4) =
             uVar12 & 0xff |
             (uVar15 >> 1) + (uVar13 >> 1) + (uVar17 >> 1) & 0xff00ff00 | (uVar15 & 0xff) << 0x10;
      }
      else {
        uVar15 = uVar12 & 0xff | uVar13 | uVar17;
      }
    }
  }
  *(uint *)(sb0 + 0x8) =
       *(int *)(sb0 + 0x30) +
       ((uint)*(byte *)(sb0 + 0x23) * param_3 * 0x80 +
       (uint)*(byte *)(sb0 + 0x22) * param_2 * 8) * -2;
                    /* WARNING: Could not recover jumptable at 0x002cef5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(sb0 + 0x2C))(param_1,param_2,param_3); }
  return;
}

