//! 0x0032A0CC sub_main_0032A0CC
#include "types.h"
#include "main/Drawer.h"
extern "C" const u32 data_005B0FBC[];
extern "C" void sub_main_001586D0(s32, s32, const u32 *);
extern "C" void sub_main_0032A0CC(nw::lyt::Drawer *drawer, int idx, int a, int b, int c)
{
  s32 &slot = drawer->m_slots228[idx];
  u32 v[3] = { data_005B0FBC[a], data_005B0FBC[b], data_005B0FBC[c] };
  sub_main_001586D0(slot, 1, v);
}
