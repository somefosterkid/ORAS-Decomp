//! 0x003FBBD8 sub_main_003FBBD8
#include "types.h"
#include "main/Unk_sub_00367F58_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_00367F58(...);
extern "C" void sub_main_003FBBD8(u8 *param_1,u8 *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if ((*(char *)&piVar1[5]) != '\0') {
    sub_main_00367F58(*(Unk_sub_00367F58_Arg0 **)(param_2 + 0x14),param_2);
  }
  if (*piVar1 != 0) {
    _ZdlPv();
    *piVar1 = 0;
  }
  if (piVar1[2] != 0) {
    _ZdlPv();
    piVar1[2] = 0;
  }
  return;
}

