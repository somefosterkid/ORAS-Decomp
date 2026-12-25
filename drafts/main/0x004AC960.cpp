//! 0x004AC960 sub_main_004AC960
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00171334(...);
//! 0x004AC960 sub_main_004AC960
extern "C" Unk_main_vtable_005DAC48 * sub_main_004AC960(Unk_main_vtable_005DAC48 *param_1)
{
  int iVar1;
  void *pvVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  
  pvVar2 = param_1->m_78;
  if (pvVar2 == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    if (*(int *)((int)pvVar2 + 0x24) == 0) {
      pUVar3 = (Unk_main_vtable_005DAC48 *)0x0;
      { if (pUVar3 != (Unk_main_vtable_005DAC48 *)0x0) { sub_main_00171334(pUVar3,(int)pvVar2); } return pUVar3; }
    }
    iVar1 = *(int *)(*(int *)((int)pvVar2 + 0x24) + 0x10);
  }
  if ((iVar1 & 0xffff) == 0) {
    return (Unk_main_vtable_005DAC48 *)0x0;
  }
  pUVar3 = *(Unk_main_vtable_005DAC48 **)(iVar1 + 0x1c);
  if (pUVar3 != (Unk_main_vtable_005DAC48 *)0x0) {
    sub_main_00171334(pUVar3,(int)pvVar2);
  }
  return pUVar3;
}

