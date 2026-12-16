//@flags: fpreg
//! 0x003590AC sub_main_003590AC
#include "types.h"
#include "proto/sub_main_0034B304.h"
#include "main/Unk_sub_main_003590AC_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0035A444(...);
extern "C" void sub_main_003590AC(Unk_sub_main_003590AC_Arg0 *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = sub_main_0035A444(param_1, param_2);
  sub_main_0034B304(param_1->m_78,iVar1,param_3);
  *(undefined4 *)(param_1->m_7c + iVar1 * 4) = param_3;
  return;
}

