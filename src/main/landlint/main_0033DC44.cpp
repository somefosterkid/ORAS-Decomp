//! 0x0033DC44 sub_main_0033DC44
#include "types.h"
#include "main/Unk_sub_main_0033DC44_Arg0.h"
#include "main/Unk_sub_main_0033DC44_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0014E380v(...);
extern "C" void * sub_main_00117514(...);
extern "C" void sub_main_0037189C(...);
extern "C" void sub_main_003A34B8(...);
extern "C" void sub_main_0033DC44(Unk_sub_main_0033DC44_Arg0 *param_1, Unk_sub_main_0033DC44_Arg1 *param_2, int param_3) {
  void *unused;
  
  _Z12sub_0014E380v();
  unused = (void *)sub_main_00117514();
  param_1->m_58 = unused;
  if (param_3 != 0) {
    sub_main_0037189C(unused,param_2->m_10);
    sub_main_003A34B8(param_2->m_c,param_2->m_10);
    param_1->m_6c = (char)param_3;
  }
  return;
}

