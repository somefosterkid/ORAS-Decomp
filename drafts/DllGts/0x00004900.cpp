//@flags: O2
//! DllGts:0x00004900 sub_DllGts_00004900
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003D4(int, int, int, s32);
extern "C" undefined4 sub_DllGts_00004900(Unk_DllGts_vtable_000203E8 *param_1)
{
  undefined4 uVar1;
  
  if (param_1->m_e0 == 0) {
    if (param_1->m_4 != 0) {
      param_1->m_1c = 0x41;
      sub_DllGts_000003D4(2,0,8, 0);
      param_1->m_24 = 1;
      return 2;
    }
    uVar1 = 0x2c;
  }
  else {
    param_1->m_1c = 0x2d;
    uVar1 = 0x3c;
  }
  return uVar1;
}

