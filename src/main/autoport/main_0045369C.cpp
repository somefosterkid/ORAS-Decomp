//! 0x004538A0 sub_main_004538A0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0036E1B4(...);
extern "C" void sub_main_0045615C(...);
extern "C" void sub_main_004A5D40(...);
extern "C" void sub_main_004538A0(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1[0x24] == '\x02') {
    param_1[0x24] = '\x03';
    sub_main_004A5D40(*(undefined4 *)(param_1 + 0x1c));
  }
  if ((*param_1 == '\x01') &&
     (iVar1 = sub_main_0036E1B4(*(undefined4 *)(param_1 + 4),0x85), iVar1 != 0)) {
    *param_1 = '\x02';
  }
  for (puVar2 = *(undefined4 **)(param_1 + 8); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    sub_main_0045615C(*puVar2,param_1);
  }
  return;
}

