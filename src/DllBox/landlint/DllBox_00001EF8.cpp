//! DllBox:0x00001EF8 sub_DllBox_00001EF8
#include "types.h"
#include "DllBox/Unk_Sub268.h"
#include "DllBox/sub_DllBox_000002C8.h"
#include "DllBox/sub_DllBox_00001464.h"

extern "C" u32 sub_DllBox_00001EF8(Unk_DllBox_Proc1464 *param_1)
{
  Unk_DllBox_Proc1464* param_1_c88 = param_1;
  int iVar1;
  if (!(param_1_c88->m_48 == 0)) { if (param_1_c88->m_48 != 1) {
    return 1;
  } } else {
    Unk_DllBox_Sub268 *sub = param_1_c88->m_holder->m_sub;
    if (sub->m_1c != 0) {
      ::operator delete(sub_DllBox_000002C8(sub->m_1c));
      sub->m_1c = 0;
    }
    if (sub->m_18 != 0) {
      sub->m_18->vf1();
      sub->m_18 = 0;
    }
    param_1_c88->m_48 = param_1_c88->m_48 + 1;
  }
  iVar1 = sub_DllBox_00001464(param_1_c88);
  if (iVar1 == 0) {
    return 1;
  }
  param_1_c88->m_48 = 0;
  return param_1_c88->m_40;
}
