//@flags: fpreg
//! DllPssMessageWindow:0x00000CB8 sub_DllPssMessageWindow_00000CB8
#include "types.h"
extern "C" int sub_DllPssMessageWindow_00000240(float a0, void *a1, s32 a2, s32 a3); // protovar: shared header include/DllPssMessageWindow/sub_DllPssMessageWindow_00000240.h
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_00002264.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllPssMessageWindow_00000248(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
//! DllPssMessageWindow:0x00000CB8 sub_DllPssMessageWindow_00000CB8
extern "C" void sub_DllPssMessageWindow_00000CB8(Unk_DllPssMessageWindow_vtable_00002264 *param_1)
{
  float fVar1;
  
  fVar1 = (float)(u32)(*(u32 *)(param_1->m_unk78 + 0xc));
  float fVar1_t65 = fVar1;
  sub_DllPssMessageWindow_00000240(fVar1_t65 * 0.3f * 0.2f,param_1,param_1->m_58,1);
  sub_DllPssMessageWindow_00000248(param_1->m_5c,param_1->m_58,0);
  return;
}

