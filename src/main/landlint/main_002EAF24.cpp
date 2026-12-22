//! 0x002EAF24 sub_main_002EAF24
#include "types.h"
#include "nw_gfx_Result.h"
extern "C" nw::gfx::Result sub_main_002F740C(s32, s32);
extern "C" nw::gfx::Result sub_main_002EB13C(s32, s32);
extern "C" nw::gfx::Result sub_main_003128B8(s32, s32);
extern "C" nw::gfx::Result sub_main_002EAF24(s32 arg0, s32 arg1)
{
  nw::gfx::Result r;
  r |= sub_main_002F740C(arg0, arg1);
  if (r.IsFailure()) return r;
  r |= sub_main_002EB13C(arg0, arg1);
  if (r.IsFailure()) return r;
  r |= sub_main_003128B8(arg0, arg1);
  return r;
}
