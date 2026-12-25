//@flags: O2
//! 0x002D50B8 sub_main_002D50B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static void sub_main_002D50B8_body(u8 *param_1, int param_2, int param_3, s32 k0) {
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  u8 *iVar7;
  undefined2 *puVar8;
  int iVar9;
  
  iVar3 = 0;
  iVar5 = *(int *)(param_1 + 0x38) * param_3 * 2 + param_2 * 2 + *(int *)(param_1 + 0x14);
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iVar3) {
      return;
    }
    iVar9 = k0;
    iVar4 = iVar3 << 3;
    uVar2 = *(int *)(param_1 + 0x38) * iVar3;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar9) break;
      iVar7 = param_1 + iVar4;
      if ((uVar2 & 1) == 0) {
        bVar1 = *(byte *)(iVar7 + 0x3c0);
        puVar8 = (undefined2 *)(iVar5 + uVar2 * 2);
        *puVar8 = ((u32)(*(undefined1 *)(iVar7 + 0x380)) << 8 | (u32)(u8)(*(byte *)(iVar7 + 0x400)));
        puVar8[1] = (ushort)bVar1 << 8;
      }
      else {
        puVar6 = (ushort *)(iVar5 + uVar2 * 2);
        *puVar6 = (ushort)*(byte *)(iVar7 + 0x400) | *puVar6;
      }
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + 1;
      uVar2 = uVar2 + 1;
    } while (iVar9 < 8);
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      return;
    }
  } while( true );
}

extern "C" void sub_main_002D50B8(u8 *param_1,int param_2,int param_3) {
    sub_main_002D50B8_body(param_1, param_2, param_3, 0);
}

