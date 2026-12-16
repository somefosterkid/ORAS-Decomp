//! DllFriendEntry:0x000027A8 sub_DllFriendEntry_000027A8
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_00003400.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_000003D0(...);
extern "C" int sub_DllFriendEntry_00000488(...);
extern "C" void sub_DllFriendEntry_000027A8(Unk_DllFriendEntry_vtable_00003400 *param_1)
{
  sub_DllFriendEntry_000003D0(param_1);
  if (param_1->m_78 != (Unk_DllFriendEntry_vtable_00003400_Poly *)0x0) {
    sub_DllFriendEntry_00000488(param_1->m_78);
    return;
  }
  return;
}

