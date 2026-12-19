//! DllVSDemo:0x00000D8C sub_DllVSDemo_00000D8C
#include "types.h"
#include "DllVSDemo/sub_DllVSDemo_00000268.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllVSDemo_00000270(void);
#include "DllVSDemo/sub_DllVSDemo_00000278.h"
static u32 sub_DllVSDemo_00000D8C_body(Unk_DllVSDemo_vtable_000033F4 *param_1, s32 k0) {
  u32 uVar1;
  int iVar2;
  
  uVar1 = sub_DllVSDemo_00000268(param_1->m_unk04);
  if (param_1->m_pad08[4] == 0) {
    sub_DllVSDemo_00000278(uVar1,1);
    param_1->m_pad08[4] = k0;
  }
  else {
    iVar2 = sub_DllVSDemo_00000270();
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}

extern "C" u32 sub_DllVSDemo_00000D8C(Unk_DllVSDemo_vtable_000033F4 *param_1) {
    return sub_DllVSDemo_00000D8C_body(param_1, 1);
}

