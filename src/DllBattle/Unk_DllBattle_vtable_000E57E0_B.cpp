#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/ByteFill.h"

//! DllBattle:0x0003EB90 f_0003EB90
void Unk_DllBattle_vtable_000E57E0::f_0003EB90(u32 which) {
    switch (which) {
    case 0: m_738 = data_DllBattle_000E0BA4.m_9c[0]; field_734 = 1; break;
    case 1: m_738 = data_DllBattle_000E0BA4.m_9c[1]; field_734 = 0; break;
    case 2: m_738 = data_DllBattle_000E0BA4.m_9c[2]; field_734 = 0; break;
    case 3: m_738 = data_DllBattle_000E0BA4.m_9c[3]; field_734 = 0; break;
    case 4: m_738 = data_DllBattle_000E0BA4.m_9c[4]; field_734 = 0; break;
    case 5: m_738 = data_DllBattle_000E0BA4.m_9c[5]; field_734 = 0; break;
    case 6: m_738 = data_DllBattle_000E0BA4.m_9c[6]; field_734 = 0; break;
    case 7: m_738 = data_DllBattle_000E0BA4.m_9c[7]; field_734 = 0; break;
    case 8:
        if (m_838 == 0 || m_838 == 1) { m_738 = data_DllBattle_000E0BA4.m_9c[1]; field_734 = 0; }
        break;
    case 9: m_738 = data_DllBattle_000E0C80; field_734 = 0; break;
    case 10: m_738 = data_DllBattle_000E0BA4.m_9c[9]; field_734 = 1; break;
    }
}
