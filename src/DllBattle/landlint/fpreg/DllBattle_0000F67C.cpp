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
  u32 slot;
  u32 value;
  u8 kind;
  switch (*seq) {
  case 0: {
    if (self->IsNextSync()) {
      return 1;
    }
    slot = Btl_FilterEvent(self->m_ctx, self->m_table, args[0] & 0xff);
    value = args[1] & 0xff;
    if (value >= 7) {
      if (!(value == 7)) { kind = 2; } else { kind = 1; }
    }
    else {
      kind = value != 0 ? 3 : 0;
    }
    sub_DllBattle_000482E0(self->m_target, args[2] & 0xffff, slot, kind);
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
