#include "types.h"
#include "DllBattle/Btl_CmdKind25.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_000004A8.h"

//! DllBattle:0x000B4EE0 sub_DllBattle_000B4EE0
extern "C" void sub_DllBattle_000B4EE0(s32 param_1,Unk_DllBattle_BtlSetup *flow,s32 param_3)
{
    u8 bVar1;
  u16 uVar2;
  s32 iVar3;
  iVar3 = sub_DllBattle_00071668(4);
  if ((iVar3 == param_3)) { if ((iVar3 = sub_DllBattle_00071668(0x47), iVar3 == 0)) {
    uVar2 = sub_DllBattle_00071668(0x12);
    iVar3 = sub_DllBattle_000004A8(uVar2,0);
    if (iVar3 != 0) {
      bVar1 = sub_DllBattle_00071668(3);
      Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(flow, (u32)bVar1);
      if (mon->m_12 == 0) {
        Btl_CmdKind25 *rec = (Btl_CmdKind25 *)sub_DllBattle_0006FCC0((u8 *)flow, 0x25, param_3);
        rec->m_4 = bVar1;
        sub_DllBattle_0006D88C(flow,rec);
        return;
      }
    }
  } }
}
