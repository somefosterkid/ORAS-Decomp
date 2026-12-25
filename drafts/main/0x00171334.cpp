//! 0x00171334 sub_main_00171334
#include "types.h"
#include "RefCounted.h"
#include "Unk_main_vtable_005D65B4.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00171334(Unk_main_vtable_005D65B4 *param_1,Unk_main_vtable_005DAC48 *param_2)
{
  int *piVar1;
  uint uVar2;
  void **ppvVar3;
  uint *puVar4;
  bool bVar5;
  
  param_1->vf6((uint)param_2);
  piVar1 = (int *)(param_1->m_8);
  if (piVar1 != (int *)0x0) {
    puVar4 = (uint *)(piVar1 + 1);
    ((RefCounted *)piVar1)->Release();
    param_1->m_8 = (void *)0x0;
  }
  if (param_2 != (Unk_main_vtable_005DAC48 *)0x0) {
    ppvVar3 = &param_2->m_4;
    param_1->m_8 = param_2;
    do {
      bVar5 = (bool)((void)(ppvVar3), 1);
    } while (!bVar5);
    *ppvVar3 = (void *)((int)*ppvVar3 + 1);
  }
  return;
}

