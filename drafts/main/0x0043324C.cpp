//! 0x0043324C sub_main_0043324C
#include "types.h"
#include <new>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_004332F0;
extern int data_004332F4;
extern "C" undefined4 * sub_main_0043324C(undefined4 *param_1)
{
  *param_1 = data_004332F0;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4]);
    param_1[4] = 0;
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5]);
    param_1[5] = 0;
  }
  if (param_1[6] != 0) {
    operator delete(param_1[6]);
    param_1[6] = 0;
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))((int *)param_1[7]);
    param_1[7] = 0;
  }
  if (*(char *)(param_1 + 1) != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  *param_1 = data_004332F4;
  return param_1;
}

