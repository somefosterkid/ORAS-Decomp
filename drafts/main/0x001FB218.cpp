//! 0x001FB218 sub_main_001FB218
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_001FB438(...);
extern "C" void sub_main_001FB218(undefined4 param_1,uint *param_2,undefined4 *param_3,longlong *param_4, longlong *param_5)
{
  undefined4 param_1_c2 = param_1;
  undefined4 param_1_c = param_1_c2;
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 *puStack_2c;
  longlong *plStack_28;
  
  uStack_34 = param_1_c;
  puStack_30 = param_2;
  puStack_2c = param_3;
  plStack_28 = param_4;
  sub_main_001FB438(&uStack_40,8,param_1_c);
  uStack_48 = iStack_3c + (uint)(0xffd2393f < uStack_40);
  param_2[1] = uStack_48;
  *param_2 = uStack_40 + 3000000;
  uVar6 = param_2[1];
  iStack_44 = (int)((ulonglong)*param_2 * 0xe353f7cf >> 0x20);
  lVar3 = (ulonglong)uVar6 * 0xe353f7cf + ((ulonglong)(((int)uVar6 >> 0x1f) * -0x1cac0831) << 32 | (ulonglong)(u32)(iStack_44));
  lVar1 = (ulonglong)*param_2 * 0x20c49ba5;
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar10 = (uint)((ulonglong)uVar6 * 0x20c49ba5);
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar3);
  uVar5 = uVar4 + uVar9;
  iVar7 = ((int)uVar6 >> 0x1f) * 0x20c49ba5 + (int)((ulonglong)uVar6 * 0x20c49ba5 >> 0x20) +
          ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar4,uVar9) + (uint)CARRY4(uVar5,uVar10);
  uVar4 = uVar5 + uVar10 >> 7 | iVar7 * 0x2000000;
  uVar2 = (ulonglong)(uVar4 + -((int)uStack_48 >> 0x1f)) * 3;
  lVar1 = (uVar2 & 0xffffffff) * 1000;
  puStack_2c[1] =
       (((iVar7 >> 7) + (uint)CARRY4(uVar4,-((int)uStack_48 >> 0x1f))) * 3 + (int)(uVar2 >> 0x20)) *
       1000 + (int)((ulonglong)lVar1 >> 0x20);
  *puStack_2c = (int)lVar1;
  sub_main_001FB438(&uStack_48,5,uStack_34);
  uVar6 = iStack_44 + (uint)(0xffd2393f < uStack_48);
  iVar7 = (int)uVar6 >> 0x1f;
  lVar3 = (ulonglong)uVar6 * 0xe353f7cf +
          ((ulonglong)(iVar7 * -0x1cac0831) << 32 | (ulonglong)(u32)((int)((ulonglong)(uStack_48 + 3000000) * 0xe353f7cf >> 0x20)))
  ;
  lVar1 = (ulonglong)(uStack_48 + 3000000) * 0x20c49ba5;
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar6 * 0x20c49ba5);
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar3);
  uVar5 = uVar4 + uVar10;
  iVar8 = iVar7 * 0x20c49ba5 + (int)((ulonglong)uVar6 * 0x20c49ba5 >> 0x20) +
          ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar4,uVar10) + (uint)CARRY4(uVar5,uVar9);
  uVar4 = uVar5 + uVar9 >> 7 | iVar8 * 0x2000000;
  uVar2 = (ulonglong)(uVar4 + -iVar7) * 3;
  lVar1 = (uVar2 & 0xffffffff) * 1000 +
          ((ulonglong)((((iVar8 >> 7) + (uint)CARRY4(uVar4,-iVar7)) * 3 + (int)(uVar2 >> 0x20)) * 1000) << 32 | (ulonglong)(u32)(3000000));
  *plStack_28 = lVar1;
  *param_5 = lVar1;
  return;
}

