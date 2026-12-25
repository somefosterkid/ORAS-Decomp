//! 0x0015E2D0 sub_main_0015E2D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(...);
extern "C" int sub_main_00160208(int *, int);
extern "C" void sub_main_00160294(int *);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" undefined4 sub_main_0015E2D0(int *param_1,undefined4 *param_2)
{
  int xo_r1;
  int *piVar1;
  
  piVar1 = param_1 + 5;
  sub_main_00160294(piVar1);
  if (0 < param_1[10]) {
    *param_2 = *(undefined4 *)(*param_1 + param_1[9] * 4);
    sub_main_0015EC24(param_1[9] + 1,param_1[8]);
    param_1[9] = xo_r1;
    param_1[10] = param_1[10] + -1;
    if (0 < param_1[0xc]) {
      sub_main_00160208(param_1 + 3,1);
    }
    sub_main_0016035C(piVar1);
    return 1;
  }
  sub_main_0016035C(piVar1);
  return 0;
}

