//! 0x0031206C sub_main_0031206C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0031206C(int *param_1)
{
  int *param_1_s = param_1;
  { uint *o = (uint *)*param_1; o[0xb] &= 0xfffffff7; }
  if (*(int *)(*param_1 + 0x60) != 0) {
    (*(void (**)(int *, int))(**(int **)(*param_1 + 0x80) + 0xc))(*(int **)(*param_1_s + 0x80), *(int *)(*param_1_s + 0x60));
    *(undefined4 *)(*param_1_s + 0x60) = 0;
    *(undefined4 *)(*param_1_s + 100) = 0;
    if ( * ( u8 * * ) (*param_1_s + 0x68) != 0) {
      *(undefined4 *)(*param_1_s + 0x68) = 0;
      *(undefined4 *)(*param_1_s + 0x6c) = 0;
    }
  }
  return;
}

