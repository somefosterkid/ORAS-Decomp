//! 0x0053A6A4 sub_main_0053A6A4
// fuzzy twin of 0x0053A714 sub_main_0053A714 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpregO2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002AD630(...);
extern "C" uint * sub_main_002AD6C8(...);
extern "C" void sub_main_0053A99C(...);
extern "C" void sub_main_0053A6A4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined8 param_6)
{
  
  undefined4 param_2_c72 = param_2;
  
  undefined4 param_3_c26 = param_3;
  
  undefined4 uStack_30;
  undefined4 param_4_c = param_4;
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  undefined4 uStack_34;
  
  uVar1 = sub_main_002AD630(auStack_28,param_5, param_3);
  undefined4 param_2_t82 = param_2_c72;
  undefined4 param_3_t67 = param_3_c26;
  sub_main_0053A99C(&uStack_34,param_2_t82,param_3_t67,param_4_c,uVar1,(int)param_6,
                    (int)((ulonglong)param_6 >> 0x20));
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  sub_main_002AD6C8(auStack_28, 0, 0, 0);
  return;
}