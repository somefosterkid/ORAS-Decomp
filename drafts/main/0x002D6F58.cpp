//! 0x002D6F58 sub_main_002D6F58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002D6F58(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  u8 *iVar11;
  int iVar12;
  int iVar13;
  int iStack_48;
  int iVar11_s;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x4d);
  iVar1 = 1 << uVar4;
  iVar13 = 0;
  iVar8 = *(int *)(param_1 + 0x14) + (param_3 >> uVar4) * *(int *)(param_1 + 0x38) * 2;
  do {
    iStack_48 = 0;
    do {
      iVar6 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar13 * 8 + iVar6) break;
        iVar12 = (iVar6 + (iStack_48 + iVar13 * 2) * 8) * 8;
        iVar5 = 0;
        uVar7 = iStack_48 * (8U >> uVar4) + (iVar6 + iVar13 * 8 >> uVar4) * *(int *)(param_1 + 0x38)
                + (param_2 >> *(sbyte *)(param_1 + 0x4d));
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iStack_48 * 8 + iVar5) break;
          bVar2 = *(byte *)(param_1 + iVar12 + 0x400);
          if ((uVar7 & 1) == 0) {
            puVar10 = (undefined2 *)(iVar8 + uVar7 * 2);
            iVar11 = param_1 + (iVar5 >> 1) + iStack_48 * 4 + (iVar6 >> 1) * 8 + iVar13 * 0x20;
            bVar3 = *(byte *)(iVar11_s + 0x3c0);
            *puVar10 = ((u32)(*(undefined1 *)(iVar11 + 0x380)) << 8 | (u32)(u8)(bVar2));
            puVar10[1] = (ushort)bVar3 << 8;
          }
          else {
            puVar9 = (ushort *)(iVar8 + uVar7 * 2);
            *puVar9 = (ushort)bVar2 | *puVar9;
          }
          iVar5 = iVar5 + iVar1;
          uVar7 = uVar7 + 1;
          iVar12 = iVar12 + iVar1;
        } while (iVar5 < 8);
        iVar6 = iVar6 + iVar1;
      } while (iVar6 < 8);
      if (8U >> uVar4 == 0) {
        return;
      }
      iStack_48 = iStack_48 + 1;
    } while (iStack_48 < 2);
    iVar13 = iVar13 + 1;
    if (1 < iVar13) {
      return;
    }
  } while( true );
}

