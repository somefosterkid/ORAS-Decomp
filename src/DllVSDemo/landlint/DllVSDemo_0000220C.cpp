//! DllVSDemo:0x0000220C sub_DllVSDemo_0000220C
#include "types.h"
#include "DllVSDemo/sub_DllVSDemo_00000268.h"
#include "DllVSDemo/sub_DllVSDemo_00000278.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllVSDemo_00000270(void);

static u32 sub_DllVSDemo_0000220C_body(Unk_DllVSDemo_vtable_00003484 *param_1, s32 k0) {
  u32 uVar1;
  int iVar2;
  
  uVar1 = sub_DllVSDemo_00000268(param_1->m_04);
  if (param_1->m_0c == 0) {
    sub_DllVSDemo_00000278(uVar1,1);
    param_1->m_0c = k0;
  }
  else {
    iVar2 = sub_DllVSDemo_00000270();
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}

extern "C" u32 sub_DllVSDemo_0000220C(Unk_DllVSDemo_vtable_00003484 *param_1) {
    return sub_DllVSDemo_0000220C_body(param_1, 1);
}

