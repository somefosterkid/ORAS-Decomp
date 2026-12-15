//! DllBox:0x00017614 sub_DllBox_00017614
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_00011A14(...);
extern "C" undefined4 sub_DllBox_00017614(u8 *param_1)

{
  sub_DllBox_00011A14(**(undefined4 **)(param_1 + 0x50),0x19,param_1 + 0x54,
                      (*(undefined4 **)(param_1 + 0x50))[0x148],0);
  return 0x26;
}

