//! 0x001781E0 sub_main_001781E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017E5DC(uint *param_1,int param_2,int param_3,int param_4,int param_5);
extern "C" undefined4 sub_main_001781E0(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar8 = 0;
  uVar3 = param_2 + 3U & 0xfffffffc;
  uVar7 = ~*(ushort *)(param_1 + 0x36) & 1;
  if (param_3 >= 0) {
    iVar9 = *(int *)(param_1 + 0x24);
    iVar1 = 0;
    uVar6 = 0xffffffff;
    if (iVar9 != 0) {
      uVar2 = 0;
      do {
        uVar11 = *(uint *)(iVar9 + 4);
        uVar4 = (iVar9 + 0x10 + param_3) - 1U & ~(param_3 - 1U);
        uVar5 = (uVar4 - (iVar9 + 0x10)) + uVar3;
        uVar10 = uVar5;
        if (uVar11 >= uVar5) {
          uVar10 = uVar6;
        }
      } while ((((uVar11 < uVar5 || uVar6 < uVar11) || uVar11 == uVar10) ||
               ((iVar1 = iVar9, uVar7 == 0 && (uVar6 = uVar11, uVar2 = uVar4, uVar11 != uVar3)))) &&
              (uVar4 = uVar2, iVar9 = *(int *)(iVar9 + 0xc), uVar2 = uVar4, iVar9 != 0));
      if (iVar1 != 0) {
        uVar8 = sub_main_0017E5DC((uint *)((int *)(param_1 + 0x24)),iVar1,uVar4,uVar3,0);
      }
    }
  } else {
    iVar9 = *(int *)(param_1 + 0x28);
    iVar1 = 0;
    uVar6 = 0xffffffff;
    if (iVar9 != 0) {
      uVar2 = 0;
      do {
        uVar4 = *(uint *)(iVar9 + 4);
        uVar10 = (uVar4 + iVar9 + 0x10) - uVar3 & ~(0xffffffffU - param_3);
        if (((-1 < (int)(uVar10 - (iVar9 + 0x10))) && (uVar4 < uVar6)) &&
           ((iVar1 = iVar9, uVar7 != 0 || (uVar2 = uVar10, uVar6 = uVar4, uVar4 == uVar3)))) break;
        uVar10 = uVar2;
        iVar9 = *(int *)(iVar9 + 8);
        uVar2 = uVar10;
      } while (iVar9 != 0);
      if (iVar1 != 0) {
        uVar8 = sub_main_0017E5DC((uint *)(param_1 + 0x24),iVar1,uVar10,uVar3,1);
      }
    }
  }
  return uVar8;
}

