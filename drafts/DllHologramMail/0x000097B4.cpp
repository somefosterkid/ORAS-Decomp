//@flags: fpreg
//! DllHologramMail:0x000097B4 sub_DllHologramMail_000097B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" undefined4 sub_DllHologramMail_00000200(void);
extern "C" int sub_DllHologramMail_00000C30(int, undefined4 *);
extern "C" void sub_DllHologramMail_000097B4(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = 0xf184;
  param_1[1] = 0xf1b8;
  uVar1 = sub_DllHologramMail_00000200();
  sub_DllHologramMail_00000C30(uVar1,param_1 + 1);
  _ZdlPv(param_1);
  return;
}

