//! DllDendouPC:0x00000DA8 sub_DllDendouPC_00000DA8
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_Holder.h"
#include "DllDendouPC/sub_DllDendouPC_00002B2C.h"
#include "DllDendouPC/sub_DllDendouPC_00000280.h"
#include "DllDendouPC/sub_DllDendouPC_00000288.h"
extern "C" u32 sub_DllDendouPC_00000DA8(Unk_DllDendouPC_Holder *self)
{
  Unk_DllDendouPC_Holder *self_c = self;
  s32 done;
  u32 result;
  Unk_DllDendouPC_Owned *owned;
  done = sub_DllDendouPC_00002B2C(self_c->m_28->m_0);
  if (done == 0) {
    result = 1;
  }
  else {
    if (self_c->m_28->m_0 != 0) {
      ::operator delete(self_c->m_28->m_0);
    }
    if (self_c->m_28->m_4->m_18 != 0) {
      ::operator delete(sub_DllDendouPC_00000280(self_c->m_28->m_4->m_18));
    }
    owned = self_c->m_28->m_4->m_14;
    delete owned;
    if (self_c->m_28->m_4 != 0) {
      ::operator delete(self_c->m_28->m_4);
    }
    ::operator delete(self_c->m_28);
    { Unk_DllDendouPC_HolderWork **at_0 = &self_c->m_28; *at_0 = 0; }
    sub_DllDendouPC_00000288(self_c->m_2c);
    result = self_c->m_20;
  }
  return result;
}
