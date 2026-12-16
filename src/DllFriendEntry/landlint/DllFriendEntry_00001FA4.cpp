//! DllFriendEntry:0x00001FA4 sub_DllFriendEntry_00001FA4
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_0000339C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_000003B8(...);
extern "C" int sub_DllFriendEntry_000003C0(...);
extern "C" int sub_DllFriendEntry_000003C8(...);
extern "C" void sub_DllFriendEntry_00001FA4(Unk_DllFriendEntry_vtable_0000339C *param_1)
{
  sub_DllFriendEntry_000003B8(param_1->m_5c,param_1->m_58,0);
  sub_DllFriendEntry_000003C0(param_1->m_5c,0);
  if (param_1->m_7c != (Unk_DllFriendEntry_vtable_0000339C_Poly *)0x0) {
    sub_DllFriendEntry_000003C8(param_1->m_7c,0);
    return;
  }
  return;
}

