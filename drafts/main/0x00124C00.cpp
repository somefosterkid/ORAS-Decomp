//@flags: fpreg
//! 0x00124C00 sub_main_00124C00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00124BBC(int);
extern u8 data_006170E4[];
extern u8 data_0066E220[];
//! 0x00124C00 sub_main_00124C00
extern "C" void sub_main_00124C00(void)
{
  int iVar4;
  code *pcVar3;
  
  if ((*(byte *)(data_006170E4 + 1) & ~*(byte *)(data_006170E4 + 2)) != 0) {
    iVar4 = 0;
    do {
      pcVar3 = *(code **)(data_0066E220 + iVar4 * 4);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      iVar4 = iVar4 + 1;
  } while (iVar4 < 8);
    if (*(char *)(data_006170E4 + 1) != '\0') {
      sub_main_00124BBC(*(undefined4 *)(data_006170E4 + 8));
      *(undefined1 *)(data_006170E4 + 1) = 0;
    }
    *(undefined1 *)(data_006170E4 + 2) = 1;
  }
  return;
}

