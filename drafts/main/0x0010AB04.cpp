//! 0x0010AB04 sub_main_0010AB04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010F644(undefined4 *param_1);
extern u32 data_0010ACBC;
extern int data_0010ACC0;
extern int data_0010ACC4;
extern int data_0010ACC8;
extern "C" void sub_main_0010AB04(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = data_0010ACC0;
  if (data_0010ACBC != 0) {
    do {
      do {
      } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
      (**(code **)(iVar1 + 0x6c))(data_0010ACC4);
    } while( true );
  }
  data_0010ACBC = (int)param_1;
  *param_1 = data_0010ACC8;
  iVar1 = sub_main_0010F644(param_1 + 1);
  *(undefined1 *)(iVar1 + 0x40) = 0;
  *(undefined1 *)(iVar1 + 0x3C) = 0;
  *(undefined4 *)(iVar1 + 0x3C) = 0;
  *(undefined4 *)(iVar1 + 0x80) = 0;
  return;
}

