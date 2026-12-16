//! 0x001FBD54 sub_main_001FBD54
#include "types.h"
#include "main/sub_main_0016037C.h"
#include "main/sub_main_001FC450.h"
#include "main/sub_main_001FC49C.h"
#include "main/Unk_sub_main_001FBD54_Arg0.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_main_001FBD54(Unk_sub_main_001FBD54_Arg0 *param_1, int param_2) {
  int iVar1;
  
  iVar1 = sub_main_001FC450();
  if (((iVar1 != 0) && (param_1->m_8 == 0)) &&
     (iVar1 = sub_main_001FC49C(param_1,param_2 + 0xfffU & 0xfffff000), iVar1 == 0)) {
    sub_main_0016037C((Unk_main_vtable_005D79E8 *)0xd8601837);
    return;
  }
  return;
}

