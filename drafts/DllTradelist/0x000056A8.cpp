//! DllTradelist:0x000056A8 sub_DllTradelist_000056A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000188(...);   // CRO import stub (Ghidra: jump through data_0000018C)
extern "C" int sub_DllTradelist_00000560(...);
extern u8 data_DllTradelist_0000DB94[];
extern code * data_0000018C;
extern "C" void sub_DllTradelist_000056A8(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_DllTradelist_0000DB94);
  iVar1 = sub_DllTradelist_00000560(param_1 + 0x9ce);
                    /* WARNING: Could not recover jumptable at 0x00000188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllTradelist_00000188(iVar1 + -0x2738);
  return;
}

