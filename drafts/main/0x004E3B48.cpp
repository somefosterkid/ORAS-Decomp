//! 0x004E3B48 sub_main_004E3B48
#include "types.h"
#include "DllField/FieldJ.h"
#include "DllField/FieldEvActor.h"
extern "C" void sub_main_004E3B48(FieldEvMgr *mgr, FieldEvGameSys *g) {
    u32 n = mgr->m_36a8;
    for (u32 i = 0; i < n; i++) {
        if (!mgr->m_36a4[i].m_0) {
            g->m_8a4 = &mgr->m_36a4[i];
            mgr->m_36a4[i].m_0 = true;
            return;
        }
    }
}
