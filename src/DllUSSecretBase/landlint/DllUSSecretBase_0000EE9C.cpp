//! DllUSSecretBase:0x0000EE9C sub_DllUSSecretBase_0000EE9C
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_000123A4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllUSSecretBase_0000EE9C(Unk_DllUSSecretBase_vtable_000123A4 *param_1,u32 *param_2)
{
  *(Vec3 *)param_2 = Vec3Init(0.0f, 0.0f, 1.0f);
  return;
}

