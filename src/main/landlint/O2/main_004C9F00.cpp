//@flags: O2
//! 0x004C9F00 sub_main_004C9F00
#include "types.h"
#include "main/Unk_main_struct_004C9F00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

static inline int ihget_ub_main_004C9F00_0_c(Unk_main_struct_004C9F00 *p) {
    return p->m_8; 
}
extern "C" int sub_main_004C9F00(Unk_main_struct_004C9F00 *param_1,u32 param_2,int param_3) {
  return ihget_ub_main_004C9F00_0_c(param_1) + (param_2 & 0xffff) * 0x278 + param_3 * 0x10 + 0x1b4;
}

