#include "Unk_main_vtable_005DD4E0.h"

//! 0x0036B800 _ZN24Unk_main_vtable_005DD4E05CheckEj
int Unk_main_vtable_005DD4E0::Check(u32 arg) {
    u32 a = arg;
    if (!vf10())
        return 0;
    return sub_001F60A4(m_stream.m_8 & ~1u, a) >= 0;
}

//! 0x0036BD2C _ZN24Unk_main_vtable_005DD5345CheckEj
int Unk_main_vtable_005DD534::Check(u32 arg) {
    u32 a = arg;
    if (!vf10())
        return 0;
    return sub_001F60A4(m_stream.m_8 & ~1u, a) >= 0;
}

//! 0x0036BB60 _ZN24Unk_main_vtable_005DD4E07ReleaseEv
void Unk_main_vtable_005DD4E0::Release() {
    u32 t = m_stream.m_8;
    if ((t & ~1u) != 0) {
        if (t & 1)
            sub_00146078();
        sub_0012403C(m_stream.m_8 & ~1u);
        m_stream.m_8 = 0;
    }
    m_24 = 0;
}

//! 0x0036F27C _ZN24Unk_main_vtable_005DD7087ReleaseEv
void Unk_main_vtable_005DD708::Release() {
    u32 t = m_stream.m_8;
    if ((t & ~1u) != 0) {
        if (t & 1)
            sub_00146078();
        sub_0012403C(m_stream.m_8 & ~1u);
        m_stream.m_8 = 0;
    }
    m_24 = 0;
}
