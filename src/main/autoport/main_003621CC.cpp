//@flags: O2
//! 0x00362404 sub_main_00362404
#include "types.h"
#include "main/Unk_sub_main_00362404_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C8A18(int param_1,uint param_2);
extern "C" void sub_main_00362404(Unk_sub_main_00362404_Arg0 *param_1, int param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  int iVar1;
  
  iVar1 = sub_main_004C8A18(*(undefined4 *)(param_1->m_1c + param_2 * 8),param_3);
  *(undefined4 *)(iVar1 + param_4 * 4 + 0x10) = *param_5;
  return;
}

