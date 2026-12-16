//! DllTownmap:0x000020EC sub_DllTownmap_000020EC
#include "types.h"
#include "DllTownmap/sub_DllTownmap_000001F8.h"
#include "DllTownmap/sub_DllTownmap_000002D8.h"
#include "DllTownmap/Unk_sub_DllTownmap_000020EC_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllTownmap_000020EC(float param_1, Unk_sub_DllTownmap_000020EC_Arg1 *param_2) {
  u32 *a0;
  
  a0 = param_2->m_9c;
  if (a0 != 0) {
    (**(int (**)(u32 *, f32))*a0)(a0,param_1);
  }
  sub_DllTownmap_000001F8(param_2->m_a0,0);
  if (param_2->m_e9 != '\x01') {
    if (param_1 != 2.0) {
      sub_DllTownmap_000002D8(param_2->m_a0,0xe,1);
      sub_DllTownmap_000002D8(param_2->m_a0,0xf,0);
      return;
    }
    sub_DllTownmap_000002D8(param_2->m_a0,0xe,0);
    sub_DllTownmap_000002D8(param_2->m_a0,0xf,1);
    return;
  }
  return;
}

