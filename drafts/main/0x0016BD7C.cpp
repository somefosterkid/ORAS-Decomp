//! 0x0016BD7C sub_main_0016BD7C
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0016BD7C(undefined4 *param_1,Unk_DllField_vtable_00107604 *param_2,undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = *(undefined4 *)(param_2->m_unk04 + 0x40);
  param_1[1] = param_4;
  CopyBlockTo<u32, 2>((u32 *) &param_1[2], (const u32 *) &*(undefined4 *)(param_2->m_unk04 + 0x44));
  return;
}

