//! 0x003721A0 sub_main_003721A0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00138A18(int param_1,int param_2);
extern "C" void sub_main_0013927C(int *param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6, int param_7,int param_8);
//! 0x003721A0 sub_main_003721A0
extern "C" void sub_main_003721A0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  undefined4 param_3_c = param_3;
  sub_main_0013927C(param_1,param_2,param_3_c,param_4,0,param_5,param_6,param_7);
  undefined4 a_78 = param_2;
  sub_main_00138A18(*(undefined4 *)(*(u8 **)param_1 + 0x14),a_78);
  return;
}

