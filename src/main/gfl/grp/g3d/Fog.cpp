//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DDDB8.h"
#include "nw_gfx_ResFog_g6t3418.h"

// gfl::grp::g3d::Fog: switching the fog on and off. While it is off, the resource holds depths that leave no fog and
// the object keeps the real ones.

static inline Unk_main_vtable_005DBC04 *GetFog(Unk_main_vtable_005DDDB8 *self) {
    return nw::ut::DynamicCastOrNull<Unk_main_vtable_005DBC04>(self->GetSceneNode());
}
static inline f32 GetNear(Unk_main_vtable_005DDDB8 *self) {
    if (self->m_80 == 0) {
        return self->m_84;
    }
    return nw::gfx::GetFogUpdaterOnce(GetFog(self), 0)->m_MinDepth;
}
static inline f32 GetFar(Unk_main_vtable_005DDDB8 *self) {
    if (self->m_80 == 0) {
        return self->m_88;
    }
    return nw::gfx::GetFogUpdaterOnce(GetFog(self), 0)->m_MaxDepth;
}

//! 0x003869A4 _ZN24Unk_main_vtable_005DDDB810SetEnabledEb
void Unk_main_vtable_005DDDB8::SetEnabled(bool enabled) {
    if (enabled) {
        if (m_80 == 0) {
            m_80 = 1;
            SetNear(m_84);
            SetFar(m_88);
            m_84 = 100000000.0f;
            m_88 = 100000000.0f;
        }
    } else if (m_80 != 0) {
        m_84 = GetNear(this);
        m_88 = GetFar(this);
        SetNear(100000000.0f);
        SetFar(100000000.0f);
        m_80 = 0;
    }
}
