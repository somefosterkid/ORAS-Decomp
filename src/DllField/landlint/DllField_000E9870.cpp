//! DllField:0x000E9870 sub_DllField_000E9870
#include "types.h"
#include "DllField/Unk_DllField_000E9870.h"
#include "DllField/sub_DllField_0000D7DC.h"

extern "C" void sub_DllField_000E9870(Unk_DllField_000E9870_Second *second)
{
  Unk_DllField_000E9870_Self &self = static_cast<Unk_DllField_000E9870_Self &>(*second);
  u32 i;
  if (self.m_20->m_0 != 0) {
    for (i = 0; i < self.m_20->m_20; i++) {
      sub_DllField_0000D7DC(self.m_20->m_0, &self.m_20->m_28[i], 1);
    }
  }
}
