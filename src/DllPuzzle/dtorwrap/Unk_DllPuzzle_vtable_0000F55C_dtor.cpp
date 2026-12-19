//@flags: fpreg
//! DllPuzzle:0x0000BE80 _ZN29Unk_DllPuzzle_vtable_0000F55CD1Ev
//! DllPuzzle:0x0000BE34 _ZN29Unk_DllPuzzle_vtable_0000F55CD0Ev
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F55C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_000001C0(...);
Unk_DllPuzzle_vtable_0000F55C::~Unk_DllPuzzle_vtable_0000F55C()
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = this->m_8[uVar2].m_0;
    if (uVar1 != 0) {
      sub_DllPuzzle_000001C0((uint)this->m_4->m_28,uVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return;
}

