//@flags: fpregO2
//! 0x004F2870 sub_main_004F2870
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint * sub_main_002AD5D8(...);
extern "C" undefined4 sub_main_002AD540(...);
extern "C" uint * sub_main_0053A784(...);
//! 0x004F2870 sub_main_004F2870
extern "C" void sub_main_004F2870(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined8 param_6)
{
  undefined4 param_5_c = param_5;
  undefined4 *param_1_c = param_1;
  int param_2_c51 = param_2;
  undefined8 param_6_c2;
  undefined4 uVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  
  uVar1 = sub_main_002AD540(auStack_28,param_5_c);
  
  param_6_c2 = param_6;
  int param_2_t94 = param_2_c51;
  sub_main_0053A784((&uStack_34),param_2_t94 + -0x5c,param_3,param_4,uVar1,(int)param_6_c2,
                    (int)((ulonglong)param_6_c2 >> 0x20));
  undefined4 uStack_34_t50 = uStack_34;
  *param_1_c = uStack_34_t50;
  param_1_c[1] = uStack_30;
  param_1_c[2] = uStack_2c;
  sub_main_002AD5D8(auStack_28);
  return;
}

