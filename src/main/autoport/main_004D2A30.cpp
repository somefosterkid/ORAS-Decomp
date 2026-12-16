//! 0x004D2C34 sub_main_004D2C34
#include "types.h"
#include "main/Unk_sub_main_004D2C34_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" char sub_main_004D1534(undefined4 param_1);
extern "C" undefined4 sub_main_004D2C34(Unk_sub_main_004D2C34_Arg0 *param_1)
{
  byte cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  cVar1 = sub_main_004D1534(param_1->m_C);
  if ((cVar1 == '\0') ||
     (uVar2 = sub_main_004D1534(param_1->m_C), (uVar2 & 0xf) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

