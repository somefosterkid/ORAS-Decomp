//! DllSparring:0x000171E0 sub_DllSparring_000171E0
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparring_00000238(...);
extern "C" int sub_DllSparring_000171E0(Unk_DllSparring_vtable_00019188 *param_1)
{
  if ((param_1->m_10 == (Unk_DllSparring_vtable_00019188_Target *)0x0) &&
     (sub_DllSparring_00000238(0, 0, 0), param_1->m_10 == (Unk_DllSparring_vtable_00019188_Target *)0x0)
     ) {
    return 0;
  }
  return (int)(char)param_1->m_10[1].unk_0[0x170];
}

