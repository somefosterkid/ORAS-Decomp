//! DllFriendEntry:0x000023FC sub_DllFriendEntry_000023FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_00000458(...);
extern "C" int sub_DllFriendEntry_00000460(...);
//! DllFriendEntry:0x000023FC sub_DllFriendEntry_000023FC
extern "C" void sub_DllFriendEntry_000023FC(void)
{
  code *in_lr;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *UNRECOVERED_JUMPTABLE;
  
  {
    undefined4 uStack_18[6];
    uStack_18[0] = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0x3f800000;
    UNRECOVERED_JUMPTABLE = in_lr;
    sub_DllFriendEntry_00000458(2,&uStack_18);
  }
  sub_DllFriendEntry_00000460(2,8);
                    /* WARNING: Could not recover jumptable at 0x0000243c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(1);
  return;
}

