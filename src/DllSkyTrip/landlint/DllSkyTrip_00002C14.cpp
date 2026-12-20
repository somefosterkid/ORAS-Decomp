//! DllSkyTrip:0x00002C14 sub_DllSkyTrip_00002C14
#include "types.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_00002C14.h"
extern Vec3 data_DllSkyTrip_000000FC;
extern "C" void sub_DllSkyTrip_000079F8(Unk_DllSkyTrip_this_00002C14 *, Vec3 *, Vec3 *, s32, f32, f32, f32, f32);
extern "C" void sub_DllSkyTrip_00002C14(Unk_DllSkyTrip_this_00002C14 *self)
{
  sub_DllSkyTrip_000079F8(self, &data_DllSkyTrip_000000FC - 1, &data_DllSkyTrip_000000FC, 0, 1.0f, 1.0f, 1.0f, 1.0f);
}
