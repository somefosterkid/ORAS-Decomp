//! 0x00397B9C sub_main_00397B9C
#include "types.h"
#include "Unk_main_vtable_005E1318.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00380024(void);
extern "C" void sub_main_00397B9C(float param_1, Unk_main_vtable_005E1318 *param_2, int param_3) {
  Unk_main_vtable_005E1318_13C_8_0 *iVar1;
  
  if (reinterpret_cast<Unk_main_vtable_005E1318_13C *>(param_2->m_13c) != 0) {
    iVar1 = reinterpret_cast<Unk_main_vtable_005E1318_13C *>(param_2->m_13c)->m_8[param_3].m_0;
    if (iVar1 != 0) {
      param_3 = iVar1->m_1c;
    }
    if (iVar1 != 0 && param_3 != 0) {
      iVar1->m_34 = param_1;
      sub_main_00380024();
      return;
    }
  }
  return;
}

