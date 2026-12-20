//! DllHologramMail:0x0000A4D4 sub_DllHologramMail_0000A4D4
#include "types.h"
#include "DllHologramMail/HologramMailTask.h"
#include "DllHologramMail/sub_DllHologramMail_00000C00.h"
#include "DllHologramMail/sub_DllHologramMail_00000CB8.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F258.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern int data_0000E548;
extern "C" void sub_DllHologramMail_0000A4D4(Unk_DllHologramMail_vtable_0000F258 *param_1, u32 param_2, u32 param_3, int param_4) {
  u32 uVar1;
  
  if (param_4 != 0) {
    if (param_1->m_138 == '\0') {
      uVar1 = sub_DllHologramMail_00000C00(param_1->m_138, param_2, param_3, param_4);
      sub_DllHologramMail_00000CB8(&param_1->m_38,0x100,&data_0000E548,uVar1);
    }
    else if (param_4 == 1) {
      sub_DllHologramMail_00000CB8(&param_1->m_38,0x100,&data_0000E548,param_3);
    }
    else {
      sub_DllHologramMail_00000CB8(&param_1->m_38,0x100,&data_0000E548,param_3);
      sub_DllHologramMail_000001F0(0, 0, 0);
    }
  }
  param_1->m_34 = param_4;
  param_1->m_2c = 1;
  return;
}

