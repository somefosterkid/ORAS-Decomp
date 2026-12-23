#include "types.h"
#include "DllBattle/Btl_CmdKind1C.h"
#include "DllBattle/Btl_CmdKind1D.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_000502B0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_0004FD78.h"

//! DllBattle:0x000BBA78 sub_DllBattle_000BBA78
extern "C" void sub_DllBattle_000BBA78(s32 param_1,Unk_DllBattle_BtlSetup *flow,s32 param_3)
{
  s32 pUVar1;
  s32 iVar2;
  u32 uVar3;
  pUVar1 = sub_DllBattle_00071668(3);
  if (pUVar1 != param_3) {
    return;
  }
  iVar2 = sub_DllBattle_000502B0(flow,7);
  if (iVar2 != 0) {
    Btl_CmdKind1D *rec = (Btl_CmdKind1D *)sub_DllBattle_0006FCC0(flow, 0x1d, param_3);
    rec->m_4 = 7;
    sub_DllBattle_0006D88C(flow,rec);
    return;
  }
  Btl_CmdKind1C *rec1 = (Btl_CmdKind1C *)sub_DllBattle_0006FCC0(flow, 0x1c, param_3);
  rec1->m_4 = 7;
  uVar3 = sub_DllBattle_0004FD78(5);
  rec1->m_8 = uVar3;
  sub_DllBattle_00051210(&rec1->m_c,1,0xba);
  sub_DllBattle_0006D88C(flow,rec1);
}
