//@flags: O2
//! 0x002E702C sub_main_002E702C
#include "types.h"
#include <stdarg.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_main_001027B8(int, int, int, va_list);
extern "C" void sub_main_002E702C(u32 param_1,u32 param_2,int param_3,u32 param_4, ...)
{
  u32 param_4_s = param_4;
  va_list ap;
  va_start(ap, param_4);
  u32 limit = param_3 + 1U;
  if (param_2 > limit) {
    param_2 = limit;
  }
  sub_main_001027B8(param_1,param_2,param_4_s,ap);
  va_end(ap);
  return;
}
