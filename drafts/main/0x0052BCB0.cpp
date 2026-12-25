//! 0x0052BCB0 sub_main_0052BCB0
#include "types.h"
#include "Unk_main_vtable_005D5A48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0052BCB0(Unk_main_vtable_005D5A48 *param_1)
{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  
  puVar4 = *(uint **)param_1->m_14;
  if (puVar4 != (uint *)param_1->m_14) {
    *(uint *)puVar4[1] = *puVar4;
    *(uint *)(*puVar4 + 4) = puVar4[1];
    param_1->m_18 = (void *)((int)param_1->m_18 + -1);
    piVar1 = (int *)puVar4[2];
    puVar3 = (uint *)(piVar1 + 1);
    do {
      uVar2 = *puVar3 - 1;
      bVar5 = (bool)((void)(puVar3), 1);
    } while (!bVar5);
    *puVar3 = uVar2;
    bVar5 = uVar2 == 0;
    if (bVar5) {
      uVar2 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar5 && uVar2 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *puVar4 = *(uint *)&param_1->m_8;
    *(uint **)&param_1->m_8 = puVar4;
  }
  return;
}

