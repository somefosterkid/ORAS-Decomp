//! 0x0032A068 sub_main_0032A068
#include "types.h"
#include "main/Drawer.h"
extern "C" const u32 data_005B0FBC[];
extern "C" void sub_main_001586D0(s32, s32, const u32 *);
extern "C" void sub_main_0032A068(nw::lyt::Drawer *drawer, int idx, int a, int b, int c)
{
  s32 &slot = drawer->m_slots210[idx];
  u32 v[3] = { data_005B0FBC[a], data_005B0FBC[b], data_005B0FBC[c] };
  sub_main_001586D0(slot, 1, v);
}
