#ifndef MAIN_UNK_MAIN_VTABLE_005DED60_INL_H
#define MAIN_UNK_MAIN_VTABLE_005DED60_INL_H

#include "Unk_main_vtable_005DED60.h"

// the constructor as code.bin inlines it at its allocation (0x0047302C); DllSequence calls its own copy (0x00000D54)
inline Unk_main_vtable_005DED60::Unk_main_vtable_005DED60()
{
    m_174 = 0;
    m_178 = 0.0f;
    { const Vec3 &z = Vec3Zero(); m_150.x = z.x; m_150.y = z.y; m_150.z = z.z; }
    { const Vec3 &z = Vec3Zero(); m_15c.x = z.x; m_15c.y = z.y; m_15c.z = z.z; }
    m_168.x = 1.0f; m_168.y = 1.0f; m_168.z = 1.0f;
    m_180 = 0;
    { const Vec3 &z = Vec3Zero(); m_184.x = z.x; m_184.y = z.y; m_184.z = z.z; }
    { const Vec3 &z = Vec3Zero(); m_190.x = z.x; m_190.y = z.y; m_190.z = z.z; }
    m_19c.x = 1.0f; m_19c.y = 1.0f; m_19c.z = 1.0f;
}

#endif
