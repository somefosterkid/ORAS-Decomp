//! 0x00335B10 sub_main_00335B10
#include "types.h"
#include "Unk_main_vtable_005DC79C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_003331C4(int param_1,u32 param_2);
static inline int get_00335B10(Unk_main_vtable_005DC79C *param_1, int iVar1) { return iVar1 <= 0xf ? *(int *)(param_1->unk_94 + iVar1 * 4 + -4) : 0; }
extern "C" void sub_main_00335B10(Unk_main_vtable_005DC79C *param_1,u32 param_2)
{
  param_1->m_e = (u8)param_2;
  for (int i = 0; i < 0x10; i++) {
    int p = get_00335B10(param_1, i);
    if (p != 0) {
      sub_main_003331C4(p,param_2);
    }
  }
  return;
}

