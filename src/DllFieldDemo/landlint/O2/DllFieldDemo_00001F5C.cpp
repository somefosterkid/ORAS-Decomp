//@flags: O2
//! DllFieldDemo:0x00001F5C sub_DllFieldDemo_00001F5C
#include "types.h"
#include "DllFieldDemo/sub_DllFieldDemo_000003F0.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001F5C_Arg1.h"
#include "DllFieldDemo/Unk_DllFieldDemo_vtable_0000318C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllFieldDemo_00000598(u32, float);
extern "C" u32 sub_DllFieldDemo_00001F5C(Unk_DllFieldDemo_vtable_0000318C *param_1, Unk_sub_DllFieldDemo_00001F5C_Arg1 *param_2) {
  u32 uVar1;
  Unk_DllFieldDemo_Holder *pUVar2;
  
  pUVar2 = param_1->m_24;
  *(u32 *)(pUVar2->unk_0 + 4) = param_2->m_14;
  uVar1 = sub_DllFieldDemo_000003F0();
  *(u32 *)(pUVar2->unk_0 + 8) = uVar1;
  sub_DllFieldDemo_00000598(*(u32 *)(pUVar2->unk_0 + 4), 0.0f);
  return 1;
}

