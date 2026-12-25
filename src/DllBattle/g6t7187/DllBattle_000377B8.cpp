//! DllBattle:0x000377B8 sub_DllBattle_000377B8
#include "types.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/Unk_DllBattle_Batch7187.h"
#include "DllBattle/sub_DllBattle_00000DF0.h"
#include "DllBattle/sub_DllBattle_00000DF8.h"
#include "DllBattle/sub_DllBattle_00000E00.h"
#include "DllBattle/sub_DllBattle_00000DE8.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_000377B8(BtlTask *task, Unk_DllBattle_Ev377B8 *ev377B8)
{
  u32 *ptr;
  Unk_DllBattle_Ev377B8Owner *owner;

  ptr = ev377B8->m_14->m_0->m_c(ev377B8->m_14);
  const float v = *(const float *)ptr;
  if (ev377B8->m_10 == 0) {
    sub_DllBattle_00000DF0(ev377B8->m_8, 0, ev377B8->m_c, v);
  }
  else if (ev377B8->m_10 == 1) {
    sub_DllBattle_00000DF8(ev377B8->m_8, ev377B8->m_c, v);
  }
  else if (ev377B8->m_10 == 2) {
    sub_DllBattle_00000E00(ev377B8->m_8, ev377B8->m_c, v);
  }
  else if (ev377B8->m_10 == 3) {
    sub_DllBattle_00000DE8(ev377B8->m_8, ev377B8->m_c, v);
  }
  if (ev377B8->m_14->m_18 != '\0') {
    if (ev377B8->m_14 != 0) {
      ev377B8->m_14->m_0->m_4(ev377B8->m_14);
    }
    owner = ev377B8->m_4;
    sub_DllBattle_00000E08(owner->m_04, task);
    owner->m_3c = owner->m_3c + -1;
  }
  return;
}
