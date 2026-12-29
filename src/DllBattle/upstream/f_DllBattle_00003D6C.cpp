// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00003D6C.cpp
#include "DllBattle/upstream/f_DllBattle_00003D6C.h"

using namespace app::capture;
//! DllBattle:0x00003D6C _ZN3app7capture9InitScene20f_DllBattle_00003D6CEv
bool InitScene::f_DllBattle_00003D6C() {
    Main* main = m_main;  // needed for the match
    Viewer* view = main->m_view;
    switch (m_step) {
    case 0:
        if (f_DllBattle_00000230()) {
            m_step++;
        }
        break;
    case 1:
        main->m_view = new (main->m_heap) Viewer();
        main->m_view->m_owner = main->m_owned;
        main->m_view->Setup(main->m_heap, main->m_value20);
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
        }
        break;
    case 4:
        m_step++;
        break;
    case 5: {
        MainScene* next = new (main->m_heap) MainScene();
        main->m_next = next;
        next->m_main = main;
        break;
    }
    }
    return true;
}
