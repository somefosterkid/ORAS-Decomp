//! 0x004763EC sub_main_004763EC
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_004719A4(Unk_main_vtable_005E0EF0 *, int param_2, u32 param_3);
static void sub_main_004763EC_body(Unk_main_vtable_005E0EF0 *param_1, int param_2, s32 k0) {
  u32 uVar1;
  
  if (param_1->m_341 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == -1 || param_2 == uVar1) {
        sub_main_004719A4(param_1,k0,uVar1);
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 3);
  }
  return;
}

extern "C" void sub_main_004763EC(Unk_main_vtable_005E0EF0 *param_1,int param_2) {
    sub_main_004763EC_body(param_1, param_2, -1);
}

