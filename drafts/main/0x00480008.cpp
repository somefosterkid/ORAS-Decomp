//@flags: O2
//! 0x00480008 sub_main_00480008
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z14sub_00165F10PvS_(...);
extern "C" void _ZdlPv(...);
extern "C" void sub_main_00134924(int, int, int);
extern "C" void sub_main_00480008(int param_1,int param_2)
{
  int ua_r5;
  int ua_r6;
  
  while( true ) {
    param_2 = _Z14sub_00165F10PvS_(param_1,param_2);
    _ZdlPv(ua_r6);
    if (param_2 == ua_r5 + 0x10) break;
    ua_r6 = param_2 + -0x2c;
    if (*(int **)(param_2 + -0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + -0x18) + 4))(*(int **)(param_2 + -0x18));
    }
    param_1 = ua_r5 + 0xc;
  }
  sub_main_00134924(ua_r5 + 0xc,*(undefined4 *)(ua_r5 + 0x10),ua_r5 + 0x10);
  if (*(int **)(ua_r5 + 0x24) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0047fe48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(ua_r5 + 0x24) + 4))(*(int **)(ua_r5 + 0x24));
    return;
  }
  return;
}

