//! DllBattle:0x00012530 sub_DllBattle_00012530
#include "types.h"
#include "DllBattle/BtlClientSelect.h"
#include "DllBattle/sub_DllBattle_000750D8.h"
#include "DllBattle/sub_DllBattle_00075150.h"
#include "DllBattle/sub_DllBattle_000752C8.h"

//! DllBattle:0x00012530 sub_DllBattle_00012530
extern "C" u32 sub_DllBattle_00012530(BtlClientSelect *self, int *seq)
{
  int value;
  value = *seq;
  switch (value) {
  case 0:
      {
    sub_DllBattle_000752C8(self,0xf,self->m_a6,4);
    *seq = *seq + 1;
      }
      break;
  case 1:
      {
    value = sub_DllBattle_00075150(self);
    if (value != 0) {
      sub_DllBattle_000750D8(self);
      *seq = *seq + 1;
    }
      }
      break;
  case 2:
      {
    self->SetState(data_DllBattle_000DB258.m_fn[38]);
      }
      break;
  }
  return 0;
}
