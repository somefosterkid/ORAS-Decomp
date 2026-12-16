#ifndef HOIST_LIGHT_H
#define HOIST_LIGHT_H

#include "types.h"


struct LightEnv;
struct LightVec3;

namespace gfl {
namespace grp {
namespace g3d {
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
}
}
}

#endif
