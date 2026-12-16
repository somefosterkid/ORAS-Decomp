//! 0x004D3908 sub_main_004D3908
#include "types.h"
#include "main/Unk_sub_004D094C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004D094C(...);
extern "C" undefined4 sub_main_004D3908(int param_1,u8 *param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    sub_main_004D094C(*(Unk_sub_004D094C_Arg0 **)(param_1 + uVar1 * 4),param_2);
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 0x104;
  } while (uVar1 < 6);
  return 0x618;
}

