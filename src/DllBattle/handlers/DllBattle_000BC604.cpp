#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00001ED0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//! DllBattle:0x000BC604 sub_DllBattle_000BC604
extern "C" void sub_DllBattle_000BC604(s32 param_1,Unk_DllBattle_BtlSetup *flow,s32 param_3)
{
  s32 pUVar1;
  s32 iVar3;
  pUVar1 = sub_DllBattle_00071668(3);
  if (pUVar1 == param_3) {
    Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(flow, (u32)param_3);
    iVar3 = sub_DllBattle_00001ED0(mon->m_0);
    pUVar1 = ((u32)((0xff - iVar3) * 10) / 0x19);
    if (pUVar1 == 0) {
      pUVar1 = 0x1;
    }
    sub_DllBattle_0006B618(0x31,pUVar1);
    return;
  }
}
