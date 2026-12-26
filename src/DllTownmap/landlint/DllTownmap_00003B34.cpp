//! DllTownmap:0x00003B34 _ZN30Unk_DllTownmap_vtable_0000F1A4D1Ev
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F194.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F284.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
extern "C" void sub_DllTownmap_00000538(Unk_main_vtable_005DCCE8 *view);
// m_a0 is a view too: the game destroys it through slot 6 as the others
static __forceinline Unk_main_vtable_005DCCE8 *AsView(void *object) { return static_cast<Unk_main_vtable_005DCCE8 *>(object); }
Unk_DllTownmap_vtable_0000F1A4::~Unk_DllTownmap_vtable_0000F1A4() {
    if (m_98) {
        delete static_cast<Unk_DllTownmap_vtable_0000F2E0_Poly*>(m_98);
        m_98 = 0;
    }
    sub_DllTownmap_00000538(m_resa4);
    if (m_resa4) {
        delete m_resa4;
        m_resa4 = 0;
    }
    if (m_b4) {
        sub_DllTownmap_00000538(m_b4);
        if (m_b4) {
            delete m_b4;
            m_b4 = 0;
        }
    }
    if (m_b8) {
        sub_DllTownmap_00000538(m_b8);
        if (m_b8) {
            delete m_b8;
            m_b8 = 0;
        }
    }
    if (m_bc) {
        sub_DllTownmap_00000538(m_bc);
        if (m_bc) {
            delete m_bc;
            m_bc = 0;
        }
    }
    if (m_c0) {
        sub_DllTownmap_00000538(m_c0);
        if (m_c0) {
            delete m_c0;
            m_c0 = 0;
        }
    }
    if (m_c4) {
        sub_DllTownmap_00000538(m_c4);
        if (m_c4) {
            delete m_c4;
            m_c4 = 0;
        }
    }
    sub_DllTownmap_00000538(AsView(m_a0));
    if (m_a0) {
        delete AsView(m_a0);
        m_a0 = 0;
    }
    if (m_c8) {
        sub_DllTownmap_00000538(m_c8);
        if (m_c8) {
            delete m_c8;
            m_c8 = 0;
        }
    }
    if (m_b0) {
        delete m_b0;
        m_b0 = 0;
    }
    ReleaseA();
    ReleaseB();
}
