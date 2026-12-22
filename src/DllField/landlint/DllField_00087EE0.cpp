//! DllField:0x00087EE0 sub_DllField_00087EE0
#include "types.h"
#include "DllField/sub_DllField_000840DC.h"
#include "DllField/sub_DllField_0008BEA4.h"
#include "DllField/sub_DllField_0008BF88.h"
#include "DllField/Unk_DllField_struct_00087EE0.h"
#include "DllField/Unk_DllField_struct_00087EE0_1B8.h"
#include "DllField/Unk_DllField_struct_00087EE0_1B8_0.h"
#include "DllField/Unk_DllField_struct_00087EE0_1B8_0_100.h"
#include "DllField/Unk_Field36.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllField_00087EE0(Unk_DllField_struct_00087EE0 *param_1, u32 param_2) {
  bool bVar1;
  u8 uVar2;
  Unk_DllField_struct_00087EE0_1B8 *piVar3;
  u32 uVar4;
  Unk_F36Table8C *a;
  
  piVar3 = param_1->m_1b8;
  uVar4 = param_2;
  if (piVar3 != 0) {
    uVar4 = (u32)param_1->m_1f8;
  }
  if (((piVar3 != 0 && uVar4 != 2) &&
      (a = piVar3->m_0->m_100->m_b7c, a != (Unk_F36Table8C *)0x0)) &&
     (((int)param_2 < 0 ||
      (bVar1 = sub_DllField_000840DC(a,(int)param_1->m_2e6,param_1->m_1fc),
      !bVar1)))) {
    param_1->m_2e5 = (char)param_2;
    if (0 <= param_1->m_2e6) {
      sub_DllField_0008BEA4(a,(int)param_1->m_2e6,param_1->m_1fc);
      param_1->m_2e6 = 0xff;
    }
    if ((int)param_2 >= 0) {
      uVar2 = sub_DllField_0008BF88
                        (a,param_1->m_1fc,param_1->m_208,param_2
                        );
      param_1->m_2e6 = uVar2;
    }
  }
  return;
}

