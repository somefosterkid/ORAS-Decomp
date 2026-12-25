//! DllFriendEntry:0x00001E10 sub_DllFriendEntry_00001E10
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_this_00001AC0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllFriendEntry_000003A8(...);
extern "C" void sub_DllFriendEntry_00001AC0(void);
extern "C" void sub_DllFriendEntry_00001E10(Unk_DllFriendEntry_this_00001AC0 *param_1)
{
  Unk_DllFriendEntry_this_00001AC0 *param_1_c = param_1;
  int iVar1;
  
  param_1_c->m_0 = 0x3360;
  param_1_c->m_4 = 0x3390;
  sub_DllFriendEntry_00001AC0();
  iVar1 = sub_DllFriendEntry_000003A8(param_1_c->unk_10);
  _ZdlPv(iVar1 + -0x10);
  return;
}

