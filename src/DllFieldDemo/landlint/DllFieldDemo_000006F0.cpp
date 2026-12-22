//! DllFieldDemo:0x000006F0 sub_DllFieldDemo_000006F0
#include "types.h"
#include "DllFieldDemo/sub_DllFieldDemo_000001C0.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_000005D8.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_000005D8_14.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void * sub_DllFieldDemo_000014EC(void);
extern "C" u32 sub_DllFieldDemo_000006F0(Unk_DllFieldDemo_struct_000005D8 *param_1) {
  if (param_1->m_14->m_0 != 0) {
    operator delete(sub_DllFieldDemo_000014EC());
  }
  if (param_1->m_14->m_4 != 0) {
    operator delete(param_1->m_14->m_4);
  }
  operator delete(param_1->m_14);
  {
      u32 *at_0 = (u32 *)&param_1->m_14;
      *at_0 = 0;
  }
  sub_DllFieldDemo_000001C0(&param_1->m_18);
  return param_1->m_10;
}

