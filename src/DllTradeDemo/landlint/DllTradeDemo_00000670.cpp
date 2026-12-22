//! DllTradeDemo:0x00000670 sub_DllTradeDemo_00000670
#include "types.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_00000558.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_00000558_18.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllTradeDemo_000001C0(u8 *);
extern "C" void *sub_DllTradeDemo_00001030(void);
extern "C" u32 sub_DllTradeDemo_00000670(Unk_DllTradeDemo_struct_00000558 *param_1) {
  if (param_1->m_18->m_0 != 0) {
    operator delete(sub_DllTradeDemo_00001030());
  }
  if (param_1->m_18->m_4 != 0) {
    operator delete(param_1->m_18->m_4);
  }
  operator delete(param_1->m_18);
  {
      u32 *at_0 = (u32 *)&param_1->m_18;
      *at_0 = 0;
  }
  sub_DllTradeDemo_000001C0(&param_1->m_1c);
  return param_1->m_10;
}

