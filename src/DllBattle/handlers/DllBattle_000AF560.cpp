#include "types.h"
struct Btl_Rec38;
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00050B20.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//! DllBattle:0x000AF560 sub_DllBattle_000AF560
extern "C" void sub_DllBattle_000AF560(Btl_Rec38 *param_1,Unk_DllBattle_BtlSetup *flow,u32 param_3)
{
    Unk_DllBattle_PokeParam *mon;
  u32 param_3_c = param_3;
  u8 cVar1;
  u32 uVar2;
  s32 uVar4;
  uVar2 = sub_DllBattle_00071668(3);
  if ((uVar2 == param_3_c) &&
     (mon = sub_DllBattle_00058C4C(flow, param_3_c), mon->m_c == 0x1e4)) {
    cVar1 = sub_DllBattle_00071668(0x16);
    if ((cVar1 == 0x0f) || (cVar1 == 0xa)) {
      uVar4 = sub_DllBattle_00050B20(param_1);
      sub_DllBattle_00050DC0(0x32,uVar4);
      return;
    }
  }
}
