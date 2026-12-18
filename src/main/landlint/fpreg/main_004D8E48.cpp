//@flags: fpreg
//! 0x004D8E48 sub_main_004D8E48
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u16 * sub_main_004D8B84(Unk_DllSparring_vtable_00019638 *, u32 param_2, u32 *param_3, u32 param_4, u32 param_5, int param_6, u32 param_7, int param_8, u32 *param_9);
extern "C" u16 sub_main_004D8E48(Unk_DllSparring_vtable_00019638 *param_1,u32 param_2, Unk_DllSparring_vtable_00019638 *param_3,u32 param_4,int param_5,int param_6 ,u32 *param_7)
{
  u16 uVar1;
  u16 *puVar2;
  
  puVar2 = (u16 *)
           sub_main_004D8B84(param_1,param_2,(u32 *)param_3,param_4,param_5,param_6,0xffffffff,0,param_7);
  if (!(puVar2 == (u16 *)0x0)) {
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}

