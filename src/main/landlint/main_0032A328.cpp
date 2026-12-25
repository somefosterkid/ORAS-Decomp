#include "types.h"
#include "main/Drawer.h"
extern "C" void sub_main_0050C0D8(s32, s32, s32);
static __forceinline s32 Src(bool b) { return b ? 0x8578 : 0x8579; }
//! 0x0032A328 sub_main_0032A328
extern "C" void sub_main_0032A328(nw::lyt::Drawer *drawer, int stage, bool a, bool b)
{
  s32 slot = drawer->m_bufferInput[stage - 1];
  sub_main_0050C0D8(slot, Src(a), Src(b));
}
