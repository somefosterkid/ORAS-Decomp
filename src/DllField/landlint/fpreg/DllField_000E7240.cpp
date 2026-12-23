//@flags: fpreg
//! DllField:0x000E7240 sub_DllField_000E7240
#include "types.h"
#include "DllField/Unk_DllField_struct_000E7240.h"
#include "DllField/sub_DllField_00002158.h"
#include "DllField/sub_DllField_000021D0.h"
#include "DllField/sub_DllField_00005C10.h"
#include "DllField/sub_DllField_00005C18.h"
#include "DllField/sub_DllField_00005C20.h"
#include "DllField/sub_DllField_00005C28.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/Unk_DllField_EffectReq_0005D008.h"






extern "C" void sub_DllField_000E7240(Unk_DllField_struct_000E7240 *param_1, u32 param_2, u8 *param_3, u32 param_4, u32 param_5, u32 param_6) {
  switch(param_2) {
  case 1:
    sub_DllField_00005C10(param_1->m_c,param_3 + 8,param_4,param_5,param_6);
    break;
  case 2:
    sub_DllField_00002158(param_1->m_c,param_3 + 8,param_4,param_5,param_6,1);
    return;
  case 3:
    sub_DllField_00005C18(param_1->m_c,param_3 + 8,param_4,param_5,param_6);
    return;
  case 4:
    sub_DllField_00005C20(param_1->m_c,param_3 + 8,param_4,param_5,param_6);
    return;
  case 5:
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00005C28(param_1->m_c,param_3 + 8,param_4,param_5,param_6,1);
    return;
  case 10:
    sub_DllField_000021D0(param_1->m_c,param_3 + 8,param_4,param_5,param_6);
    return;
  }
  return;
}

