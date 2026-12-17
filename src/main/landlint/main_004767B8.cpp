//! 0x004767B8 sub_main_004767B8
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_004719A4(Unk_main_vtable_005E0EF0 *, int param_2, u32 param_3);
static void sub_main_004767B8_body(Unk_main_vtable_005E0EF0 *param_1, int param_2, s32 k0) {
  int iVar1;
  
  if (param_1->m_341 != 0) {
    iVar1 = 0;
    do {
      if (param_2 == -1 || param_2 == iVar1) {
        sub_main_004719A4(param_1,k0,iVar1 + 3);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 3);
  }
  return;
}

extern "C" void sub_main_004767B8(Unk_main_vtable_005E0EF0 *param_1,int param_2) {
    sub_main_004767B8_body(param_1, param_2, -1);
}

