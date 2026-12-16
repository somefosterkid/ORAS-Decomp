//! 0x003C6CCC sub_main_003C6CCC
#include "types.h"
#include "main/Unk_sub_main_003C6CCC_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_003C6CCC(Unk_sub_main_003C6CCC_Arg0 *param_1)
{
  ushort sVar1;
  undefined4 uVar2;
  
  sVar1 = param_1->m_2;
  if ((((sVar1 == 2 || sVar1 == 3) || (sVar1 == 4 || sVar1 == 5)) || (sVar1 == 6 || sVar1 == 7)) ||
     ((sVar1 == 8 || sVar1 == 9 || (sVar1 == 10)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

