//! DllGts:0x00004978 sub_DllGts_00004978
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003D4(int, int, int, int);
//! DllGts:0x00004978 sub_DllGts_00004978
extern "C" undefined4 sub_DllGts_00004978(Unk_DllGts_vtable_000203E8 *param_1)
{
  undefined4 uVar1;
  
  if (!(param_1->m_e0 == '\0')) { if (!(param_1->m_388 == '\0')) {
    uVar1 = 0x2b;
  } else {
    uVar1 = 0x16;
  } } else {
    if (param_1->m_4 != '\0') {
      *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
      sub_DllGts_000003D4(2,0,8, 0);
      *(undefined4 *)(((u8 *)param_1) + 0x24) = 1;
      return 2;
    }
    uVar1 = 0x15;
  }
  return uVar1;
}

