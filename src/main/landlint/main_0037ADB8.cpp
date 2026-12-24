//! 0x0037ADB8 _ZN24Unk_main_vtable_005DDB604vf21Ev
#include "types.h"
#include "Unk_main_vtable_005DDB60.h"

void Unk_main_vtable_005DDB60::vf21()
{
    ReleaseAnimation(m_2c, m_30);
    if (m_28 != 0) {
        ::operator delete(m_28);
        m_28 = 0;
    }
    m_1d = 0;
    m_1e = 0;
    m_20 = 0;
    m_24 = 0;
}
