//! DllFriendEntry:0x00001FE4 sub_DllFriendEntry_00001FE4
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_0000339C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_00000208(...);
extern "C" int sub_DllFriendEntry_00000218(...);
extern "C" int sub_DllFriendEntry_000003D0(...);
extern "C" int sub_DllFriendEntry_000003D8(...);
extern "C" void sub_DllFriendEntry_00001FE4(Unk_DllFriendEntry_vtable_0000339C *param_1)
{
  int iVar1;
  
  sub_DllFriendEntry_000003D0(param_1);
  if ((param_1->m_78 != 0) && (iVar1 = sub_DllFriendEntry_000003D8(param_1->m_5c), iVar1 == 0)) {
    param_1->m_78 = 0;
  }
  sub_DllFriendEntry_00000208(param_1->m_5c);
  if (param_1->m_7c == (Unk_DllFriendEntry_vtable_0000339C_Poly *)0x0) {
    return;
  }
  sub_DllFriendEntry_00000218(param_1->m_7c);
  return;
}

