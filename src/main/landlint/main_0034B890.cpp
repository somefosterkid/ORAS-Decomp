//! 0x0034B890 sub_main_0034B890
#include "types.h"
#include "Unk_main_vtable_005DD198.h"
#include "Unk_main_vtable_005DD198_8.h"
#include "Unk_main_vtable_005DD198_4.h"
#include "Unk_main_vtable_005DD198_4_0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_main_vtable_005DD198_4_0;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_main_0034CB64(Unk_main_vtable_005DD198_4_0 *param_1);
extern "C" void sub_main_0034B890(Unk_main_vtable_005DD198 *param_1, int param_2) {
  int param_2_c = param_2;
  u32 uVar1;
  Unk_main_vtable_005DD198_4_0 *iVar2;
  
  for (uVar1 = 0; uVar1 < param_1->m_8->m_0; uVar1 = uVar1 + 1) {
      iVar2 = param_1->m_4[uVar1].m_0;
      if (iVar2->m_4 == param_2_c) {
        sub_main_0034CB64(iVar2);
        iVar2->m_47 = 0;
      }
  }
  return;
}

