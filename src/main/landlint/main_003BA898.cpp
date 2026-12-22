//! 0x003BA898 sub_main_003BA898
#include "types.h"
#include "main/Unk_main_struct_003BA604_A1.h"
#include "main/Unk_main_struct_003BA604_A1_0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u8 data_0062F728[];
extern u8 data_005BF6FC[];
//! 0x003BA898 sub_main_003BA898
extern "C" void sub_main_003BA898(u32 param_1, Unk_main_struct_003BA604_A1 *param_2, u32 param_3) {
  u32 uStack_10;
  
  uStack_10 = 0;
  param_2->m_0->m_0((void *)param_2, &uStack_10, 4);
  u32 uStack_10_t59 = uStack_10;
  (**(code **)(data_005BF6FC + (*data_0062F728 ^ param_3) * 4 + 0x10))(uStack_10_t59);
  return;
}

