//! DllStrInput:0x000035D0 sub_DllStrInput_000035D0
#include "types.h"
#include "DllStrInput/StrInputHelpers.h"
extern "C" void sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllStrInput_000035D0(StrInputBufB *b, u32 key) {
  for (u32 i = 0; i < b->m_220->m_4; i++)
    if (b->m_220->m_0[i].m_4 == key) return i;
  sub_DllStrInput_00000188(0, 0, 0);
  return 0;
}
