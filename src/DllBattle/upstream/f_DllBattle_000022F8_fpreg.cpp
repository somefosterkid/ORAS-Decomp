//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000022F8.cpp
#include "DllBattle/upstream/f_DllBattle_000022F8.h"
//! DllBattle:0x000022F8 _ZN3app14travelPokeDemo11trpk_ViewerD2Ev
app::travelPokeDemo::trpk_Viewer::~trpk_Viewer() {
    f_DllBattle_0007C6F8((u8*)m_listA);
    f_DllBattle_0007C6F8((u8*)m_listB);
    delete m_single;
    for (int i = 0; i < 6; i++) {
        delete m_parts[i];
    }
    delete m_listA;
    delete m_listB;
    delete m_ownedB[0];
    delete m_ownedB[1];
    delete m_other;
    delete m_ownedA[0];
    delete m_ownedA[1];
    delete m_ownedA[2];
    delete m_ownedA[3];
    f_DllBattle_000A744C();
}
