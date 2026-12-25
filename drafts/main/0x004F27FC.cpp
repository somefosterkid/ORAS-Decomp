//@flags: fpreg
//! 0x004F27FC sub_main_004F27FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002AD630(...);
extern "C" uint * sub_main_002AD6C8(...);
extern "C" void sub_main_0053A99C(...);
//! 0x004F27FC sub_main_004F27FC
extern "C" void sub_main_004F27FC(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined8 param_6)
{
  undefined8 param_6_c71;
  int param_2_c82 = param_2;
  undefined4 param_5_c = param_5;
  s8 param_2_c = param_2_c82;
  undefined4 param_4_c = param_4;
  undefined4 param_3_c75 = param_3;
  undefined4 uStack_30;
  undefined1 auStack_28 [12];
  undefined4 uVar1;
  undefined4 uStack_34[3];
  undefined4 uStack_2c;
  
  uVar1 = sub_main_002AD630(auStack_28,param_5_c);
  param_6_c71 = param_6;
  undefined8 param_6_t4 = param_6_c71;
  sub_main_0053A99C(&uStack_34[0],param_2_c + -0x5c,param_3_c75,param_4_c,uVar1,(int)param_6_t4,
                    (int)((ulonglong)param_6_t4 >> 0x20));
  *param_1 = uStack_34[0];
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  sub_main_002AD6C8(auStack_28);
  return;
}

