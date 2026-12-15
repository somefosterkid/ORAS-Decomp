#include "DllSubScreenTutorial/SubScreenTutorial.h"

//! DllSubScreenTutorial:0x000004CC _ZN40Unk_DllSubScreenTutorial_vtable_000022843vf5Ev
u32 Unk_DllSubScreenTutorial_vtable_00002284::vf5()
{
    u32 state = m_state;
    if (state == 0) {
        m_state = 1;
    } else if (state == 1 || state == 2) {
        if (state == 1) {
            if (m_window) {
                m_window->vf6();
                m_window = 0;
            }
            m_state++;
        }
        m_state = 0;
        return 1;
    }
    return 0;
}

//! DllSubScreenTutorial:0x0000074C _ZN40Unk_DllSubScreenTutorial_vtable_00002284D2Ev
Unk_DllSubScreenTutorial_vtable_00002284::~Unk_DllSubScreenTutorial_vtable_00002284()
{
    m_heap.sub_00361208();
}
