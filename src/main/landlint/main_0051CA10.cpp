//! 0x0051CA10 sub_main_0051CA10
#include "types.h"
#include "main/sub_main_001D1DC8.h"
#include "main/Unk_sub_main_0051CA10_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_001CE630(void);
extern "C" void sub_main_001D12D0(void);

extern "C" u32 sub_main_0051CA10(Unk_sub_main_0051CA10_Arg0 *param_1) {
  int *a0;
  
  a0 = param_1->m_30;
  if (a0 != 0) {
    if (*a0 != 0) {
      sub_main_001D12D0();
      *a0 = 0;
    }
    if (a0[1] != 0) {
      sub_main_001CE630();
      a0[1] = 0;
    }
    sub_main_001D1DC8(a0);
    param_1->m_30 = 0;
  }
  return 0;
}

