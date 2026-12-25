//@flags: O2
//! 0x00500208 sub_main_00500208
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 * data_006967D8;
extern int data_005DB204;
//! 0x00500208 sub_main_00500208
extern "C" void sub_main_00500208(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  undefined4** p_data_0050004C21 = &data_006967D8;
  
  *(*p_data_0050004C21) = data_005DB204;
  puVar1 = (*p_data_0050004C21);
  puVar2 = (*p_data_0050004C21) + 8;
  *(undefined1 *)(puVar1 + 1) = 0;
  *(undefined1 *)((int)puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 6) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *puVar2 = 0;
  puVar1[9] = 0;
  return;
}

