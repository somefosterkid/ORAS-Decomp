//! 0x004D2E1C sub_main_004D2E1C
#include "types.h"
#include "main/Unk_sub_main_004D2E1C_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" char sub_main_004D1534(undefined4 param_1);
extern "C" bool sub_main_004D2E1C(Unk_sub_main_004D2E1C_Arg0 *param_1)
{
  byte cVar1;
  
  cVar1 = sub_main_004D1534(param_1->m_c);
  return cVar1 != '\0';
}

