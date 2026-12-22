//! DllBattle:0x0007B6E0 sub_DllBattle_0007B6E0
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0007B6E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllBattle_00000348(void* a, void* b, u32 c, u32 d);
extern "C" int sub_DllBattle_00001A90(void *, int, int, int);
extern "C" int sub_DllBattle_00001A98(void *, int, int, int, int);
//! DllBattle:0x0007B6E0 sub_DllBattle_0007B6E0
extern "C" void sub_DllBattle_0007B6E0(Unk_DllBattle_struct_0007B6E0 *param_1, u32 param_2, u32 param_3, u32 param_4) {
  
  sub_DllBattle_00001A90(param_1->m_eec,0,0,0);
  sub_DllBattle_00000348(param_1->m_eec,0,0,1);
  sub_DllBattle_00001A98(param_1->m_eec,0,1,1,1);
  return;
}

