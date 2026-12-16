//! 0x003F6058 sub_main_003F6058
#include "types.h"
#include "main/Unk_sub_main_003F6058_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019C648(...);
extern "C" int sub_main_0019C650(...);
extern "C" bool sub_main_003F6058(Unk_sub_main_003F6058_Arg0 *param_1)
{
  int iVar1;
  
  sub_main_0019C648(param_1->m_36bc);
  iVar1 = sub_main_0019C650(param_1->m_36bc);
  if (iVar1 != 0) {
    param_1->m_36b0 = param_1->m_36b0 | 0x40;
  }
  return iVar1 != 0;
}

