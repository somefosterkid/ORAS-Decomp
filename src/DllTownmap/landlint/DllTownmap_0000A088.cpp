//! DllTownmap:0x0000A088 sub_DllTownmap_0000A088
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTownmap/sub_DllTownmap_00000270.h"

static inline void SetVec3At(Unk_DllTownmap_vtable_0000F4B4 *obj, const Vec3 &v) { static_cast<Vec3 &>(obj->m_9c) = v; }

extern "C" void sub_DllTownmap_0000A088(Unk_DllTownmap_vtable_0000F4B4 *self, s32 arg1, s32 arg2) {
    Vec3 sp0;
    sp0 = self->m_90;
    sub_DllTownmap_00000270(self, 0, 0x10, &sp0);
    SetVec3At(self, sp0);
}
