//! 0x002AFBA0 sub_main_002AFBA0
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(Unk_main_vtable_005DA7C0 *, int, int, int);
extern "C" void sub_main_0017991C(...);
extern "C" byte * sub_main_002A2438(...);
extern "C" void sub_main_002AFBA0(u8 *param_1,int param_2,uint param_3)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  Unk_main_vtable_005DA7C0 *pUVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar9 = *(uint *)(param_1 + 0x14) >> 3;
  iVar3 = 7 - (*(uint *)(param_1 + 0x14) & 7);
  *(int *)(param_1 + 0x10) = iVar3;
  *(uint *)(param_1 + 0xc) = uVar9;
  pUVar4 = *(Unk_main_vtable_005DA7C0 **)(param_1 + 8);
  uVar9 = uVar9 + ((7 - iVar3) + param_3 >> 3) + 1;
  uVar10 = *(int *)(pUVar4->unk_10 + 4) - *(int *)(pUVar4->unk_10 + 8);
  if (uVar10 < uVar9) {
    uVar10 = uVar10 + (uVar10 >> 1);
    if (uVar10 <= uVar9) {
      uVar10 = uVar9;
    }
    sub_main_0017991C(pUVar4,*(int *)(pUVar4->unk_10 + 8) + uVar10);
  }
  uVar9 = 0;
  if (!(*(int *)(param_1 + 0x10) == 7)) {
    iVar3 = 0;
    if (7 < param_3) {
      do {
        bVar1 = *(byte *)(param_2 + uVar9);
        if (!(*(int *)(param_1 + 0x10) == 7)) {
          uVar10 = *(int *)(param_1 + 0x10) + 1U & 0xff;
          pbVar5 = (byte *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                             *(uint *)(param_1 + 0xc));
          bVar2 = *pbVar5;
          pbVar5 = (byte *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                             *(uint *)(param_1 + 0xc));
          *pbVar5 = bVar1 >> (8 - uVar10 & 0xff) | bVar2;
          pcVar6 = (char *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                             *(int *)(param_1 + 0xc) + 1);
          *pcVar6 = bVar1 << uVar10;
        } else {
          pbVar5 = (byte *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                             *(uint *)(param_1 + 0xc));
          *pbVar5 = bVar1;
        }
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
        uVar10 = iVar3 + 0x10;
        uVar9 = uVar9 + 1;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        iVar3 = iVar3 + 8;
      } while (uVar10 <= param_3);
    }
  } else {
    uVar9 = param_3 >> 3;
    sub_main_001797F0(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),param_2,uVar9,
                      *(uint *)(param_1 + 0xc));
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar9;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar9 * 8;
  }
  param_3 = param_3 & 7;
  if (param_3 != 0) {
    bVar1 = *(byte *)(param_2 + uVar9);
    uVar9 = 0x80;
    do {
      bVar11 = (bVar1 & uVar9) != 0;
      if (*(int *)(param_1 + 0x10) == 7) {
        puVar7 = (undefined1 *)
                 sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                   *(uint *)(param_1 + 0xc));
        if (!(bVar11)) {
          uVar8 = 0;
        } else {
          uVar8 = 0x80;
        }
        *puVar7 = uVar8;
      }
      else if (bVar11) {
        pbVar5 = (byte *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                           *(uint *)(param_1 + 0xc));
        uVar10 = *(uint *)(param_1 + 0x10);
        bVar2 = *pbVar5;
        pbVar5 = (byte *)sub_main_002A2438(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),
                                           *(uint *)(param_1 + 0xc));
        *pbVar5 = bVar2 | (byte)(1 << (uVar10 & 0xff));
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        *(undefined4 *)(param_1 + 0x10) = 8;
      }
      uVar9 = uVar9 >> 1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      param_3 = param_3 - 1 & 0xff;
    } while (param_3 != 0);
  }
  return;
}

