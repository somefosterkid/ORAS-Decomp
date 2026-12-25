//@flags: O2
//! 0x00255048 sub_main_00255048
#include "types.h"
#include "Unk_main_vtable_005D6F84.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0029F554(...);
extern "C" void sub_main_00255048(Unk_main_vtable_005D6F84 *param_1)
{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *a0;
  bool bVar4;
  
  for (;;) { if (!(param_1->m_b4 != 0)) break; 
    piVar1 = *(int **)param_1->m_b0;
    a0 = (int *)piVar1[2];
    if (piVar1 != param_1->m_b0) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      param_1->m_b4 = param_1->m_b4 - 1;
      *piVar1 = (int)param_1->m_a4;
      param_1->m_a4 = piVar1;
    }
    sub_main_0029F554((uint)a0);
    puVar3 = (uint *)(a0 + 1);
    do {
      uVar2 = *puVar3 - 1;
      bVar4 = (bool)((void)(puVar3), 1);
    } while (!bVar4);
    *puVar3 = uVar2;
    bVar4 = uVar2 == 0;
    if (bVar4) {
      uVar2 = (uint)*(byte *)(a0 + 2);
    }
    if (bVar4 && uVar2 == 0) {
      *(undefined1 *)(a0 + 2) = 1;
      (**(code **)(*a0 + 4))(a0);
    }
  }
  return;
}

