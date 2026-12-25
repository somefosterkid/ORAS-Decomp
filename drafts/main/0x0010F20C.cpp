//! 0x0010F20C sub_main_0010F20C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0010F24C[];
extern u8 data_0066E260[];
extern "C" void sub_main_0010F20C(void)
{
  u8 *iVar1;
  u8 *iVar2;
  code *pcVar3;
  int iVar4;
  
  iVar2 = data_0066E260;
  iVar1 = data_0010F24C;
  if (*(char *)(data_0010F24C + 2) != '\0') {
    iVar4 = 0;
    do {
      pcVar3 = *(code **)(iVar2 + iVar4 * 4);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
    *(undefined1 *)(iVar1 + 2) = 0;
  }
  return;
}

