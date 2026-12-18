//@flags: fpreg
//! 0x00232784 sub_main_00232784
#include "types.h"
#include "main/Unk_main_flow_00232598_A1.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005D61DC.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 * sub_main_00232BE8(Unk_main_vtable_005D6130 *param_1,Unk_main_flow_00232598_A1 *param_2,int param_3,int param_4,Unk_main_vtable_005D66D0 *param_5,u32 param_6,u32 *param_7);
extern "C" void sub_main_00232784(Unk_main_vtable_005D61DC *param_1,Unk_main_flow_00232598_A1 *param_2,int param_3, int param_4,Unk_main_vtable_005D66D0 *param_5,u32 param_6,u32 param_7, u32 *param_8)
{
  sub_main_00232BE8((Unk_main_vtable_005D6130 *)param_1,param_2,param_3,param_4,param_5,param_7,
                    param_8);
  return;
}

