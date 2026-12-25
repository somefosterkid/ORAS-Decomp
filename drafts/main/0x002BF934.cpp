//@flags: O2
//! 0x002BF934 sub_main_002BF934
#include "types.h"
extern int *data_0061E0B8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00146078(void);
extern "C" int sub_main_002C2D40(...);
extern "C" int sub_main_003B7EF8(void);
extern int data_0061E0B4;
extern int data_0062B4CC;
extern "C" void sub_main_002BF934(void)
{
  if (data_0061E0B8 != (int *)0x0) {
    if ((data_0061E0B4 == '\0') || (sub_main_00146078(), data_0061E0B8 != (int *)0x0)) {
      (**(code **)(*data_0061E0B8 + 4))(data_0061E0B8);
    }
    sub_main_003B7EF8();
    data_0061E0B8 = (int *)0x0;
    return;
  }
  if (((int)&data_0062B4CC) != 0) {
    sub_main_002C2D40(((int)&data_0062B4CC),4,((int *)"\n"));
    return;
  }
  return;
}

