//! 0x00224F6C sub_main_00224F6C
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001713D0(...);
extern "C" bool sub_main_00224F6C(Unk_main_vtable_005DAC48 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_001713D0(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)((int)&param_1->m_c + 1) = 0;
  }
  return iVar1 != 0;
}

