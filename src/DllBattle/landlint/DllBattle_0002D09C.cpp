//! DllBattle:0x0002D09C sub_DllBattle_0002D09C
#include "types.h"
#include "DllBattle/SmallOwned.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000B00(...);
extern "C" void sub_DllBattle_0002D09C(Unk_DllBattle_vtable_000E5474 *param_1,undefined4 param_2)
{
  Unk_DllBattle_vtable_000E5474 *param_1_c = param_1;
  bool bVar1;
  
  bVar1 = param_1_c->vf38();
  if (bVar1) {
    sub_DllBattle_00000B00(param_1_c->m_child164,param_2);
    return;
  }
  return;
}

