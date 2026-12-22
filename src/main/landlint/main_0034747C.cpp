//! 0x0034747C sub_main_0034747C
#include "types.h"
#include "proto/sub_main_0013FA78.h"
#include "main/sub_main_0036B3D0.h"
#include "main/Unk_main_struct_0034747C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_main_0036B7BC(void);
extern "C" void sub_main_0034747C(Unk_main_struct_0034747C *param_1, Unk_main_vtable_005E1930 *param_2, u32 param_3, Unk_main_vtable_005E1930 *param_4) {
  void *iVar1;
  u32 uVar2;
  
  iVar1 = sub_main_0013FA78(0x24,param_2,1);
  if (iVar1 != 0) {
    uVar2 = sub_main_0036B7BC();
  } else {
    uVar2 = 0;
  }
  param_1->m_4 = uVar2;
  sub_main_0036B3D0(uVar2,0x62,0,param_2,param_3,&param_1->m_8,param_4);
  return;
}

