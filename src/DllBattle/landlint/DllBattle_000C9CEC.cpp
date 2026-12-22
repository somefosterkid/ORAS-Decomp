//! DllBattle:0x000C9CEC sub_DllBattle_000C9CEC
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_0004EBBC.h"
#include "DllBattle/sub_DllBattle_00071668.h"
static inline void Unk_apply(s32 param_2, s32 param_3, s32 k) {
  if (sub_DllBattle_00071668(2) == param_3) {
    sub_DllBattle_0004EBBC(param_2,(u32)param_3,k);
  }
}
extern "C" void sub_DllBattle_000C9CEC(u32 param_1, s32 param_2, s32 param_3) {
    Unk_apply(param_2, param_3, 7);
    Unk_apply(param_2, param_3, 0xb);
}
