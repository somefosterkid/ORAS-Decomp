//@flags: O2
//! 0x0054090C sub_main_0054090C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

static inline float abs_0054090C(float x) { return x < 0.0f ? -x : x; }
static inline bool near_0054090C(float a, float b, float eps) { float d = abs_0054090C(a - b); return d <= abs_0054090C(a) * eps || d <= abs_0054090C(b) * eps; }
extern "C" u32 sub_main_0054090C(float param_1,float param_2)
{
  if (near_0054090C(param_1, param_2, 1.1920929e-07f)) {
    return 1;
  }
  return 0;
}
