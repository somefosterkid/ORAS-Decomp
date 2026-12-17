//! 0x001D8704 sub_main_001D8704
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" float sub_main_001DE558(u64 *param_1,u64 *param_2);
extern "C" float sub_main_001D8704(u64 *param_1,Unk_main_vtable_005DAE24 *param_2, Unk_main_vtable_005DAE24 *param_3)
{
  Unk_main_vtable_005DAE24 *param_3_c = param_3;
  float fVar1;
  float fVar2;
  
  fVar1 = sub_main_001DE558(param_1,(u64 *)param_2);
  fVar2 = sub_main_001DE558(param_1,(u64 *)param_3_c);
  return (fVar1 + fVar2) * 0.5;
}

