//! 0x00232784 sub_main_00232784
#include "types.h"
#include "main/Unk_main_flow_00232598_A1.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005D61DC.h"
#include "Unk_main_vtable_005D66D0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00232BE8(Unk_main_vtable_005D6130 *param_1,Unk_main_flow_00232598_A1 *param_2,int param_3,int param_4,Unk_main_vtable_005D66D0 *param_5,uint param_6,undefined4 *param_7);
extern "C" void sub_main_00232784(Unk_main_vtable_005D61DC *param_1,Unk_main_flow_00232598_A1 *param_2,int param_3, int param_4,Unk_main_vtable_005D66D0 *param_5,undefined4 param_6,uint param_7, undefined4 *param_8)
{
  sub_main_00232BE8((Unk_main_vtable_005D6130 *)param_1,param_2,param_3,param_4,param_5,param_7,
                    param_8);
  return;
}

