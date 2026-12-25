//! 0x00202278 sub_main_00202278
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002E1970(...);
extern "C" int sub_main_002E1A74(...);
extern "C" void sub_main_002E1B58(...);
extern "C" void sub_main_00202278(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  char cVar1;
  
  cVar1 = (*(char *)&param_1[6]);
  if (cVar1 == '\0') {
    sub_main_002E1A74(param_2,param_3,param_4,param_5,(int)*param_1,(int)param_1[3]);
    return;
  }
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      sub_main_002E1B58(param_2,param_3,param_4,param_5,(int)param_1[2],(int)param_1[5]);
    }
    return;
  }
  sub_main_002E1970(param_2,param_3,param_4,param_5,(int)param_1[1],(int)param_1[4]);
  return;
}

