//! 0x00364FB8 sub_main_00364FB8
#include "types.h"
#include "main/Unk_sub_main_00364FB8_Arg0.h"
#include "main/Unk_sub_main_00364FB8_Arg2.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0038D97C(int param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,uint param_6);
extern "C" void sub_main_00364FB8(Unk_sub_main_00364FB8_Arg0 *param_1, undefined4 param_2, Unk_sub_main_00364FB8_Arg2 *param_3, undefined4 param_4, undefined4 param_5)
{
  sub_main_0038D97C(param_1->m_38,param_3->m_C,
                    param_3->m_10,param_4,param_2,param_5);
  param_1->m_28 = 1;
  return;
}

