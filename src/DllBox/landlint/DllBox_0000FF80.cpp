//@flags: O2
//! DllBox:0x0000FF80 sub_DllBox_0000FF80
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_0000FF80.h"

extern "C" void sub_DllBox_0000FF80(Unk_DllBoxUiCtx *param_1, s32 param_2, Unk_main_vtable_005DF560 *param_3)
{
  Unk_DllBoxUiCtx *param_1_c = param_1;
  u32 uVar1;
  sub_DllBox_000001B8(param_1_c->m_04,2,0x275,param_2);
  if (param_2 != 0) {
    if (param_3->m_4f5 == 0xfe) {
      uVar1 = 0x278;
    }
    else {
      uVar1 = 0x279;
    }
    sub_DllBox_00000410(param_1_c->m_04,2,-1,0x275,2,uVar1);
  }
  return;
}
