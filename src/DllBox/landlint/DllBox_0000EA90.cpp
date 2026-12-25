//! DllBox:0x0000EA90 sub_DllBox_0000EA90
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/sub_DllBox_000004D0.h"

extern "C" void sub_DllBox_0000EA90(Unk_DllBoxUiCtx *param_1, Unk_main_vtable_005DF560 *param_2, u32 param_3, u32 param_4, s32 param_5)
{
  Unk_DllBox_PaneEntry_00012938 *iVar1;
  u32 uVar2;
  if (!(param_4 < 0x1e)) {
    iVar1 = sub_DllBox_00012938(param_2,3);
    param_4 = param_4 - 0x1e;
  } else {
    iVar1 = sub_DllBox_00012938(param_2,0);
  }
  uVar2 = iVar1[param_4].m_0;
  if (param_5 != 0) {
    sub_DllBox_000004D0(param_1->m_04,2,uVar2,0x80);
    return;
  }
  sub_DllBox_000004D0(param_1->m_04,2,uVar2,0xff);
  return;
}
