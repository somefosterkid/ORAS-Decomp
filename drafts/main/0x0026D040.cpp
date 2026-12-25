//@flags: O2
//! 0x0026D040 sub_main_0026D040
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }

extern "C" undefined4 sub_main_0026D040(Unk_main_vtable_005D50E0 *param_1,u8 *param_2)
{
  ushort uVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  pvVar5 = param_1->m_14;
  pvVar4 = pvVar5;
  if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
    iVar7 = *(int *)(param_2 + 8);
    pvVar3 = *(void **)((int)pvVar5 + 4);
    do {
      iVar6 = *(int *)((int)pvVar3 + 0x18);
      bVar8 = *(ushort *)((int)pvVar3 + 0x16) < *(ushort *)(param_2 + 6);
      if ((int)(iVar6 - (iVar7 + (uint)bVar8)) < 0 ==
          (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar8))) {
        pvVar2 = *(void **)((int)pvVar3 + 8);
        pvVar4 = pvVar3;
      }
      else {
        pvVar2 = *(void **)((int)pvVar3 + 0xc);
      }
      pvVar3 = pvVar2;
    } while (pvVar2 != (void *)0x0);
  }
  if (pvVar4 != pvVar5) {
    iVar6 = *(int *)(param_2 + 8);
    iVar7 = *(int *)((int)pvVar4 + 0x18);
    bVar8 = *(ushort *)(param_2 + 6) < *(ushort *)((int)pvVar4 + 0x16);
    if ((int)(iVar6 - (iVar7 + (uint)bVar8)) < 0 ==
        (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar8))) {
      pvVar5 = pvVar4;
    }
  }
  if (pvVar5 == param_1->m_14) {
    uVar1 = *(ushort *)(param_2 + 6);
    pvVar3 = param_1->m_14;
    pvVar4 = pvVar3;
    pvVar5 = *(void **)((int)pvVar3 + 4);
    while (pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0x18) < (int)(uint)(*(ushort *)((int)pvVar5 + 0x16) < uVar1)) {
        pvVar5 = *(void **)((int)pvVar5 + 0xc);
      }
      else {
        pvVar4 = pvVar5;
        pvVar5 = *(void **)((int)pvVar5 + 8);
      }
    }
    if ((pvVar4 == pvVar3) ||
       (iVar7 = *(int *)((int)pvVar4 + 0x18), bVar8 = uVar1 < *(ushort *)((int)pvVar4 + 0x16),
       (int)-(iVar7 + (uint)bVar8) < 0 != (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)bVar8)))) {
      pvVar4 = pvVar3;
    }
    if (pvVar4 == pvVar3) {
      return 0;
    }
  }
  return 1;
}

