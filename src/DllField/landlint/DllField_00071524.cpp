//! DllField:0x00071524 _ZN25Unk_DllField_sub_00071524C1EP19Unk_DllField_FM_EnvP21Unk_DllField_FM_Ownerj
#include "DllField/FmKawaigari.h"

Unk_DllField_sub_00071524::Unk_DllField_sub_00071524(Unk_DllField_FM_Env *env, Unk_DllField_FM_Owner *owner, u32 a3)
    : m_4(env) {
    m_c0 = 0;
    m_c4 = 0;
    m_c8 = 0;
    m_d0 = 0;
    m_8 = owner;
    m_d4 = a3;
    m_d8 = 0;
    for (s32 i = 0; i < 7; i++) {
        m_c[i].m_8 = 0;
        m_c[i].m_0 = -1;
        m_c[i].m_10 = -1;
    }
    m_98[0].m_0 = 0;
    m_98[1].m_0 = 0;
    m_98[2].m_0 = 0;
    m_98[3].m_0 = 0;
}
