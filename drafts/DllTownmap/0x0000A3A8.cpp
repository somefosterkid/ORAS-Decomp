//@flags: fpregO2
//! DllTownmap:0x0000A3A8 sub_DllTownmap_0000A3A8
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"

static inline void SetScroll(Unk_DllTownmap_vtable_0000F4B4 *self, const Vec3 &scroll) {
    if (self->m_bc) {
        static_cast<Vec3 &>(self->m_a8) = scroll;
    }
}

// a step of the zoom: t runs from m_b4 to m_b8, between the map's position and m_c4
extern "C" void sub_DllTownmap_0000A3A8(Unk_DllTownmap_vtable_0000F4B4 *self, f32 t) {
    f32 y = self->m_c4.y * t;
    f32 v_b8 = self->m_b8;
    f32 u = t - 1.0f;
    f32 x = self->m_c4.x * t;
    x -= self->m_84.x * u;
    x -= self->m_84.x * u;
    if (v_b8 != 2.0f) {
        Vec3 scroll = self->m_a8;
        scroll.x = self->m_dc.x * u;
        (self->m_a8).y = self->m_dc.y * u;
        SetScroll(self, scroll);
        self->m_9c.x = x + scroll.x;
        self->m_9c.y = y + scroll.y;
    } else {
        Vec3Init scroll(0.0f, 0.0f, 0.0f);
        scroll.x = self->m_d0.x - x;
        scroll.y = self->m_d0.y - y;
        SetScroll(self, scroll);
    }
}
