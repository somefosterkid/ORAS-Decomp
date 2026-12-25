//! 0x002DBEFC sub_main_002DBEFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002DB39C(void);
extern "C" void sub_main_002DBEFC(float in_s0, float in_s1)
{


  if (in_s1 != ((int)0x0) || in_s0 != ((int)0x0)) {
    if (in_s1 < ((int)0x0)) {
      if (in_s0 < ((int)0x0)) {
        if (-in_s0 <= -in_s1) goto LAB_002dbda4;
      }
      else if (-in_s1 < in_s0) goto LAB_002dbda4;
    }
    else if (in_s0 < ((int)0x0)) {
      if (in_s1 < -in_s0) goto LAB_002dbda4;
    }
    else if (in_s0 <= in_s1) {
LAB_002dbda4:
      sub_main_002DB39C();
      return;
    }
    sub_main_002DB39C();
  }
  return;
}

