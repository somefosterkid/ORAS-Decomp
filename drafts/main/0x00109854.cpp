//! 0x00109854 sub_main_00109854
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001097AC(void);
extern "C" int sub_main_0010982C(void);
extern "C" int sub_main_00109840(void);
extern "C" void sub_main_00109884(void);
extern "C" void sub_main_001185A8(void);
extern "C" void sub_main_001185F4(void);
extern "C" int sub_main_001236D0(void);
extern "C" void sub_main_00109854(void)
{
  sub_main_001097AC();
  sub_main_00109884();
  sub_main_00109840();
  sub_main_0010982C();
  sub_main_001185A8();
  sub_main_001185F4();
  sub_main_001236D0();
  return;
}

