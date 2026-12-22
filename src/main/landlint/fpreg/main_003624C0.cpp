//@flags: fpreg
//! 0x003624C0 sub_main_003624C0
#include "types.h"
#include "main/Unk_main_struct_003624C0.h"
#include "main/Unk_main_struct_003624C0_1C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "main/sub_main_00139404.h"
extern "C" void sub_main_003624C0(Unk_main_struct_003624C0 *param_1) {
  u32 uVar1;
  
  if (param_1->m_1c != 0) {
    for (uVar1 = 0; uVar1 < param_1->m_20; uVar1 = uVar1 + 1) {
        if (param_1->m_1c[uVar1].m_0 != 0) {
          sub_main_00139404(param_1->m_8, param_1->m_1c[uVar1].m_0);
        }
    }
    operator delete[](param_1->m_1c);
    param_1->m_1c = 0;
  }
  return;
}

