//! DllField:0x000D09F4 sub_DllField_000D09F4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000057F0(...);
extern "C" void sub_DllField_000D09F4(Unk_DllField_vtable_0010B094 *param_1)
{
  Unk_DllField_vtable_0010A998 *iVar1;
  void *iVar2;
  
  iVar1 = param_1->m_54;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1->m_110;
  }
  if (iVar1 == 0 || iVar2 == 0) {
    return;
  }
  sub_DllField_000057F0();
  return;
}

