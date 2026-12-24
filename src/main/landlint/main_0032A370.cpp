//! 0x0032A370 sub_main_0032A370
#include "types.h"
#include "main/Drawer.h"
extern "C" const u32 data_005B106C[];
extern "C" void sub_main_001586D0(s32, s32, const u32 *);
extern "C" void sub_main_0032A370(nw::lyt::Drawer *drawer, int idx, int a, int b, int c)
{
  s32 &slot = drawer->m_slots258[idx];
  u32 v[3] = { data_005B106C[a], data_005B106C[b], data_005B106C[c] };
  sub_main_001586D0(slot, 1, v);
}
