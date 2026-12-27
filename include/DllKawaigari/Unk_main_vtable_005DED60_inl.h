#ifndef DLLKAWAIGARI_UNK_MAIN_VTABLE_005DED60_INL_H
#define DLLKAWAIGARI_UNK_MAIN_VTABLE_005DED60_INL_H

#include "Unk_main_vtable_005DED60.h"
#include "proto/sub_DllKawaigari_0001FA9C.h"

// main/Unk_main_vtable_005DED60_inl.h with this module's own zero-vector function (DllKawaigari 0x0001E864)
inline Unk_main_vtable_005DED60::Unk_main_vtable_005DED60()
{
    m_174 = 0;
    m_178 = 0.0f;
    { const Vec3 *z = sub_DllKawaigari_0001FA9C(); m_150.x = z->x; m_150.y = z->y; m_150.z = z->z; }
    { const Vec3 *z = sub_DllKawaigari_0001FA9C(); m_15c.x = z->x; m_15c.y = z->y; m_15c.z = z->z; }
    m_168.x = 1.0f; m_168.y = 1.0f; m_168.z = 1.0f;
    m_180 = 0;
    { const Vec3 *z = sub_DllKawaigari_0001FA9C(); m_184.x = z->x; m_184.y = z->y; m_184.z = z->z; }
    { const Vec3 *z = sub_DllKawaigari_0001FA9C(); m_190.x = z->x; m_190.y = z->y; m_190.z = z->z; }
    m_19c.x = 1.0f; m_19c.y = 1.0f; m_19c.z = 1.0f;
}

#endif
