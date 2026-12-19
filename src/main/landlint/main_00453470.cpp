//! 0x00453470 sub_main_00453470
#include "types.h"
#include "proto/sub_main_003B759C.h"
#include "proto/sub_main_003B76B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00300BDC(...);
extern "C" int sub_main_003B7C1C(...);
extern "C" int * sub_main_00453470(int *param_1)
{
  if ((byte *)param_1[3] != (byte *)0x0) {
    sub_main_003B76B0((byte *)param_1[3]);
  }
  if ((byte *)param_1[4] != (byte *)0x0) {
    sub_main_003B759C((byte *)param_1[4]);
  }
  sub_main_00300BDC(param_1[1],sub_main_003B7C1C);
  if (*(int **)param_1 != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)param_1 + 4))(*(int **)param_1);
  }
  return param_1;
}

