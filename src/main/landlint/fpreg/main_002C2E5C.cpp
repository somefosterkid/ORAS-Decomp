//@flags: fpreg
//! 0x002C2E5C sub_main_002C2E5C
#include "types.h"
#include "Unk_main_vtable_005DAEA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_003BBC54(Unk_main_vtable_005DAEA0 *, int param_2, u32 param_3, u32 param_4, u8 param_5, u32 param_6, u32 param_7, u32 param_8);
extern int data_005DB068;
extern "C" void sub_main_002C2E5C(Unk_main_vtable_005DAEA0 *param_1,int param_2,u32 param_3, u32 param_4,u8 param_5,u32 param_6,u32 param_7, u32 param_8)
{
  u32 *puVar1;
  
  puVar1 = (u32 *)
           sub_main_003BBC54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(int * *)puVar1 = &data_005DB068;
  return;
}

