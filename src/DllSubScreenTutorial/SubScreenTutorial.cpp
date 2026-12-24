#include "DllSubScreenTutorial/SubScreenTutorial.h"

//! DllSubScreenTutorial:0x000004CC _ZN40Unk_DllSubScreenTutorial_vtable_000022843vf5Ev
u32 Unk_DllSubScreenTutorial_vtable_00002284::vf5()
{
    u32 state = m_value4;
    if (state == 0) {
        m_value4 = 1;
    } else if (state == 1 || state == 2) {
        if (state == 1) {
            if (m_window) {
                m_window->vf6();
                m_window = 0;
            }
            m_value4++;
        }
        m_value4 = 0;
        return 1;
    }
    return 0;
}

