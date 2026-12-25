//! 0x001C48B8 sub_main_001C48B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

template <class P> static inline int ihvc_0x1c(P p) { return (**(code **)(*p + 0x1c))(p); }
extern "C" undefined4 sub_main_001C48B8(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)
{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x24))(param_1[2],0);
  uVar1 = ihvc_0x1c(param_1);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar1;
  }
  if (param_2 != 0) {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1[2],0);
                    /* WARNING: Could not recover jumptable at 0x001c492c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0xc))(uVar1,param_2,param_3,param_4);
    return uVar1;
  }
  return 0;
}

