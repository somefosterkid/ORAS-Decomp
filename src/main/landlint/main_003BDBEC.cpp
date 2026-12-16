//! 0x003BDBEC sub_main_003BDBEC
#include "types.h"
#include "main/sub_main_003BDE84.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern u8 data_00595CC4[];
extern "C" void sub_main_003BDBEC(undefined4 param_1)
{
  sub_main_003BDE84(param_1,*(undefined4 *)(data_00595CC4 + 0x1c),
                    *(undefined4 *)(data_00595CC4 + 0x20),*(undefined4 *)(data_00595CC4 + 0x24),
                    *(undefined4 *)(data_00595CC4 + 0x28));
  return;
}

