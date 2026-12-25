//! 0x00237284 sub_main_00237284
#include "types.h"
#include "Unk_main_vtable_005D4E90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00237284(Unk_main_vtable_005D4E90 *param_1)
{
  Unk_main_vtable_005D4E90_Source *pUVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  
  pUVar1 = param_1->m_78;
  if (pUVar1 != (Unk_main_vtable_005D4E90_Source *)0x0) {
    pbVar3 = pUVar1->m_unk_0 + 4;
    do {
      uVar2 = *(int *)pbVar3 - 1;
      bVar4 = (bool)((void)(pbVar3), 1);
    } while (!bVar4);
    *(uint *)pbVar3 = uVar2;
    bVar4 = uVar2 == 0;
    if (bVar4) {
      uVar2 = (uint)pUVar1->m_unk_0[8];
    }
    if (bVar4 && uVar2 == 0) {
      pUVar1->m_unk_0[8] = 1;
      (**(code **)(*(int *)pUVar1->m_unk_0 + 4))((int *)pUVar1->m_unk_0);
    }
  }
  param_1->m_78 = (Unk_main_vtable_005D4E90_Source *)0x0;
  return;
}

