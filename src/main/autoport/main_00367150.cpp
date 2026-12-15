//! 0x00367388 sub_main_00367388
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0010A350(...);
extern "C" int sub_main_001234B0(...);
extern "C" void sub_main_00139DA4(...);
extern "C" int sub_main_004C7224(...);
extern "C" undefined4 sub_main_00367388(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_004C7224(*param_1,param_1 + 1);
  if ((iVar1 != 0) && (iVar1 = sub_main_004C7224(*param_1,param_1 + 3), iVar1 != 0)) {
    sub_main_00139DA4(param_1[1]);
    param_1[1] = 0;
    sub_main_00139DA4(param_1[3]);
    param_1[3] = 0;
    iVar1 = sub_main_001234B0(*param_1,0xde);
    if (iVar1 != 0) {
      sub_main_0010A350(*param_1,0xde);
    }
    return 1;
  }
  return 0;
}

