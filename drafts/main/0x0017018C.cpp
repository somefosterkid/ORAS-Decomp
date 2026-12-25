//@flags: fpregO2
//! 0x0017018C sub_main_0017018C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_0017018C(s32 unused, ushort *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte abStack_b0 [128];
  uint uStack_30;
  uint uStack_2c;
  
  uVar7 = (uint)*param_1;
  uVar2 = 1 << (param_2 - 2U & 0xff);
  uStack_2c = uVar2 & 0xffff;
  uStack_30 = 1 << (param_2 - 1U & 0xff) & 0xffff;
  puVar6 = param_1 + 1;
  sub_main_003016E0(abStack_b0,0x80);
  if ((uint)(1 << (param_2 + 1U & 0xff)) < uVar7) {
    return 0;
  }
  iVar1 = (int)(param_1 + uVar7) - (int)puVar6 >> 1;
  uVar3 = 1;
  iVar5 = 1;
  if (1 < iVar1 + 1) {
    do {
      if (((uint)abStack_b0[uVar3 >> 3] & 1 << (uVar3 & 7)) == 0) {
        uVar4 = (uint)*puVar6;
        iVar9 = (uVar4 & uVar2 - 1 & 0xffff) * 2 + 2;
        if ((uVar4 != 0) || (uVar3 < uVar7 - 4)) {
          if (param_1 + uVar7 <= (ushort *)(((uint)puVar6 & 0xfffffffc) + iVar9 * 2)) {
            return 0;
          }
          if ((uStack_30 & uVar4) != 0) {
            uVar8 = (uVar3 & 0xfffffffe) + iVar9;
            abStack_b0[uVar8 >> 3] = abStack_b0[uVar8 >> 3] | (byte)(1 << (uVar8 & 7));
          }
          if ((uVar4 & uStack_2c) != 0) {
            uVar4 = (uVar3 & 0xfffffffe) + iVar9 + 1;
            abStack_b0[uVar4 >> 3] = abStack_b0[uVar4 >> 3] | (byte)(1 << (uVar4 & 7));
          }
        }
      }
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < iVar1 + 1);
  }
  return 1;
}

