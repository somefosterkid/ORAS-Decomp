#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C7C08 f_DllBattle_000C7C08
extern "C" void f_DllBattle_000C7C08(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon)
{
  bool bVar1;
  u8 bVar2;
  u8 uVar3;
  u32 uVar5;
  u32 uVar6;
  u8 abStack_20 [12];
  uVar3 = f_DllBattle_00071668(2);
  bVar1 = f_DllBattle_000504E4(uVar3 & 0xff,pokemon);
  if (!bVar1) {
    bVar2 = f_DllBattle_00050AB4(flow,pokemon);
    uVar3 = f_DllBattle_0004FB5C(flow,bVar2 | 0x100,abStack_20);
    uVar6 = 0;
    while (uVar6 < uVar3) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, (u32)abStack_20[uVar6]);
        uVar5 = f_DllBattle_0007A934(user,0x11);
        if (uVar5 == 0x17) {
          return;
        }
        uVar6 = uVar6 + 1 & 0xff;
    }
    f_DllBattle_0006B618(0x42,0x1);
  }
}
