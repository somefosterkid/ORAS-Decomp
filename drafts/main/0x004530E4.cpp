//! 0x004530E4 sub_main_004530E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" int sub_main_00300BDC(...);
extern int data_00453348;
extern int data_0045334C;
extern "C" u8 *sub_main_004530E4(u8 *param_1)
{
  _ZdaPv(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  sub_main_00300BDC(*(undefined4 *)(param_1 + 0x10),&data_00453348);
  *(undefined4 *)(param_1 + 0x10) = 0;
  sub_main_00300BDC(*(undefined4 *)(param_1 + 0x14),&data_0045334C);
  *(undefined4 *)(param_1 + 0x14) = 0;
  sub_main_00139DA4(*(void **)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  sub_main_00139DA4(*(void **)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return param_1;
}

