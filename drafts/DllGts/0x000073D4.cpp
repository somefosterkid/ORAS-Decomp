//! DllGts:0x000073D4 sub_DllGts_000073D4
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000018C(void* p);
extern "C" undefined4 * sub_DllGts_000001C4(u32 size);
extern "C" int sub_DllGts_000004AC(void);
extern "C" int sub_DllGts_000004B4(int, undefined4 * *);
extern "C" int sub_DllGts_000006A4(...);
extern "C" undefined4 sub_DllGts_000073D4(Unk_DllGts_vtable_000203E8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  puVar7 = (undefined4 *)param_1->m_538;
  iVar1 = sub_DllGts_000004AC();
  puStack_20 = (undefined4 *)0x0;
  uStack_1c = 0;
  puStack_28 = puVar7;
  iVar1 = sub_DllGts_000004B4(*(undefined4 *)(iVar1 + 0x38),&puStack_28);
  if ((iVar1 == 0) && (param_1->m_548 != 0 || param_1->m_54c != 0)) {
    param_1->m_e0 = 0;
    puVar8 = (undefined4 *)0x0;
    puStack_28 = (undefined4 *)0x0;
    puStack_24 = (undefined4 *)0x0;
    puStack_20 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)sub_DllGts_000001C4(0x100);
    puVar7 = puVar2;
    for (puVar5 = puStack_28; puVar5 != (undefined4 *)0x0; puVar5 = puVar5 + 2) {
      if (puVar7 != (undefined4 *)0x0) {
        uVar9 = puVar5[1];
        *puVar7 = *puVar5;
        puVar7[1] = uVar9;
      }
      puVar7 = puVar7 + 2;
    }
    puVar3 = (uint *)((-(int)puStack_28 & 0xfffffff8U) + (int)puVar2);
    if (puVar3 != (uint *)0x0) {
      uVar6 = param_1->m_54c;
      *puVar3 = param_1->m_548;
      puVar3[1] = uVar6;
    }
    puVar7 = (undefined4 *)((-(int)puStack_28 & 0xfffffff8U) + (int)puVar2);
    if (puStack_24 != (undefined4 *)0x0) {
      do {
        puVar5 = puVar7 + 2;
        if (puVar5 != (undefined4 *)0x0) {
          uVar9 = puVar8[1];
          *puVar5 = *puVar8;
          puVar7[3] = uVar9;
        }
        puVar8 = puVar8 + 2;
        puVar7 = puVar5;
      } while (puVar8 != puStack_24);
    }
    iVar1 = (int)puStack_24 - (int)puStack_28 >> 3;
    if (0 < iVar1) {
      for (iVar4 = (int)puStack_24 - (int)puStack_28 >> 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      }
    }
    sub_DllGts_0000018C(puStack_28);
    puStack_20 = puVar2 + 0x40;
    puStack_24 = puVar2 + iVar1 * 2 + 2;
    puStack_28 = puVar2;
    sub_DllGts_000006A4(*(undefined4 *)((int)param_1->m_14 + 0xc),&puStack_28,4);
    if (0 < (int)puStack_24 - (int)puStack_28 >> 3) {
      for (iVar1 = (int)puStack_24 - (int)puStack_28 >> 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      }
    }
    sub_DllGts_0000018C(puStack_28);
  }
  else {
    param_1->m_e0 = 1;
  }
  return 0x3d;
}

