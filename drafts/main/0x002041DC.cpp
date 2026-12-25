//! 0x002041DC sub_main_002041DC
#include "types.h"
#include "Unk_main_vtable_005D4E30.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002041DC(Unk_main_vtable_005D4E30 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1->m_a0;
  uVar3 = param_1->m_9c;
  iVar1 = (int)(uVar2 - uVar3) >> 2;
  if ((iVar1 != 0) && (uVar3 != uVar2)) {
    if (0 < iVar1) {
      for (iVar1 = (int)(uVar2 - uVar3) >> 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      }
    }
    param_1->m_a0 = uVar2 - (uVar2 - uVar3 & 0xfffffffc);
  }
  return;
}

