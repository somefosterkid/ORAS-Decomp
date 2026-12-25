//! DllGts:0x0000420C sub_DllGts_0000420C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003D4(int, int, int, s32);
extern "C" uint sub_DllGts_0000420C(Unk_DllGts_vtable_000203E8 *param_1)
{
  uint uVar1;
  
  uVar1 = param_1->m_558 - 1;
  param_1->m_558 = uVar1;
  if (uVar1 == 0) {
    uVar1 = param_1->m_55c;
  }
  else if (param_1->m_4 == 0) {
    uVar1 = 0x3e;
  }
  else {
    param_1->m_1c = 0x41;
    sub_DllGts_000003D4(2,0,8, 0);
    uVar1 = 2;
    param_1->m_24 = 1;
  }
  return uVar1;
}

