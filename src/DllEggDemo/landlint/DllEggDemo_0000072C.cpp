//! DllEggDemo:0x0000072C sub_DllEggDemo_0000072C
#include "types.h"
#include "DllEggDemo/Unk_DllEggDemo_struct_00000568.h"
#include "DllEggDemo/Unk_DllEggDemo_struct_00000568_1C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllEggDemo_000001D8(u8 *);
extern "C" void *sub_DllEggDemo_00000D08(void);
extern "C" u32 sub_DllEggDemo_0000072C(Unk_DllEggDemo_struct_00000568 *param_1) {
  if (param_1->m_1c->m_0 != 0) {
    operator delete(sub_DllEggDemo_00000D08());
  }
  if (param_1->m_1c->m_4 != 0) {
    operator delete(param_1->m_1c->m_4);
  }
  operator delete(param_1->m_1c);
  {
      u32 *at_0 = (u32 *)&param_1->m_1c;
      *at_0 = 0;
  }
  sub_DllEggDemo_000001D8(&param_1->m_20);
  return param_1->m_14;
}

