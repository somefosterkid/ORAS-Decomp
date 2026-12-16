//! DllFieldEventPlayer:0x00000804 sub_DllFieldEventPlayer_00000804
#include "types.h"
#include "DllFieldEventPlayer/Unk_sub_DllFieldEventPlayer_00000804_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllFieldEventPlayer_00000804(Unk_sub_DllFieldEventPlayer_00000804_Arg0 *param_1)
{
  byte cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1->m_1c + 0x24);
  if (cVar1 != '\x01' && cVar1 != '\x02') {
    if (cVar1 == '\x03' || cVar1 == '\f') {
      uVar2 = 1;
    }
    else {
      uVar2 = 4;
    }
    param_1->m_18 = uVar2;
  }
  return;
}

