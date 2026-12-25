//! 0x002177F0 sub_main_002177F0
#include "types.h"
#include "Unk_main_vtable_005D59AC.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_002177F0(Unk_main_vtable_005D59AC *param_1,int param_2)
{
  Unk_main_vtable_005D59AC *param_1_c = param_1;
  int iVar1;
  uint *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  
  puVar5 = (uint *)param_1_c->m_4;
  uVar4 = param_1_c->m_8;
  iVar1 = (int)param_1_c->m_c - (int)puVar5 >> 1;
  if (uVar4 < (uint)(param_2 + iVar1)) {
    for (; uVar4 < (uint)(param_2 + iVar1); uVar4 = uVar4 + (uVar4 >> 1)) {
    }
    puVar2 = (uint *)(uVar4 * 2 + 4);
    _Z12sub_00184910j();
    *puVar2 = uVar4;
    param_1_c->m_4 = (byte *)(puVar2 + 1);
    param_1_c->m_8 = uVar4;
    sub_main_00300CDC((Unk_main_vtable_005DAE24 *)param_1_c->m_4,puVar5,iVar1 * 2 + 2,
                      (byte)&param_1_c->m_4);
    puVar3 = &param_1_c->m_10;
    bVar6 = puVar5 == (uint *)puVar3;
    if (!bVar6) {
      puVar3 = (ushort *)(puVar5 + -1);
      bVar6 = puVar3 == (ushort *)0x0;
    }
    param_1_c->m_c = param_1_c->m_4 + iVar1 * 2;
    if (!bVar6) {
      if (*(code **)(puVar3 + -4) == (code *)0x0) {
        sub_main_0030182C();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00217694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(puVar3 + -4))();
      return;
    }
  }
  return;
}

