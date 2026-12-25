//! 0x002298CC sub_main_002298CC
#include "types.h"
#include "Unk_main_vtable_005D5784.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002298CC(Unk_main_vtable_005D5784 *param_1,u8 *param_2)
{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1->m_50);
  if (piVar1 != (int *)0x0) {
    puVar3 = (uint *)(piVar1 + 1);
    do {
      uVar2 = *puVar3 - 1;
      bVar4 = (bool)((void)(puVar3), 1);
    } while (!bVar4);
    *puVar3 = uVar2;
    bVar4 = uVar2 == 0;
    if (bVar4) {
      uVar2 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar4 && uVar2 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    param_1->m_50 = (void *)0x0;
  }
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 4);
    param_1->m_50 = (void *)param_2;
    do {
      bVar4 = (bool)((void)(piVar1), 1);
    } while (!bVar4);
    *piVar1 = *piVar1 + 1;
  }
  return;
}

