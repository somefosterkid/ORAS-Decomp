//! 0x001035A0 sub_main_001035A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00302B8C(void);
extern u8 data_0062F79C[];
extern "C" undefined8 sub_main_001035A0(int in_r0, int in_r1, int in_r2, undefined4 in_r3)
{

  sub_main_00302B8C();
  return ((ulonglong)(*(undefined4 *)(data_0062F79C + 4)) << 32 | (ulonglong)(u32)(in_r3));
}

