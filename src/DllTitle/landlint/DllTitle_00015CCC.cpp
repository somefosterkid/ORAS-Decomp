//! DllTitle:0x00015CCC sub_DllTitle_00015CCC
#include "types.h"
#include "DllTitle/sub_DllTitle_000002C8.h"
#include "DllTitle/Unk_sub_DllTitle_00015CCC_sb0.h"
#include "DllTitle/Unk_sub_DllTitle_00015CCC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllTitle_000002C0(void);

extern "C" void sub_DllTitle_00015CCC(Unk_sub_DllTitle_00015CCC_Arg0 *param_1) {
  {
    Unk_sub_DllTitle_00015CCC_sb0 *sb0 = &param_1->m_4;
    if ((sb0->m_0 & 0xfffffffe) != 0) {
    if ((sb0->m_0 & 1) != 0) {
      sub_DllTitle_000002C0();
    }
    sub_DllTitle_000002C8(sb0->m_0 & 0xfffffffe);
    sb0->m_0 = 0;
  } }
  operator delete(param_1);
  return;
}

