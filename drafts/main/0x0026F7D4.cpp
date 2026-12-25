//! 0x0026F7D4 sub_main_0026F7D4
#include "types.h"
#include "Unk_main_vtable_005D7A8C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_main_0056CDC4(int param_1);
extern "C" void sub_main_0026F7D4(Unk_main_vtable_005D7A8C *param_1)
{
  bool bVar1;
  int iVar2;
  
  *(undefined1 *)&param_1->m_20 = 2;
  bVar1 = sub_main_0056CDC4((int)&param_1->m_10);
  iVar2 = 0;
  if (bVar1) {
    iVar2 = *(int *)param_1->unk_14;
  }
  *(undefined1 *)(iVar2 + 0x221) = 1;
  return;
}

