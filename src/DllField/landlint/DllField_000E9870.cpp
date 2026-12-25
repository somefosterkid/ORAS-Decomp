//! DllField:0x000E9870 sub_DllField_000E9870
#include "types.h"
#include "DllField/Unk_DllField_000E9870.h"
#include "DllField/sub_DllField_0000D7DC.h"

extern "C" void sub_DllField_000E9870(Unk_DllField_000E9870_Second *param_1)
{
  Unk_DllField_000E9870_Self &self = static_cast<Unk_DllField_000E9870_Self &>(*param_1);
  u32 uVar1;
  if (self.m_20->m_0 != 0) {
    for (uVar1 = 0; uVar1 < self.m_20->m_20; uVar1++) {
      sub_DllField_0000D7DC(self.m_20->m_0, &self.m_20->m_28[uVar1], 1);
    }
  }
}
