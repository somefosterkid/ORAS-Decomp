#include "types.h"
#include "DllBattle/Btl_Cmd10.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00050884.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_000004A8.h"

//! DllBattle:0x000C5DAC sub_DllBattle_000C5DAC
extern "C" void sub_DllBattle_000C5DAC(s32 param_1,Unk_DllBattle_BtlSetup *flow,s32 param_3)
{
  s32 pUVar1;
  s32 uVar2_p;
  s32 iVar3;
  pUVar1 = sub_DllBattle_00071668(4);
  if (pUVar1 == param_3) {
    uVar2_p = sub_DllBattle_00071668(0x12);
    iVar3 = sub_DllBattle_000004A8(((s32)uVar2_p) & 0xffff,8);
    if ((iVar3 != 0) &&
       (iVar3 = sub_DllBattle_0006B618(0x41,0x1), iVar3 != 0)) {
      sub_DllBattle_00050884(flow,1,param_3);
      Btl_Cmd03 *rec = (Btl_Cmd03 *)sub_DllBattle_0006FCC0(flow->m_pad00, 3, param_3);
      sub_DllBattle_00051210(&rec->m_04,2,0xd2);
      sub_DllBattle_000511D8(&rec->m_04,param_3);
      sub_DllBattle_0006D88C(flow,rec);
      sub_DllBattle_00050884(flow,2,param_3);
      return;
    }
  }
}
