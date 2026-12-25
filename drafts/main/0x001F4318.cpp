//@flags: O2
//! 0x001F4318 sub_main_001F4318
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00617130[];
extern "C" uint sub_main_001F721C(undefined4*, int, int, int, int, int, int, int, int);
extern "C" int sub_main_0052B418(void);
//! 0x001F4318 sub_main_001F4318
extern "C" void sub_main_001F4318(void)
{
  s8 iVar1;
  undefined4 uStack_14[3];
  undefined1 auStack_10;
  undefined1 auStack_c;
  
  iVar1 = sub_main_0052B418();
  if (iVar1 != 0) {
    undefined1 auStack_c_t87 = auStack_c;
    uStack_14[0] = *(undefined4 *)(data_00617130 + 0x10);
    undefined1 a_46 = auStack_c_t87;
    undefined4* a_14 = &uStack_14[0];
    sub_main_001F721C(a_14,auStack_c_t87,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(0xc + iVar1),0
                      ,auStack_10,1,a_46,1);
  }
  return;
}

