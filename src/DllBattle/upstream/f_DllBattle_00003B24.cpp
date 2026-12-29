// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00003B24.cpp
#include "DllBattle/upstream/f_DllBattle_00003B24.h"
using namespace app::capture;

//! DllBattle:0x00003B24 _ZN3app7capture6ViewerD2Ev
Viewer::~Viewer() {
    f_DllBattle_00000370(m_EEC);
    f_DllBattle_00000378(m_EEC);
    f_DllBattle_00000380(m_EEC);
    delete m_EEC;
    delete m_EE8;
    f_DllBattle_0007C6F8((u8*)m_listA);
    f_DllBattle_0007C6F8((u8*)m_listB);
    delete m_menuA;
    delete m_menuB;
    delete m_layoutA;
    delete m_layoutB;
    delete m_listA;
    delete m_listB;
    delete m_F04;
    delete m_F08;
    delete m_F0C;
    delete m_EF8;
    delete m_EF0;
    delete m_EF4;
    delete m_EFC;
    delete m_F00;
}
