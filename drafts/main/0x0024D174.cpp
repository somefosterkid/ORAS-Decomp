//@flags: fpregO2
//! 0x0024D174 sub_main_0024D174
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0024D0E4(...);
extern "C" undefined4 * sub_main_002B01F8(...);
extern int data_005D6A8C;
extern "C" undefined4 * sub_main_0024D174(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_002B01F8();
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  *(int * *)puVar1 = &data_005D6A8C;
  sub_main_0024D0E4();
  return puVar1;
}

