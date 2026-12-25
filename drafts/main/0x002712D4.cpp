//! 0x002712D4 sub_main_002712D4
#include "types.h"
#include "Unk_main_vtable_005D6C08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_002712D4(Unk_main_vtable_005D6C08 *param_1,int *param_2)
{
  Unk_main_vtable_005D6C08 *pUVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  
  puVar5 = (uint *)(param_1->m_30);
  puVar4 = (uint *)*puVar5;
  pUVar1 = param_1;
  while( true ) {
    if (puVar4 != puVar5) {
      pUVar1 = (Unk_main_vtable_005D6C08 *)puVar4[2];
    }
    if (puVar4 == puVar5 || pUVar1 == (Unk_main_vtable_005D6C08 *)param_2) break;
    puVar4 = (uint *)*puVar4;
  }
  if (puVar4 == param_1->m_30) {
    uVar2 = 0;
  }
  else {
    *(uint *)puVar4[1] = *puVar4;
    *(uint *)(*puVar4 + 4) = puVar4[1];
    param_1->m_34 = param_1->m_34 - 1;
    *puVar4 = param_1->m_24;
    param_1->m_24 = (uint)puVar4;
    puVar4 = (uint *)(param_2 + 1);
    do {
      uVar3 = *puVar4 - 1;
      bVar6 = (bool)((void)(puVar4), 1);
    } while (!bVar6);
    *puVar4 = uVar3;
    bVar6 = uVar3 == 0;
    if (bVar6) {
      uVar3 = (uint)*(byte *)(param_2 + 2);
    }
    if (bVar6 && uVar3 == 0) {
      *(undefined1 *)(param_2 + 2) = 1;
      (**(code **)(*param_2 + 4))(param_2);
    }
    uVar2 = 1;
  }
  return uVar2;
}

