#include "Unk_main_ResHolder.h"

extern "C" void _ZdlPv(void*);

//! 0x003791F0 Unk_main_ResHolder::Reset
void Unk_main_ResHolder::Reset()
{
    if (m_1C != 0) {
        if (m_20 != 0) {
            m_1C->Stop();
            m_20 = 0;
        }
        if (m_1C != 0) {
            Unk_main_ResObj* o = m_1C;
            o->Destroy();
            o->m_4->Free(o);
            m_1C = 0;
        }
    }
    if (m_18 != 0) {
        _ZdlPv(m_18);
        m_18 = 0;
    }
    m_6 = 0;
    m_8 = 0;
    m_10 = 0;
    m_14 = 0;
}
