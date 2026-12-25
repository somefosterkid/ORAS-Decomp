//! 0x0017363C sub_main_0017363C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00171EE4(int, int, int);
extern u32 data_00612534[];
extern "C" void sub_main_0017363C(u8 *param_1)
{
  int iVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if ((*(char *)(iVar1 + 0x2c) == '\x02') ||
       (((*(char *)(iVar1 + 0x2c) == '\x01' && (*(uint *)(iVar1 + 0x28) != 0)) &&
        ((*(uint *)(iVar1 + 0x28) & ~*data_00612534) == 0)))) {
      sub_main_00171EE4(iVar1, 0, 0);
    }
    *(undefined1 *)(param_1 + 4) = 0;
    return;
  }
  return;
}

