//! 0x001F4238 sub_main_001F4238
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012403C(...);
extern "C" undefined8 sub_main_00146078(void);
extern "C" u8 *sub_main_001F4238(u8 *param_1)
{
  { u8 *sb0 = param_1 + 0x8; if ((*(uint *)(sb0 + 0x0) & 0xfffffffe) != 0) {
    if ((*(uint *)(sb0 + 0x0) & 1) != 0) {
      sub_main_00146078();
    }
    sub_main_0012403C((byte *)(*(uint *)(sb0 + 0x0) & 0xfffffffe));
    *(uint *)(sb0 + 0x0) = 0;
  } }
  return param_1;
}

