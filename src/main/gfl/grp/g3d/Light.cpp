#include "types.h"
#include "LightVec3.h"

extern "C" void sub_0037DCE8(void* env);

namespace gfl {
namespace grp {
namespace g3d {


// Reversed from gfl::grp::g3d::Light (0x003878E0..0x00388278).
// Class, field, and method names are guesses; offsets are the game's.

}}}
#include "main/LightEnv.h"
namespace gfl {namespace grp {namespace g3d {

}}}
#include "main/Light.h"
namespace gfl {namespace grp {namespace g3d {

//! 0x003878E0 _ZN3gfl3grp3g3d5Light9NotifyEnvEv
void Light::NotifyEnv() {
    if (m_env != 0) {
        m_env->OnNotify();
    }
}

//! 0x00388268 _ZN3gfl3grp3g3d5Light9UpdateEnvEv
void Light::UpdateEnv() {
    if (m_env != 0) {
        sub_0037DCE8(m_env);
    }
}

//! 0x00387230 _ZN3gfl3grp3g3d5Light6SetVecEPK9LightVec3
void Light::SetVec(const LightVec3* v) {
    Light* self = GetSelf();
    LightVec3 t = *v;
    self->m_58 = t.m_x;
    self->m_68 = t.m_y;
    self->m_78 = t.m_z;
    self->m_flags88 |= 0x800;
}

//! 0x00387B84 _ZN3gfl3grp3g3d5Light7SetVec2EPK9LightVec3
void Light::SetVec2(const LightVec3* v) {
    Light* self = GetSelf();
    LightVec3 t = *v;
    self->m_58 = t.m_x;
    self->m_68 = t.m_y;
    self->m_78 = t.m_z;
    self->m_flags88 |= 0x800;
}

} // namespace g3d
} // namespace grp
} // namespace gfl
