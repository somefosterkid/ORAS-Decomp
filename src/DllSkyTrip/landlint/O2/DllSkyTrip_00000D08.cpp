//@flags: O2
//! DllSkyTrip:0x00000D08 sub_DllSkyTrip_00000D08
#include "types.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF30.h"
extern "C" void sub_DllSkyTrip_00000D08(Unk_DllSkyTrip_vtable_0000DF30 *self)
{
    Unk_DllSkyTrip_vtable_0000DF30 *self2 = self;  // needed for the match
    Vec3 v = Vec3Init(3.0f, 3.0f, 3.0f);
    self2->m_44 = v;
}
