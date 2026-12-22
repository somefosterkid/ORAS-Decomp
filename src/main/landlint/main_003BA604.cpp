//! 0x003BA604 sub_main_003BA604
#include "types.h"
#include "main/Unk_main_struct_003BA604_A1.h"
#include "main/Unk_main_struct_003BA604_A1_0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u8 data_0062F728[];
extern void (*const data_005BF6FC[])(u32);
//! 0x003BA604 sub_main_003BA604
static inline void ev_call(u8 v, u32 i) {
    data_005BF6FC[i](v);
}
extern "C" void sub_main_003BA604(u32 param_1, Unk_main_struct_003BA604_A1 *param_2, u32 param_3, u32 param_4) {
  u8 x = 0;
  param_2->m_0->m_0((void *)param_2, &x, 1);
  ev_call(x, *data_0062F728 ^ param_3);
}
