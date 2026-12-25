//! 0x00210CEC sub_main_00210CEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_0020FF38(...);
extern "C" undefined4 sub_main_002A6610(...);
extern u32 * data_006124F4;
extern "C" void sub_main_00210CEC(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,undefined4 param_6)
{
  undefined4 auStack_34 [8];
  undefined4 uStack_40[3];
  undefined4 uVar1;
  
  if (*data_006124F4 != '\0') {
    uVar1 = sub_main_002A6610();
    sub_main_001736A0(auStack_34,uVar1);
    sub_main_0020FF38(uStack_40,param_2,0,param_3,param_4,(int)param_5,
                      (int)((ulonglong)param_5 >> 0x20),param_6);
    auStack_34[0] = ((int)0xE0C0109A);
    sub_main_0017363C(auStack_34, 0);
    *param_1 = uStack_40[0];
    param_1[1] = uStack_40[1];
    param_1[2] = uStack_40[2];
    return;
  }
  sub_main_0020FF38(param_1,param_2,0,param_3,param_4,(int)param_5,(int)((ulonglong)param_5 >> 0x20)
                    ,param_6);
  return;
}

