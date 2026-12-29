// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00002678.cpp
#include "DllBattle/upstream/f_DllBattle_00002678.h"

using namespace app::travelPokeDemo;
//! DllBattle:0x00002678 _ZN3app14travelPokeDemo14trpk_InitScene20f_DllBattle_00002678Ev
bool trpk_InitScene::f_DllBattle_00002678() {
    trpk_Main* main = m_main;  // needed for the match
    u32& step = m_step;  // needed for the match
    trpk_Viewer* view = main->m_view;
    switch (step) {
    case 0:
        if (f_DllBattle_00000230()) {
            m_step++;
        }
        break;
    case 1:
        main->m_view = new (main->m_heap) trpk_Viewer();
        main->m_view->m_owner = main->m_owned;
        main->m_view->Setup(main->m_heap, main->m_value24, main->m_valueC);
        m_step++;
        break;
    case 2:
        f_DllBattle_0007C6A0(view, 0);
        m_step++;
        break;
    case 3:
        if (f_DllBattle_0007C68C(view)) {
            m_step++;
            f_DllBattle_0007C5F0(view, true, 0);
            f_DllBattle_0007C200(view);
        }
        break;
    case 4: {
        trpk_MainScene* next = new (main->m_heap) trpk_MainScene();
        main->m_next = next;
        next->m_main = main;
        break;
    }
    }
    return true;
}
