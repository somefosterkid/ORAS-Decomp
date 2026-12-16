//@flags: O2
//! DllEggDemo:0x00001568 sub_DllEggDemo_00001568
#include "types.h"
#include "DllEggDemo/sub_DllEggDemo_00000520.h"
#include "DllEggDemo/Unk_sub_DllEggDemo_00001568_Arg1.h"
#include "DllEggDemo/Unk_DllEggDemo_vtable_00002108.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllEggDemo_00000338(u32, float);

extern "C" u32 sub_DllEggDemo_00001568(Unk_DllEggDemo_vtable_00002108 *param_1, Unk_sub_DllEggDemo_00001568_Arg1 *param_2) {
  u32 uVar1;
  Unk_DllEggDemo_Work *pUVar2;
  
  pUVar2 = param_1->m_work;
  *(u32 *)(pUVar2->unk_0 + 4) = param_2->m_14;
  uVar1 = sub_DllEggDemo_00000520();
  *(u32 *)(pUVar2->unk_0 + 8) = uVar1;
  sub_DllEggDemo_00000338(*(u32 *)(pUVar2->unk_0 + 4), 0.0f);
  return 1;
}

