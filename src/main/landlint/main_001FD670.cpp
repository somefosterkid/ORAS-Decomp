//! 0x001FD670 sub_main_001FD670
#include "types.h"
#include "Unk_main_vtable_005D4C40.h"
#include "main/sub_main_001FD148.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
static inline bool Failed(int r) { return (r & 0x80000000) != 0; }
//! 0x001FD670 sub_main_001FD670
extern "C" int sub_main_001FD670(Unk_main_vtable_005D4C40 *param_1,int param_2,void *param_3)
{
  Unk_main_vtable_005D4C40 *param_1_c = param_1;
  Unk_main_vtable_005D4C40 *param_1_c_s = param_1_c;
  int iVar1;
  u32 a3;
  
  a3 = param_1_c->field_4;
  if (a3 == 0) {
    iVar1 = -0x377ef416;
  }
  else if (param_2 == 0) {
    iVar1 = param_1_c->vf12(param_3, 0x20, a3, 3, 0x14);
    if (!Failed(iVar1)) {
      iVar1 = sub_main_001FD148(param_1_c,&param_1_c_s->m_h1fc, param_1_c_s->unk_21C, param_1_c_s->m_3a8,0);
      param_1_c_s->field_A = 0;
      return iVar1;
    }
  }
  else {
    iVar1 = param_1_c_s->vf12(param_3, 0x20, a3, 4, 0x14);
    if (!Failed(iVar1)) {
      Unk_main_vtable_005D4C40* a_5 = param_1_c_s;
      iVar1 = sub_main_001FD148(a_5,&param_1_c_s->m_h3ac, param_1_c_s->unk_3CC, param_1_c_s->m_558,1);
      param_1_c_s->field_B = 0;
    }
  }
  return iVar1;
}

