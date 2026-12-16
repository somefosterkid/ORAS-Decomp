//@flags: fpreg
#include "netapp/P2PConnectionManager.h"

using namespace netapp::p2p_matching;

extern "C" const u8 Unk_main_vtable_005E0288[];

//! 0x00439710 sub_00439710
extern "C" P2P_ConnectionManager* sub_00439710(P2P_ConnectionManager* o)
{
    o->m_vtable = Unk_main_vtable_005E0288;
    for (int i = 0; i < 3; i++) {
        if (o->m_slots18[i]) {
            delete static_cast<DeletableA*>(o->m_slots18[i]);
            o->m_slots18[i] = 0;
        }
    }
    if (o->m_localNetGame) {
        delete static_cast<DeletableA*>(o->m_localNetGame);
        o->m_localNetGame = 0;
    }
    if (o->m_localMgr) {
        delete reinterpret_cast<DeletableB*>(o->m_localMgr);
        o->m_localMgr = 0;
    }
    if (o->m_wifiMatching) {
        delete reinterpret_cast<DeletableB*>(o->m_wifiMatching);
        o->m_wifiMatching = 0;
    }
    if (o->m_errMgr) {
        delete static_cast<DeletableA*>(o->m_errMgr);
        o->m_errMgr = 0;
    }
    return o;
}
