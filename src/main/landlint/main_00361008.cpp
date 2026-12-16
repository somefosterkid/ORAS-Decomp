//! 0x00361008 sub_main_00361008
#include "types.h"
#include "main/Unk_sub_main_00361008_Arg1.h"
#include "main/Unk_sub_main_00361008_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0045435C(int param_1,undefined4 param_2,undefined4 *param_3,int param_4, undefined4 param_5,int param_6);
extern "C" void sub_main_00361008(Unk_sub_main_00361008_Arg0 *param_1, Unk_sub_main_00361008_Arg1 *param_2) {
  undefined4 auStack_10[2];
  
  auStack_10[0] = 0;
  auStack_10[1] = 0;
  sub_main_0045435C(param_2->m_C,param_2->m_10,auStack_10,
                    param_1->m_38,0,0xffffffff);
  param_1->m_2C = auStack_10[0];
  param_1->m_34 = auStack_10[1];
  return;
}

