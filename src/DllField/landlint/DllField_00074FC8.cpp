//! DllField:0x00074FC8 sub_DllField_00074FC8
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_struct_00066798.h"
#include "DllField/Unk_DllField_struct_00066798_1FC.h"
#include "DllField/Unk_DllField_struct_00066798_1FC_0.h"
typedef int code(...);
extern u32 data_DllField_0014223C[];

//! DllField:0x00074FC8 sub_DllField_00074FC8
extern "C" void sub_DllField_00074FC8(Unk_DllField_struct_00066798 *param_1, int param_2, u32 param_3) {
  u32 param_3_c51 = param_3;
  int param_2_c32;
  Unk_DllField_struct_00066798_1FC *piVar3 = param_1->m_1fc;
  param_2_c32 = param_2;
  u32 uVar4 = data_DllField_0014223C[param_2_c32];
  u32 uVar4_t33 = uVar4;
  int iVar1 = piVar3->m_0->m_a0((void *)piVar3);
  int iVar2 = piVar3->m_0->m_a8((void *)piVar3, uVar4_t33);
  if (iVar2 >= 0 && iVar1 > iVar2) {
    piVar3->m_0->m_b4((void *)piVar3, iVar2, param_3_c51);
    return;
  }
  sub_DllField_00000330(0,0,0);
}
