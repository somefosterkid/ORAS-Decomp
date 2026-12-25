//! 0x001D10FC sub_main_001D10FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C3228(int);
extern "C" undefined4 sub_main_001D10FC(int *param_1)
{
  undefined4 uVar1;
  code *pcVar2;
  int ist_00000008;
  
  uVar1 = 0x2721;
  if ((ist_00000008 != 0 && param_1 != (int *)0x0) && (*param_1 != 0)) {
    pcVar2 = *(code **)(*param_1 + 0x38);
    if (pcVar2 == (code *)0x0) {
      sub_main_001C3228(0x2906b00e);
      return 0x271b;
    }
    uVar1 = (*pcVar2)(param_1);
  }
  return uVar1;
}

