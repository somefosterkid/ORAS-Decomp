//@flags: fpreg
//! DllBox:0x0000F140 sub_DllBox_0000F140
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_000193B0.h"

extern "C" void sub_DllBox_0000F140(f32 param_1, Unk_DllBoxUiCtx *param_2)
{
  Vec3 fStack_28;
  Vec3 auStack_1c;
  sub_DllBox_00000390(&fStack_28,param_2->m_04,2,0x161);
  sub_DllBox_00000390(&auStack_1c,param_2->m_04,2,0x5a);
  fStack_28.y = auStack_1c.y + param_1;
  sub_DllBox_00000398(param_2->m_04,2,0x24f,&fStack_28);
  fStack_28.x = fStack_28.x + 5.0;
  fStack_28.y = fStack_28.y + -5.0;
  sub_DllBox_00000398(param_2->m_04,2,0x251,&fStack_28);
  return;
}
