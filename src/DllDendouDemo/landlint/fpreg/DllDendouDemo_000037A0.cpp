//@flags: fpreg
//! DllDendouDemo:0x000037A0 sub_DllDendouDemo_000037A0
#include "types.h"
#include "DllDendouDemo/Unk_DendouModelDesc.h"
#include "DllDendouDemo/Unk_DllDendouDemo_ModelSet.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004E0.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004E8.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004F0.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000768.h"
static __forceinline bool NeedsCreate(Unk_DllDendouDemo_ModelSet *self, Unk_DllDendouDemo_ModelSlot *slot)
{
  if (slot->m_c != 0) {
    if (sub_DllDendouDemo_000004E0(slot->m_c) == 0) {
      return false;
    }
    if (slot->m_12 == '\x01') {
      if (slot->m_c != 0) {
        sub_DllDendouDemo_000004F0(slot->m_c,self->m_10);
        slot->m_12 = 0;
      }
      return false;
    }
    sub_DllDendouDemo_000004E8(self->m_14,slot->m_c);
    slot->m_c = 0;
    slot->m_11 = 0;
  }
  return true;
}
extern "C" u32 sub_DllDendouDemo_000037A0(Unk_DllDendouDemo_ModelSet *self, Unk_DllDendouDemo_ModelSlot *slot)
{
  if (NeedsCreate(self, slot)) {
    Unk_DendouModelDesc desc;
    desc.m_0D = 0;
    desc.m_0E = 0;
    desc.m_0F = 1;
    desc.m_08 = -1;
    desc.m_20 = -1;
    desc.m_24 = 0;
    desc.m_00 = 0;
    desc.m_04 = 1;
    desc.m_38 = 0;
    desc.m_14 = 0;
    desc.m_18 = 0;
    desc.m_1C = 0;
    desc.m_28 = 0;
    desc.m_2C = 0;
    desc.m_30 = 0;
    desc.m_34 = 1;
    desc.m_10 = 1;
    desc.m_0C = 1;
    desc.m_11 = 2;
    desc.m_18 = self->m_4->vf13();
    desc.m_1C = self->m_4->vf13();
    slot->m_c = sub_DllDendouDemo_00000768(self->m_14,slot,self->m_8,self->m_c,&desc);
    return 1;
  }
  return 0;
}
