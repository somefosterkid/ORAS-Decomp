//! DllGts:0x00009CC4 sub_DllGts_00009CC4
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020548.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000007E4(...);
extern "C" int sub_DllGts_000007EC(...);
extern "C" int sub_DllGts_000007F4(...);
extern "C" int sub_DllGts_000007FC(...);
extern "C" int sub_DllGts_00000804(...);
extern "C" int sub_DllGts_0000080C(...);
extern "C" int sub_DllGts_00000814(...);
extern "C" void sub_DllGts_00009CC4(Unk_DllGts_vtable_00020548 *param_1)
{
  int iVar1;
  undefined1 auStack_10 [8];
  
  sub_DllGts_000007E4(param_1);
  sub_DllGts_000007EC(param_1->m_9c);
  sub_DllGts_000007F4(param_1->m_9c,0,1, 1);
  if ((param_1->m_98 != (void *)0x0) && (iVar1 = sub_DllGts_000007FC(param_1->m_98), iVar1 == 0)) {
    sub_DllGts_00000804(param_1->m_98,1);
    sub_DllGts_0000080C(param_1->m_98);
  }
  sub_DllGts_00000814(auStack_10,param_1,1,0x4b);
  return;
}

