//@flags: fpreg
//! 0x00233008 sub_main_00233008
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005D61DC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00232BE8(...);
extern "C" void sub_main_00233008(Unk_main_vtable_005D61DC *param_1,u8 *param_2,int param_3,int param_4, undefined4 param_5,uint param_6,undefined4 *param_7)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 != 9) {
    sub_main_00232BE8((Unk_main_vtable_005D6130 *)param_1,param_2,param_3,param_4,
                      (uint)(*(byte *)(param_2 + 0x25) >> 4),param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x00232e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(0);
    return;
  }
  return;
}

