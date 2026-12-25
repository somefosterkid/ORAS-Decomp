//! 0x0017CEF8 sub_main_0017CEF8
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0017CEF8(u8 *param_1,Unk_main_vtable_005DF63C *param_2)
{
  uint *puVar1;
  
  if ((uint)param_2 >> 0x18 == 5) {
    puVar1 = (uint *)(param_1 + *(int *)(param_1 + 0x1c));
    if (((uint)param_2 & 0xffffff) < *puVar1) {
      return (int)puVar1 + puVar1[((uint)param_2 & 0xffffff) * 2 + 2];
    }
  }
  return 0;
}

