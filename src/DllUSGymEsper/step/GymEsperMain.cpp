#include "DllUSGymEsper/GymEsper.h"

//! DllUSGymEsper:0x00001138 _ZN12GymEsperMain4HideEv
void GymEsperMain::Hide() {
    void* h = f_DllUSGymEsper_00000190(m_08)->m_34;
    GymEsperActor* a = m_actors[1];
    u32 zero = 0;
    m_191 = zero;
    f_DllUSGymEsper_000001D0(h, a, zero);
}

//! DllUSGymEsper:0x00000D30 _ZN12GymEsperMain9SyncActorEv
void GymEsperMain::SyncActor() {
    GymEsperQuat q;
    if (m_10 == 4 && m_191 != 0) {
        f_DllUSGymEsper_00000188(f_DllUSGymEsper_00000180(m_08)->m_0c, &q);
        f_DllUSGymEsper_000001A8(m_actors[1], &q);
    }
}
