//! 0x0036C060 sub_main_0036C060
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_main_00132CC8(u32 *param_1,u32 param_2,u32 param_3,u32 param_4,int param_5);
extern "C" u8 sub_main_0036BD98(u32 *param_1);
extern "C" void sub_main_0036C060(Unk_main_vtable_005DD534 *param_1,int param_2,int param_3)
{
  u8 bVar1;
  s8 uVar2;
  u32 uStack_c;
  Unk_main_vtable_005DD534 * param_1_l = param_1;
  
  if (param_2 == 0) {
    uVar2 = 0;
  } else if (param_2 == 1) {
    uVar2 = 1;
  } else if (param_2 == 2) {
    uVar2 = 2;
  } else {
    uVar2 = 0;
  }
  uStack_c = sub_main_00132CC8(&param_1_l->m_stream.m_8,param_2,param_3,param_3 >> 0x1f,uVar2);
  bVar1 = sub_main_0036BD98(&uStack_c);
  param_1_l->m_30 = bVar1;
  return;
}

