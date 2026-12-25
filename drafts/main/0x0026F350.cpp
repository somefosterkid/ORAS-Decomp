//! 0x0026F350 sub_main_0026F350
// twin of 0x0022A7BC sub_main_0022A7BC (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern u32 data_00598A34[];
extern int data_0022A7F8;
extern undefined4 data_0022A7FC;
extern "C" void sub_main_0026F350(undefined4 param_1)
{
  undefined4 auStack_18[3];
  int *puStack_c;
  
  auStack_18[1] = *data_00598A34;
  auStack_18[2] = data_00598A34[1];
  puStack_c = &data_0022A7F8;
  auStack_18[0] = data_0022A7FC;
  sub_main_00178FC0(param_1,auStack_18);
  return;
}