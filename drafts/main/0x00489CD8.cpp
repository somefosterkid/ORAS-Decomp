//! 0x00489CD8 _ZN24Unk_main_vtable_005E1318C1Ev
#define UNK_MAIN_VTABLE_005E118C_CTOR_INLINE
#include "Unk_main_vtable_005E1318.h"

Unk_main_vtable_005E1318::Unk_main_vtable_005E1318()
    : m_194(0.0f, 0.0f, 0.0f, 0.0f), m_1A4(0.0f, 0.0f, 0.0f, 0.0f) {
    f32 lit0;
        f32 lit1;
    m_190 = 0;
    m_184 = 0;
    m_3AE0 = 1;
    {
        lit1 = 1.0f;
        m_174 = 0x11;
        for (int i = 0; i < 4; i++) {
            m_3A90[i].a = 0;
            m_3A90[i].b = 0;
            m_3A90[i].c = 0;
            m_3A90[i].d = 0;
        }
        for (int i = 0; i < 4; i++) {
            s32 &id = m_3AD0[i];
            id = -1;
            m_3940[i] = 0;
            m_3A80[i] = 0;
        }
        Vec4 &color = m_3930;
        color.x = lit1;
        color.y = lit1;
        color.z = lit1;
        lit0 = 0.0f;
        color.w = lit1;
    }
    m_1DC[0] = lit0;
    m_1DC[1] = lit0;
    m_1DC[2] = lit0;
    m_1DC[3] = lit0;
    m_1DC[4] = lit0;
    m_1DC[5] = lit0;
}
