//! DllTradelist:0x00007B4C sub_DllTradelist_00007B4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000268(...);   // CRO import stub (Ghidra: jump through data_0000026C)
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern code * data_0000026C;
extern "C" void sub_DllTradelist_00007B4C(void)
{
  undefined4 uVar1;
  
  uVar1 = sub_DllTradelist_00000260();
                    /* WARNING: Could not recover jumptable at 0x00000268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllTradelist_00000268(uVar1,1,0x150);
  return;
}

