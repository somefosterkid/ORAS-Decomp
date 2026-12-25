//@flags: fpreg
//! DllBattle:0x0000F67C sub_DllBattle_0000F67C
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/Btl_FilterEvent.h"
#include "DllBattle/sub_DllBattle_000482B0.h"
#include "DllBattle/sub_DllBattle_000482E0.h"

//! DllBattle:0x0000F67C sub_DllBattle_0000F67C
extern "C" u32 sub_DllBattle_0000F67C(Unk_DllBattle_Cmd *self, int *seq, const u32 *args)
{
  u32 uVar2;
  u32 uVar3;
  u8 uVar4;
  switch (*seq) {
  case 0: {
    if (self->IsNextSync()) {
      return 1;
    }
    uVar2 = Btl_FilterEvent(self->m_ctx, self->m_table, args[0] & 0xff);
    uVar3 = args[1] & 0xff;
    if (uVar3 >= 7) {
      if (!(uVar3 == 7)) { uVar4 = 2; } else { uVar4 = 1; }
    }
    else {
      uVar4 = uVar3 != 0 ? 3 : 0;
    }
    sub_DllBattle_000482E0(self->m_target, args[2] & 0xffff, uVar2, uVar4);
    *seq = *seq + 1;
    break;
  }
  case 1: {
    if (sub_DllBattle_000482B0(self->m_target) != 0) {
      return 1;
    }
    break;
  }
  }
  return 0;
}
