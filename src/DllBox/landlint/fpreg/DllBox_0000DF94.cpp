//@flags: fpreg
//! DllBox:0x0000DF94 sub_DllBox_0000DF94
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_g6t4596.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_000001D8.h"
#include "DllBox/sub_DllBox_00000378.h"
#include "DllBox/sub_DllBox_00000488.h"
#include "DllBox/sub_DllBox_00000480.h"
#include "DllBox/sub_DllBox_000001B8.h"

extern "C" void sub_DllBox_0000DF94(Unk_DllBox_struct_0000CE78 *param_1, Unk_DllBox_PanePair *param_2)
{
  void *uVar1;
  int iVar2;
  Vec3 va;
  Vec3 vb;
  uVar1 = sub_DllBox_00000378(sub_DllBox_000001D8(param_1->m_4,2),0x24d);
  iVar2 = param_1->m_14->Slot0C(param_2->m_4);
  if (iVar2 == 0) {
    sub_DllBox_00000488(param_1->m_14,uVar1,0, 0);
    param_1->m_e30 = param_2->m_4;
    param_1->m_e34 = 1;
  }
  else {
    sub_DllBox_00000480(param_1->m_14,param_2->m_4,uVar1,0,0);
    param_1->m_e34 = 0;
  }
  sub_DllBox_00000410(param_1->m_4,2,0xffffffff,0x24d,2,param_2->m_0);
  sub_DllBox_00000390(&va,param_1->m_4,2,param_2->m_0);
  vb = va;
  vb.x += 5.0f;
  vb.y += -5.0f;
  sub_DllBox_00000398(param_1->m_4,2,0x24d, &vb);
  sub_DllBox_000001B8(param_1->m_4,2,0x24d,1);
  return;
}
