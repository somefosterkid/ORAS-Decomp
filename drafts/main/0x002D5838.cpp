//@flags: O2
//! 0x002D5838 sub_main_002D5838
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_002D573C;
extern "C" void sub_main_002D5838(s32 unused1, s32 unused, u8 *param_1, int param_2, int param_3)
{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  u8 *iVar12;
  
  uVar3 = data_002D573C;
  iVar6 = 0;
  iVar8 = *(int *)(param_1 + 0x38) * param_3 * 2 + param_2 * 2 + *(int *)(param_1 + 0x14);
  do {
    iVar4 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar4) break;
      iVar5 = 0;
      iVar7 = (iVar4 + iVar6 * 8) * 8;
      uVar11 = *(int *)(param_1 + 0x38) * iVar4 + iVar6 * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar6 * 8 + iVar5) break;
        bVar1 = *(byte *)(param_1 + iVar7 + 0x400);
        if ((uVar11 & 1) == 0) {
          iVar12 = param_1 + (iVar5 >> 1) + iVar6 * 4 + iVar4 * 8;
          puVar10 = (undefined2 *)(iVar8 + uVar11 * 2);
          bVar2 = *(byte *)(iVar12 + 0x3c0);
          *puVar10 = ((u32)(*(undefined1 *)(iVar12 + 0x380)) << 8 | (u32)(u8)(bVar1));
          puVar10[1] = (ushort)uVar3 & (ushort)bVar2 << 8;
        
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 1;
        uVar11 = uVar11 + 1;
      } else {
          puVar9 = (ushort *)(iVar8 + uVar11 * 2);
          *puVar9 = (ushort)bVar1 | *puVar9;
        
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 1;
        uVar11 = uVar11 + 1;
      }} while (iVar5 < 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
    iVar6 = iVar6 + 1;
    if (2 <= iVar6) {
      return;
    }
  } while( true );
}

