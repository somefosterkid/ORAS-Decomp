//! DllField:0x00037A78 sub_DllField_00037A78
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 * sub_DllField_00037A78(u32 *param_1)
{
  *param_1 = 0xffffffff;
  *(Vec3 *)(param_1 + 1) = Vec3Init(0.0f, 0.0f, 0.0f);
  return param_1;
}

