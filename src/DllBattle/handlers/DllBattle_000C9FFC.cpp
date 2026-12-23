#include "types.h"
#include "DllBattle/Btl_Cmd10.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007CB7C.h"

//! DllBattle:0x000C9FFC sub_DllBattle_000C9FFC
extern "C" void sub_DllBattle_000C9FFC(s32 param_1,Unk_DllBattle_BtlSetup *flow,s32 param_3)
{
  u32 uVar1;
  s32 iVar2;
  uVar1 = sub_DllBattle_00071668(2);
  iVar2 = sub_DllBattle_000504E4((uVar1 & 0xff),param_3);
  if ((iVar2 != 0) && (iVar2 = sub_DllBattle_0006B618(0x53,1), iVar2 != 0)) {
    Btl_Cmd03 *rec = (Btl_Cmd03 *)sub_DllBattle_0006FCC0(flow, 3, param_3);
    rec->m_flags = rec->m_flags | 0x800000;
    sub_DllBattle_00051210(&rec->m_04,1,0x4b);
    sub_DllBattle_0007CB7C(&rec->m_04,0xd0024);
    sub_DllBattle_0006D88C(flow,rec);
    return;
  }
}
