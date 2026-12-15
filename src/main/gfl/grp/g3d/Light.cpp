#include "types.h"

extern "C" void sub_0037DCE8(void* env);

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::Light (0x003878E0..0x00388278).
// Class, field, and method names are guesses; offsets are the game's.

struct LightEnv {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void OnNotify(); // +0x0C
};

struct LightVec3 {
    u32 m_x;
    u32 m_y;
    u32 m_z;
};

struct Light {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual Light* GetSelf();  // +0x28
    u8 m_pad4[0x54];
    u32 m_58;
    u8 m_pad5C[0xC];
    u32 m_68;
    u8 m_pad6C[0xC];
    u32 m_78;
    u8 m_pad7C[0xC];
    u32 m_flags88;  // +0x88
    u8 m_pad8C[4];
    LightEnv* m_env; // +0x90

    void SetVec(const LightVec3* v);
    void SetVec2(const LightVec3* v);

    void NotifyEnv();
    void UpdateEnv();
};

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

//! 0x00387230 _ZN3gfl3grp3g3d5Light6SetVecEPKNS1_9LightVec3E
void Light::SetVec(const LightVec3* v) {
    Light* self = GetSelf();
    LightVec3 t = *v;
    self->m_58 = t.m_x;
    self->m_68 = t.m_y;
    self->m_78 = t.m_z;
    self->m_flags88 |= 0x800;
}

//! 0x00387B84 _ZN3gfl3grp3g3d5Light7SetVec2EPKNS1_9LightVec3E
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
