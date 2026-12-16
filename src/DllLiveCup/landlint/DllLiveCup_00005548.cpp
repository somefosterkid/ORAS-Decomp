//! DllLiveCup:0x00005548 sub_DllLiveCup_00005548
#include "types.h"
#include "DllLiveCup/sub_DllLiveCup_00000328.h"
#include "DllLiveCup/sub_DllLiveCup_00000388.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_DllLiveCup_00005548(Unk_DllHologramMail_vtable_0000F0F4 *param_1,undefined4 param_2)
{
  sub_DllLiveCup_00000388(param_1,1,1,param_2);
  sub_DllLiveCup_00000328(param_1->m_5c,1,0x7b, 1);
  sub_DllLiveCup_00000328(param_1->m_5c,1,0x82,0);
  sub_DllLiveCup_00000328(param_1->m_5c,1,0x7f,0);
  return;
}

