//! 0x004AC914 sub_main_004AC914
#include "types.h"
#include "Unk_main_vtable_005D65B4.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00171334(int *param_1, Unk_main_vtable_005DAC48 *);
extern "C" Unk_main_vtable_005D65B4 * sub_main_004AC914(u8 *param_1)
{
  int iVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  Unk_main_vtable_005D65B4 *pUVar3;
  
  pUVar2 = *(Unk_main_vtable_005DAC48 **)(param_1 + 0x78);
  if (pUVar2 == (Unk_main_vtable_005DAC48 *)0x0) {
    iVar1 = 0;
  }
  else {
    if (pUVar2->m_24 == (void *)0x0) {
      pUVar3 = (Unk_main_vtable_005D65B4 *)0x0;
      goto LAB_004ac748;
    }
    iVar1 = *(int *)((int)pUVar2->m_24 + 0x10);
  }
  if (iVar1 == 0) {
    return (Unk_main_vtable_005D65B4 *)0x0;
  }
  pUVar3 = *(Unk_main_vtable_005D65B4 **)(iVar1 + 0x18);
LAB_004ac748:
  if (pUVar3 != (Unk_main_vtable_005D65B4 *)0x0) {
    sub_main_00171334((int *)pUVar3,pUVar2);
  }
  return pUVar3;
}

