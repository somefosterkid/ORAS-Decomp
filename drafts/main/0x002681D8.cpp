//! 0x002681D8 sub_main_002681D8
#include "types.h"
#include "InlineAtomic.h"
#include "Unk_main_vtable_005D7628.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002681D8(Unk_main_vtable_005D7628 *param_1,u8 *param_2)
{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1->m_28);
  if (piVar1 != (int *)0x0) {
    puVar3 = (uint *)(piVar1 + 1);
    uVar2 = AtomicDec((s32 *)(puVar3));
    bVar4 = uVar2 == 0;
    if (bVar4) {
      uVar2 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar4 && uVar2 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    param_1->m_28 = (void *)0x0;
  }
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 4);
    param_1->m_28 = (void *)param_2;
    AtomicInc((s32 *)(piVar1));
  }
  return;
}

