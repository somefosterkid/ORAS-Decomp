//@flags: O2
//! DllField:0x000412F0 sub_DllField_000412F0
#include "types.h"
#include "DllField/FieldEventState.h"
#include "proto/sub_DllField_000812EC.h"
#include "DllField/sub_DllField_00001F00.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_DllField_000412F0(FieldEventState *param_1)
{
  u32 iVar1;
  
  iVar1 = sub_DllField_000812EC(param_1);
  if (iVar1 == 1) {
    sub_DllField_00001F00(param_1->m_unk00,0);
  }
  return iVar1;
}

