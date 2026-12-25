//! DllLiveCup:0x000028E8 _ZN30Unk_DllLiveCup_vtable_0000BC84D1Ev
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BC84.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000358(...);
extern "C" int sub_DllLiveCup_00000368(...);
//! DllLiveCup:0x000028E8 _ZN30Unk_DllLiveCup_vtable_0000BC84D1Ev
Unk_DllLiveCup_vtable_0000BC84::~Unk_DllLiveCup_vtable_0000BC84()
{
  s8 k5 = 0xbccc;
  s8 k5_t98 = k5;
  this->m_80 = k5_t98;
  sub_DllLiveCup_00000358(this);
  sub_DllLiveCup_00000368(this);
  return;
}

