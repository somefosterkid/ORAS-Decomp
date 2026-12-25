//@flags: O2
//! 0x0020230C sub_main_0020230C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00202814(...);
extern "C" short sub_main_00202A2C(...);
extern "C" void sub_main_002E2140(...);
extern "C" bool sub_main_0020230C(int *param_1,short *param_2)
{
  short sVar1;
  int aiStack_20 [5];
  
  aiStack_20[2] = 0xffffffff;
  aiStack_20[3] = 0xffffffff;
  aiStack_20[1] = 0xffffffff;
  sub_main_002E2140(*(undefined4 *)(*param_1 + 4),param_2,1,aiStack_20,aiStack_20 + 2,aiStack_20 + 1
                   );
  if (0 < aiStack_20[0]) {
    sVar1 = sub_main_00202A2C((int)*param_2,(int)*(short *)(param_1 + 2),(int)*(short *)(param_1 + 1),
                              (int)*(short *)((int)param_1 + 6));
    *param_2 = sVar1;
    *(short *)(param_1 + 2) = sVar1;
    sVar1 = sub_main_00202A2C((int)param_2[1],(int)*(short *)((int)param_1 + 10),
                              (int)(short)param_1[1],(int)*(short *)((int)param_1 + 6));
    param_2[1] = sVar1;
    *(short *)((int)param_1 + 10) = sVar1;
    sVar1 = sub_main_00202A2C((int)param_2[2],(int)*(short *)(param_1 + 3),(int)*(short *)(param_1 + 1),
                              (int)*(short *)((int)param_1 + 6));
    param_2[2] = sVar1;
    *(short *)(param_1 + 3) = sVar1;
    sub_main_00202814(param_1,param_2);
  }
  return 0 < aiStack_20[0];
}

