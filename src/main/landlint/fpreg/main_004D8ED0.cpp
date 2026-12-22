//@flags: fpreg
//! 0x004D8ED0 sub_main_004D8ED0
#include "types.h"
#include "main/sub_main_004D8B84.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u16 sub_main_004D8ED0(Unk_DllSparring_vtable_00019638 *param_1, u32 param_2, Unk_DllSparring_vtable_00019638 *param_3, u32 param_4, int param_5, u32 *param_6)
{
  u16 uVar1;
  u16 *puVar2;
  
  puVar2 = (u16 *)
           sub_main_004D8B84(param_1,param_2,param_3,param_4,0,param_5,0xffffffff,1,param_6);
  if (!(puVar2 == (u16 *)0x0)) {
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}

