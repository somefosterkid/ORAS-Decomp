//! 0x0038EAE4 sub_main_0038EAE4
#include "types.h"
#include "main/Unk_main_struct_0038EAE4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x0038EAE4 sub_main_0038EAE4
extern "C" Unk_main_struct_0038EAE4 *sub_main_0038EAE4(Unk_main_struct_0038EAE4 *param_1) {
  param_1->m_0 = 0;
  {
      Unk_main_struct_0038EAE4 *rt_0 = (Unk_main_struct_0038EAE4 *)((u32 *)&param_1->m_4);
      rt_0->m_0 = 0;
      rt_0->m_4 = 0;
      rt_0->m_8 = 0;
      rt_0->m_c = 0;
      rt_0->m_10 = 0;
  }
  Unk_main_struct_0038EAE4 *param_1_t13 = param_1;
  
  param_1->m_18 = 0;
  param_1_t13->m_1c = 0xff;
  return param_1;
}

