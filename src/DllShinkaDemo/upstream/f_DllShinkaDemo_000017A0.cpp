// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_000017A0.cpp
#include "DllShinkaDemo/upstream/f_DllShinkaDemo_000017A0.h"
//! DllShinkaDemo:0x000017A0 _ZN3app11shinka_demo6ViewerD1Ev
Viewer::~Viewer() {
    f_DllShinkaDemo_00000388(m_sequence, 1);
    delete m_sequence;
    f_DllShinkaDemo_00000390();
    f_DllShinkaDemo_00000398(m_message, 1);
    delete m_message;
    f_DllShinkaDemo_000003A0(m_effect);
    if (m_effect != 0) {
        delete m_effect;
        m_effect = 0;
    }
    f_DllShinkaDemo_00000360(m_renderer, 1, m_scene);
    f_DllShinkaDemo_000003B0(m_renderer);
    f_DllShinkaDemo_000003B8(m_renderer);
    f_DllShinkaDemo_000003C0(m_renderer);
    f_DllShinkaDemo_000003C8(m_renderer);
    f_DllShinkaDemo_000003D0(m_renderer);
    delete m_renderer;
    delete m_48;
    delete m_4C;
    delete m_50;
    f_DllShinkaDemo_000004B8(m_graphics);
    delete m_70;
    delete m_74;
    delete m_78;
    f_DllShinkaDemo_000004C8(m_6C);
    delete m_6C;
    f_DllShinkaDemo_000004D0(m_graphics);
    f_DllShinkaDemo_000004D8(m_graphics);
    f_DllShinkaDemo_000004E0(m_graphics);
    f_DllShinkaDemo_000004E8(m_graphics);
    delete m_graphics;
    f_DllShinkaDemo_000004F0(m_heap);
    f_DllShinkaDemo_000004F8();
}

} }
