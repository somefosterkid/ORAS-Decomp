//! 0x0012859C sub_main_0012859C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014B8B4(void);
extern "C" int sub_main_0012859C(int param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0014B8B4();
  return (((param_1 + 7U >> 3) + 3 & 0xfffffffc) + param_1 * 0x2c + 0x37 & 0xfffffff0) + iVar1 * 4;
}

