//! DllPssAssistPower:0x00000BB8 sub_DllPssAssistPower_00000BB8
#include "types.h"
#include "DllPssAssistPower/Unk_sub_DllPssAssistPower_00000BB8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssAssistPower_00000360(...);
extern "C" int sub_DllPssAssistPower_00000648(int param_1);
extern "C" bool sub_DllPssAssistPower_00000BB8(Unk_sub_DllPssAssistPower_00000BB8_Arg0 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1->m_24;
  iVar1 = sub_DllPssAssistPower_00000648(iVar2);
  if (*(int *)(iVar2 + 0xc) != 0) {
    sub_DllPssAssistPower_00000360();
  }
  if (iVar1 != 0) return 0; return 1;
}

