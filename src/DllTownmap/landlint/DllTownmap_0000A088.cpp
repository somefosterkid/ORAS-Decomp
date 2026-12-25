//! DllTownmap:0x0000A088 sub_DllTownmap_0000A088
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTownmap/sub_DllTownmap_00000270.h"

extern "C" void sub_DllTownmap_0000A088(Unk_DllTownmap_vtable_0000F4B4 *self, s32 value, s32 value2) {
    Vec3 vec3;
    vec3 = self->m_90;
    sub_DllTownmap_00000270(self, 0, 0x10, &vec3);
    static_cast<Vec3 &>(self->m_9c) = vec3;
}
