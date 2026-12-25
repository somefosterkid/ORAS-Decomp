//! DllBox:0x0000FFF0 sub_DllBox_0000FFF0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_00000348.h"
#include "DllBox/sub_DllBox_00000350.h"
#include "DllBox/Unk_000193B0.h"

extern "C" void sub_DllBox_0000FFF0(Unk_DllBoxUiCtx *param_1, s32 param_2, s32 param_3, u32 param_4)
{
  s32 param_2_c65;
  s32 param_3_c = param_3;
  s32 iVar1;
  param_2_c65 = param_2;
  sub_DllBox_000001B8(param_1->m_04,2,0x161,param_2_c65);
  if (param_2_c65 != 0) {
    iVar1 = 0;
    do {
      if (iVar1 == param_3_c) {
        sub_DllBox_00000350(param_1->m_04,2,iVar1 + 9,1,1);
      }
      else {
        sub_DllBox_00000348(param_1->m_04,2,iVar1 + 9,0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 3);
    if (param_4 != 0xffffffff) {
      Vec3 auStack_28;
      sub_DllBox_00000390(&auStack_28,param_1->m_04,2,param_4);
      sub_DllBox_00000398(param_1->m_04,2,0x161,&auStack_28);
    }
  }
  return;
}
