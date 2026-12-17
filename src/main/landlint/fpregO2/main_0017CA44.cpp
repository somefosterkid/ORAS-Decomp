//@flags: fpregO2
//! 0x0017CA44 sub_main_0017CA44
// fuzzy twin of 0x00134AB8 sub_main_00134AB8 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00160908(u32 param_1, u32 param_2, Unk_main_vtable_005D79E8 *, u32 param_4, u32 param_5, u32 param_6, u32 param_7, u32 param_8);
extern "C" void sub_main_0017CA44(u32 param_1,u32 param_2,Unk_main_vtable_005D79E8 *param_3, u32 param_4,u32 param_5,u32 param_6,u32 param_7, u32 param_8)
{
  sub_main_00160908(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}