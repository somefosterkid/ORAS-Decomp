//@flags: O2
//! 0x002D5454 sub_main_002D5454
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002D5454(u8 *param_1,int param_2,int param_3)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  undefined2 *puVar9;
  u8 *iVar10;
  int iVar11;
  
  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x38) * param_3 * 2 + param_2 * 2 + *(int *)(param_1 + 0x14);
  do {
    iVar11 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar6 * 8 + iVar11) break;
      iVar5 = iVar11 + iVar6 * 8;
      iVar3 = 0;
      uVar4 = iVar5 * *(int *)(param_1 + 0x38);
      iVar5 = iVar5 * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar3) break;
        bVar1 = *(byte *)(param_1 + iVar5 + 0x400);
        if (!((uVar4 & 1) == 0)) {
          puVar8 = (ushort *)(iVar7 + uVar4 * 2);
          *puVar8 = (ushort)bVar1 | *puVar8;
        
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 1;
        uVar4 = uVar4 + 1;
      } else {
          iVar10 = param_1 + iVar3 + (iVar11 >> 1) * 8 + iVar6 * 0x20;
          puVar9 = (undefined2 *)(iVar7 + uVar4 * 2);
          bVar2 = *(byte *)(iVar10 + 0x3c0);
          *puVar9 = ((u32)(*(undefined1 *)(iVar10 + 0x380)) << 8 | (u32)(u8)(bVar1));
          puVar9[1] = (ushort)bVar2 << 8;
        
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 1;
        uVar4 = uVar4 + 1;
      }} while (iVar3 < 8);
      iVar11 = iVar11 + 1;
    } while (iVar11 < 8);
    iVar6 = iVar6 + 1;
    if (1 < iVar6) {
      return;
    }
  } while( true );
}

