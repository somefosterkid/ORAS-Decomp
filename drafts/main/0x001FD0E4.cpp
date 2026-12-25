//@flags: fpreg
//! 0x001FD0E4 sub_main_001FD0E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00133664(void);
extern "C" void sub_main_001FF38C(void);
extern "C" uint sub_main_001FF628(void);
extern char * data_001FCF58;
extern "C" bool sub_main_001FD0E4(void)
{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = data_001FCF58;
  uVar2 = 0;
  if (*data_001FCF58 == '\0') {
      return uVar2;
  }
    if (data_001FCF58[1] != '\0') {
      uVar2 = sub_main_00133664();
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      pcVar1[2] = '\0';
      pcVar1[1] = '\0';
    }
    uVar2 = sub_main_001FF628();
    if (-1 < (int)uVar2) {
      sub_main_001FF38C();
      *pcVar1 = '\0';
    }
  return uVar2;
}

