//@flags: fpreg
//! DllField:0x00073720 sub_DllField_00073720
#include "types.h"
#include "DllField/sub_DllField_00003F60.h"
#include "DllField/Unk_DllField_struct_00073720_A1.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/Unk_DllField_struct_00073720_A3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/Unk_DllField_EffectReq_0005D008.h"

//! DllField:0x00073720 sub_DllField_00073720
extern "C" void sub_DllField_00073720(Unk_DllField_vtable_0010A998 *param_1, Unk_DllField_struct_00073720_A1 *param_2, u32 *param_3, Unk_DllField_struct_00073720_A3 *param_4, int param_5, int param_6, u32 param_7) {
  if (param_2->m_c < (u32)(param_6 + param_5)) {
    sub_DllField_00000330(0, 0, 0);
    return;
  }
  sub_DllField_00003F60
            (param_1->m_4->m_0,*param_3,param_4->m_10,
             param_2->m_8,param_5,param_6 + param_5,0,param_7);
  return;
}

