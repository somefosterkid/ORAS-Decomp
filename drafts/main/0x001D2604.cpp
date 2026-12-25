//! 0x001D2604 sub_main_001D2604
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00669108[];
extern u8 data_00669090[];
extern "C" undefined4 sub_main_001D2604(uint param_1)
{
  char *pcVar1;
  
  if (*(char *)(data_00669108 + 0x15) == '\x01') {
    for (pcVar1 = *(char **)(data_00669090 + 4); pcVar1 != (char *)0x0;
        pcVar1 = *(char **)(pcVar1 + 0x2c)) {
      if ((*pcVar1 != '\0') && (*(ushort *)(pcVar1 + 2) == param_1)) {
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

