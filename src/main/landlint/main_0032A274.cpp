//! 0x0032A274 sub_main_0032A274
#include "types.h"
#include "main/Drawer.h"
extern "C" const u32 data_005B1044[];
extern "C" void sub_main_001586D0(s32, s32, const u32 *);
extern "C" void sub_main_0032A274(nw::lyt::Drawer *drawer, int idx, int a, int b, int c)
{
  s32 &slot = drawer->m_slots240[idx];
  u32 v[3] = { data_005B1044[a], data_005B1044[b], data_005B1044[c] };
  sub_main_001586D0(slot, 1, v);
}
